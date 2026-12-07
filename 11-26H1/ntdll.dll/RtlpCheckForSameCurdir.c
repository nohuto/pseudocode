/*
 * XREFs of RtlpCheckForSameCurdir
 * Callers:
 *     RtlSetCurrentDirectory_U
 * Callees:
 *     memcmp
 *     NtClose
 *     RtlFreeHeap_0
 *     RtlLeaveCriticalSection
 *     RtlpReferenceCurrentDirectory
 */

bool __fastcall RtlpCheckForSameCurdir(const void **a1)
{
  bool v2; // di
  unsigned __int16 *v3; // rax
  HANDLE *v4; // rbx
  _RTL_USER_PROCESS_PARAMETERS *ProcessParameters; // rcx
  unsigned __int16 Length; // dx
  wchar_t *Buffer; // r9
  int v8; // ecx

  v2 = 0;
  v3 = RtlpReferenceCurrentDirectory(0);
  v4 = (HANDLE *)v3;
  if ( v3 )
  {
    Length = v3[12];
    Buffer = (wchar_t *)*((_QWORD *)v3 + 4);
  }
  else
  {
    ProcessParameters = NtCurrentPeb()->ProcessParameters;
    Length = ProcessParameters->CurrentDirectory.DosPath.Length;
    Buffer = ProcessParameters->CurrentDirectory.DosPath.Buffer;
  }
  if ( Length > 6u )
  {
    v8 = *(unsigned __int16 *)a1;
    if ( Length - 2 != v8 )
    {
      goto LABEL_8;
    }
    Length -= 2;
  }
  else
  {
    if ( Length != *(_WORD *)a1 )
    {
      goto LABEL_8;
    }
    v8 = *(unsigned __int16 *)a1;
  }
  if ( Length == v8 )
  {
    v2 = memcmp(Buffer, a1[1], Length) == 0;
  }
LABEL_8:
  if ( v4 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v4, 0xFFFFFFFF) == 1 )
    {
      NtClose(v4[1]);
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v4);
    }
  }
  else
  {
    RtlLeaveCriticalSection(&FastPebLock);
  }
  return v2;
}
