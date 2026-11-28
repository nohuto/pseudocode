/*
 * XREFs of ??$_EnumerateAllCells@V_lambda_b79e850bcd67092c26d296a9e4e24fad_@@@CCellArray@@AEBAXV_lambda_b79e850bcd67092c26d296a9e4e24fad_@@@Z @ 0x1805D31AC
 * Callers:
 *     ?GetItemsInRect@CCellArray@@UEAAXAEBUCRect@Geometry@@PEAV?$CSet@U_GUID@@@@@Z @ 0x1805D36E0 (-GetItemsInRect@CCellArray@@UEAAXAEBUCRect@Geometry@@PEAV-$CSet@U_GUID@@@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Add@?$CSet@U_GUID@@@@QEAAJAEBU_GUID@@@Z @ 0x1805C147C (-Add@-$CSet@U_GUID@@@@QEAAJAEBU_GUID@@@Z.c)
 *     ?Contains@?$CSet@U_GUID@@@@QEBAJAEBU_GUID@@@Z @ 0x1805C41B8 (-Contains@-$CSet@U_GUID@@@@QEBAJAEBU_GUID@@@Z.c)
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x1805C99B8 (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     ?_GetCellValueNoIgnore@CCellArray@@AEBA?BU_GUID@@HH@Z @ 0x1805D3A40 (-_GetCellValueNoIgnore@CCellArray@@AEBA-BU_GUID@@HH@Z.c)
 */

void __fastcall CCellArray::_EnumerateAllCells<_lambda_b79e850bcd67092c26d296a9e4e24fad_>(CCellArray *this, __int64 a2)
{
  int i; // esi
  int j; // edi
  struct _GUID *CellValueNoIgnore; // rax
  __int64 v7; // r14
  __int64 v8; // rcx
  Geometry::CRect *v9; // rcx
  __int64 *v10; // rbp
  struct tagPOINT v11; // [rsp+20h] [rbp-48h] BYREF
  struct _GUID v12; // [rsp+28h] [rbp-40h] BYREF

  for ( i = *((_DWORD *)this + 5); i < *((_DWORD *)this + 7); ++i )
  {
    for ( j = *((_DWORD *)this + 4); j < *((_DWORD *)this + 6); ++j )
    {
      CellValueNoIgnore = CCellArray::_GetCellValueNoIgnore(this, &v12, j, i);
      v7 = (__int64)CellValueNoIgnore;
      v8 = *(_QWORD *)&CellValueNoIgnore->Data1;
      if ( !*(_QWORD *)&CellValueNoIgnore->Data1 )
        v8 = *(_QWORD *)CellValueNoIgnore->Data4;
      if ( v8 )
      {
        v9 = *(Geometry::CRect **)a2;
        v11.x = j;
        v11.y = i;
        if ( Geometry::CRect::Contains(v9, &v11)
          && (int)CSet<_GUID>::Contains((__int64 *)(*(_QWORD *)(a2 + 8) + 40LL), v7) < 0 )
        {
          v10 = **(__int64 ***)(a2 + 16);
          if ( (int)CSet<_GUID>::Contains(v10, v7) < 0 )
            CSet<_GUID>::Add(v10, v7);
        }
      }
    }
  }
}
