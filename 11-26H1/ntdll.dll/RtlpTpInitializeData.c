/*
 * XREFs of RtlpTpInitializeData
 * Callers:
 *     RtlCreateTimer
 *     RtlQueueWorkItem
 * Callees:
 *     NtDuplicateToken
 *     TpSetDefaultPoolMaxThreads
 */

__int64 __fastcall RtlpTpInitializeData(HANDLE *NewTokenHandle, unsigned int a2, void *a3)
{
  __int16 v4; // bx
  NTSTATUS v7; // eax
  unsigned int v8; // ecx

  *((_DWORD *)NewTokenHandle + 2) = a2;
  *NewTokenHandle = 0LL;
  v4 = a2;
  if ( (a2 & 0xFFFF0000) != 0 )
  {
    TpSetDefaultPoolMaxThreads(HIWORD(a2));
  }
  if ( !a3 || (v4 & 0x100) == 0 )
  {
    return 0LL;
  }
  v7 = NtDuplicateToken(a3, 4u, 0LL, 0, TokenImpersonation, NewTokenHandle);
  v8 = 0;
  if ( v7 < 0 )
  {
    return (unsigned int)v7;
  }
  return v8;
}
