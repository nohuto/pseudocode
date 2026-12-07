/*
 * XREFs of _lambda_23cd897c47050bff0d2fbbbc5d471d8f_::operator()
 * Callers:
 *     ?ArrangementParameterInfo@WindowArrangementSPI@@YA?AW4ParamInfoResult@1@IKPEAX_N1@Z
 *     _lambda_23cd897c47050bff0d2fbbbc5d471d8f_::_lambda_invoker_cdecl_
 * Callees:
 *     <none>
 */

bool __fastcall lambda_23cd897c47050bff0d2fbbbc5d471d8f_::operator()(int a1, int a2, __int64 a3)
{
  __int64 v3; // rdi
  unsigned int v4; // ebx
  int v5; // edx
  __int64 v6; // rcx
  __int64 v7; // r8
  bool result; // al
  int v9; // edx
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // edx
  __int64 v13; // rcx
  __int64 v14; // r8

  v3 = (int)a3;
  v4 = (unsigned __int8)a2;
  v6 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 58104);
  result = 0;
  if ( v4 <= *(_DWORD *)(v6 + 136) )
  {
    v10 = *(_QWORD *)(W32GetUserSessionState(v6, v5, v7) + 64568);
    if ( (unsigned __int8)v4 <= *(_BYTE *)(v10 + v3 + 4) )
    {
      v13 = *(_QWORD *)(W32GetUserSessionState(v10, v9, v11) + 64568);
      if ( (unsigned __int8)v4 <= *(_BYTE *)(v13 + v3 + 8)
        && (unsigned __int8)v4 <= *(_BYTE *)(*(_QWORD *)(W32GetUserSessionState(v13, v12, v14) + 64568) + v3 + 16) )
      {
        return 1;
      }
    }
  }
  return result;
}
