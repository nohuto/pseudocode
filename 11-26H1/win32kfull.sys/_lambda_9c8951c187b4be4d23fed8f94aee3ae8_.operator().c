/*
 * XREFs of _lambda_9c8951c187b4be4d23fed8f94aee3ae8_::operator()
 * Callers:
 *     ?ArrangementParameterInfo@WindowArrangementSPI@@YA?AW4ParamInfoResult@1@IKPEAX_N1@Z
 *     _lambda_9c8951c187b4be4d23fed8f94aee3ae8_::_lambda_invoker_cdecl_
 * Callees:
 *     <none>
 */

bool __fastcall lambda_9c8951c187b4be4d23fed8f94aee3ae8_::operator()(int a1, int a2, __int64 a3)
{
  __int64 v3; // rdi
  unsigned int v4; // ebx
  int v5; // edx
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // edx
  __int64 v9; // rcx
  __int64 v10; // r8
  bool result; // al

  v3 = (int)a3;
  v4 = (unsigned __int8)a2;
  v6 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 58104);
  result = 0;
  if ( v4 <= *(_DWORD *)(v6 + 136) )
  {
    v9 = *(_QWORD *)(W32GetUserSessionState(v6, v5, v7) + 64568);
    if ( (unsigned __int8)v4 <= *(_BYTE *)(v9 + v3 + 20)
      && (unsigned __int8)v4 >= *(_BYTE *)(v3 + *(_QWORD *)(W32GetUserSessionState(v9, v8, v10) + 64568)) )
    {
      return 1;
    }
  }
  return result;
}
