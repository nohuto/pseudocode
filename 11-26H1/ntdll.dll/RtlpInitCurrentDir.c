/*
 * XREFs of RtlpInitCurrentDir
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     RtlDetermineDosPathNameType_Ustr
 *     RtlpCreateNewDirectoryReference
 */

__int64 __fastcall RtlpInitCurrentDir(unsigned __int16 *a1)
{
  struct _PEB *v1; // rbx
  int v2; // eax
  const void **v3; // r9
  _RTL_USER_PROCESS_PARAMETERS *ProcessParameters; // rbx
  __int64 result; // rax
  _QWORD *v6; // rcx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  _QWORD *v11; // [rsp+38h] [rbp+10h] BYREF

  v1 = NtCurrentPeb();
  v11 = 0LL;
  v2 = RtlDetermineDosPathNameType_Ustr(a1) - 1;
  if ( v2 )
  {
    v7 = v2 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( !v8 )
      {
        return 3221225485LL;
      }
      v9 = v8 - 1;
      if ( !v9 )
      {
        return 3221225485LL;
      }
      v10 = v9 - 1;
      if ( !v10 || (unsigned int)(v10 - 1) >= 2 )
      {
        return 3221225485LL;
      }
    }
  }
  ProcessParameters = v1->ProcessParameters;
  result = RtlpCreateNewDirectoryReference(v3, ProcessParameters->CurrentDirectory.DosPath.MaximumLength, &v11);
  if ( (int)result >= 0 )
  {
    v6 = v11;
    RtlpCurDirRef = v11;
    ProcessParameters->CurrentDirectory.Handle = (void *)v11[1];
    ProcessParameters->CurrentDirectory.DosPath.Buffer = (wchar_t *)v6[4];
    ProcessParameters->CurrentDirectory.DosPath.Length = *((_WORD *)v6 + 12);
    return 0LL;
  }
  return result;
}
