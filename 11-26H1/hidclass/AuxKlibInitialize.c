/*
 * XREFs of AuxKlibInitialize @ 0x18003B73C
 * Callers:
 *     GetImageBase @ 0x1800228E4 (GetImageBase.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall AuxKlibInitialize()
{
  NTSTATUS v0; // ebx
  ULONG MajorVersion; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  MajorVersion = 0;
  if ( !dword_180032558 )
  {
    PsGetVersion(&MajorVersion, 0LL, 0LL, 0LL);
    if ( MajorVersion >= 5 )
    {
      qword_180032550 = (__int64)MmGetSystemRoutineAddress((PUNICODE_STRING)&SystemRoutineName);
      _InterlockedExchange(&dword_180032558, 1);
    }
    else
    {
      return -1073741637;
    }
  }
  return v0;
}
