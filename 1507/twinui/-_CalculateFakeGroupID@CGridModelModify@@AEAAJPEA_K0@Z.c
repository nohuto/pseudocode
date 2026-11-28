/*
 * XREFs of ?_CalculateFakeGroupID@CGridModelModify@@AEAAJPEA_K0@Z @ 0x1805891E8
 * Callers:
 *     ?MoveGroup@CGridModelModify@@UEAAJ_KPEA_K@Z @ 0x180586F00 (-MoveGroup@CGridModelModify@@UEAAJ_KPEA_K@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CalculateFakeOrder@CGridModelModify@@AEAAX_KW4TILE_MOVE_LOCATION@@PEA_K2PEA_N@Z @ 0x1805892A8 (-_CalculateFakeOrder@CGridModelModify@@AEAAX_KW4TILE_MOVE_LOCATION@@PEA_K2PEA_N@Z.c)
 */

__int64 __fastcall CGridModelModify::_CalculateFakeGroupID(
        CGridModelModify *this,
        unsigned __int64 *a2,
        unsigned __int64 *a3)
{
  __int64 *v5; // rdi
  int v6; // esi
  __int64 v7; // rax
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 *v11; // r9
  __int64 v12; // r8
  char v14; // [rsp+68h] [rbp+10h] BYREF
  __int64 v15; // [rsp+70h] [rbp+18h] BYREF

  *a3 = 0LL;
  v5 = (__int64 *)*((_QWORD *)this + 10);
  v6 = 0;
  v7 = *v5;
  if ( a2 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, _QWORD, __int64 *))(v7 + 200))(v5, *a2, 0LL, 0LL, &v15);
    v10 = *a2;
    v11 = &v15;
    v12 = 1LL;
    if ( v8 < 0 )
      v11 = 0LL;
    goto LABEL_7;
  }
  v6 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v7 + 208))(v5, &v15);
  if ( v6 >= 0 )
  {
    v10 = v15;
    v11 = 0LL;
    v12 = 0LL;
LABEL_7:
    CGridModelModify::_CalculateFakeOrder(v9, v10, v12, v11, a3, &v14);
  }
  return (unsigned int)v6;
}
