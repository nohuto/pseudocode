/*
 * XREFs of RtlpInitCurrentDir
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     RtlDetermineDosPathNameType_Ustr
 *     RtlpCreateNewDirectoryReference
 */

__int64 __fastcall RtlpInitCurrentDir(unsigned __int16 *a1, __int64 a2, __int64 a3)
{
  struct _PEB *v3; // rbx
  int v4; // eax
  const void **v5; // r9
  _RTL_USER_PROCESS_PARAMETERS *ProcessParameters; // rbx
  __int64 result; // rax
  _QWORD *v8; // rcx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  _QWORD *v13; // [rsp+38h] [rbp+10h] BYREF

  v3 = NtCurrentPeb();
  v13 = 0LL;
  v4 = RtlDetermineDosPathNameType_Ustr(a1, a2, a3, a1) - 1;
  if ( v4 )
  {
    v9 = v4 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( !v10 )
      {
        return 3221225485LL;
      }
      v11 = v10 - 1;
      if ( !v11 )
      {
        return 3221225485LL;
      }
      v12 = v11 - 1;
      if ( !v12 || (unsigned int)(v12 - 1) >= 2 )
      {
        return 3221225485LL;
      }
    }
  }
  ProcessParameters = v3->ProcessParameters;
  result = RtlpCreateNewDirectoryReference(v5, ProcessParameters->CurrentDirectory.DosPath.MaximumLength, &v13);
  if ( (int)result >= 0 )
  {
    v8 = v13;
    RtlpCurDirRef = v13;
    ProcessParameters->CurrentDirectory.Handle = (void *)v13[1];
    ProcessParameters->CurrentDirectory.DosPath.Buffer = (wchar_t *)v8[4];
    ProcessParameters->CurrentDirectory.DosPath.Length = *((_WORD *)v8 + 12);
    return 0LL;
  }
  return result;
}
