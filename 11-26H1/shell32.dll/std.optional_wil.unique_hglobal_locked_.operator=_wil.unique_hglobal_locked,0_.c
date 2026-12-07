/*
 * XREFs of ??$?4Uunique_hglobal_locked@wil@@$0A@@?$optional@Uunique_hglobal_locked@wil@@@std@@QEAAAEAV01@$$QEAUunique_hglobal_locked@wil@@@Z
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ
 * Callees:
 *     ??0last_error_context@wil@@QEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 */

__int64 __fastcall std::optional<wil::unique_hglobal_locked>::operator=<wil::unique_hglobal_locked,0>(
        __int64 a1,
        __int64 *a2)
{
  void *v4; // rsi
  __int64 v5; // rbp
  __int64 v6; // rax
  char v8; // [rsp+50h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 16) )
  {
    if ( (__int64 *)a1 != a2 )
    {
      v4 = *(void **)a1;
      v5 = *a2;
      if ( *(_QWORD *)a1 )
      {
        wil::last_error_context::last_error_context((wil::last_error_context *)&v8);
        GlobalUnlock(v4);
        wil::last_error_context::~last_error_context((wil::last_error_context *)&v8);
      }
      *(_QWORD *)a1 = v5;
      *a2 = 0LL;
    }
    v6 = a2[1];
  }
  else
  {
    *(_QWORD *)a1 = *a2;
    v6 = a2[1];
    *a2 = 0LL;
    *(_BYTE *)(a1 + 16) = 1;
  }
  *(_QWORD *)(a1 + 8) = v6;
  return a1;
}
