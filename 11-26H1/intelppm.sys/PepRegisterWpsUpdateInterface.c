/*
 * XREFs of PepRegisterWpsUpdateInterface
 * Callers:
 *     PepAllocateRegisterWpsInterface
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall PepRegisterWpsUpdateInterface(__int64 a1)
{
  qword_140019C88 = a1;
  qword_140019CC8 = 0LL;
  qword_140019C90 = qword_140019D00;
  dword_140019C98 = *(_DWORD *)qword_140019CF8;
  dword_140019C9C = 2;
  dword_140019CA0 = 2;
  qword_140019CA8 = qword_140019D08;
  dword_140019CB0 = *(_DWORD *)qword_140019CF8;
  qword_140019CD0 = (__int64)CheckWpsUpdateStateCallback;
  qword_140019CD8 = (__int64)AcknowledgeWpsUpdateCallback;
  dword_140019CB4 = 12;
  if ( qword_1400196D0 )
  {
    qword_1400196D0(&dword_140019C78, &qword_140019C88);
  }
  return 0LL;
}
