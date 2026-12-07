/*
 * XREFs of RtlTlsFree
 * Callers:
 *     RtlpHpEnvTlsAlloc
 *     RtlpHpLfhContextCleanup
 * Callees:
 *     NtSetInformationThread
 *     RtlClearBits
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 */

NTSTATUS RtlTlsFree(ULONG TlsIndex)
{
  struct _PEB *v1; // rdi
  ULONG v2; // ebx
  _RTL_BITMAP *TlsExpansionBitmap; // rdi
  NTSTATUS v4; // ebx
  ULONG ThreadInformation; // [rsp+30h] [rbp+8h] BYREF

  ThreadInformation = TlsIndex;
  v1 = NtCurrentPeb();
  v2 = TlsIndex;
  if ( TlsIndex >= 0x40 )
  {
    v2 = TlsIndex - 64;
    if ( TlsIndex - 64 >= 0x400 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    TlsExpansionBitmap = v1->TlsExpansionBitmap;
  }
  else
  {
    TlsExpansionBitmap = v1->TlsBitmap;
  }
  RtlEnterCriticalSection(&FastPebLock);
  if ( v2 < TlsExpansionBitmap->SizeOfBitMap
    && _bittest((const signed __int32 *)&TlsExpansionBitmap->Buffer[(unsigned __int64)v2 >> 5], v2 & 0x1F)
    && NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadZeroTlsCell, &ThreadInformation, 4u) >= 0 )
  {
    RtlClearBits(TlsExpansionBitmap, v2, 1u);
    v4 = 0;
  }
  else
  {
    v4 = STATUS_INVALID_PARAMETER;
  }
  RtlLeaveCriticalSection(&FastPebLock);
  return v4;
}
