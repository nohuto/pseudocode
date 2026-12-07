/*
 * XREFs of CViewRemotePrintersCommand_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     CreateInstance_CViewRemotePrintersCommand_
 */

__int64 __fastcall CViewRemotePrintersCommand_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  *a3 = 0LL;
  if ( a1 )
  {
    return 2147746064LL;
  }
  else
  {
    return CreateInstance_CViewRemotePrintersCommand_(a2, a3);
  }
}
