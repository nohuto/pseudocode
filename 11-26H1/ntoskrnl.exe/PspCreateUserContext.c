/*
 * XREFs of PspCreateUserContext
 * Callers:
 *     NtCreateThreadEx
 *     NtCreateUserProcess
 *     PspInitializeThunkContext
 * Callees:
 *     <none>
 */

__int64 __fastcall PspCreateUserContext(_CONTEXT *a1, char a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax

  if ( (a2 & 1) == 0 )
  {
    a1->ContextFlags = 1048587;
  }
  result = a5;
  a1->SegSs = 43;
  a1->MxCsr = 8064;
  a1->FltSave.MxCsr = 8064;
  a1->Rip = a3;
  a1->Rcx = a4;
  a1->Rdx = a5;
  *(_DWORD *)&a1->SegDs = 2818091;
  *(_DWORD *)&a1->SegFs = 2818131;
  a1->SegCs = 51;
  a1->FltSave.ControlWord = 639;
  return result;
}
