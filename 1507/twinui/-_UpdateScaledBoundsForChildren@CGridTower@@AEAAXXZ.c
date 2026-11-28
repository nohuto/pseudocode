/*
 * XREFs of ?_UpdateScaledBoundsForChildren@CGridTower@@AEAAXXZ @ 0x1802EC180
 * Callers:
 *     ?_UpdateCustomHitTesting@CGridTower@@AEAAXXZ @ 0x1802EC078 (-_UpdateCustomHitTesting@CGridTower@@AEAAXXZ.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIRearrangableGridElement@@@@YAPEAUIRearrangableGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBFA0 (--$element_interface_cast@UIRearrangableGridElement@@@@YAPEAUIRearrangableGridElement@@PEAVEleme.c)
 *     ?_CalculateScaledTileBounds@CGridTower@@AEAAJPEAVElement@DirectUI@@PEAUCRectFloat@Geometry@@@Z @ 0x1802EB9F8 (-_CalculateScaledTileBounds@CGridTower@@AEAAJPEAVElement@DirectUI@@PEAUCRectFloat@Geometry@@@Z.c)
 */

void __fastcall CGridTower::_UpdateScaledBoundsForChildren(CGridTower *this)
{
  _DWORD *Children; // rax
  _DWORD *v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // rbp
  _DWORD *v6; // rbx
  struct DirectUI::Element *v7; // rbx
  __int64 v8; // rax
  __int64 v9; // r15
  __int64 i; // rcx
  DirectUI::Value *v11; // [rsp+20h] [rbp-58h] BYREF
  __int128 v12; // [rsp+28h] [rbp-50h] BYREF
  _DWORD v13[4]; // [rsp+38h] [rbp-40h] BYREF

  v11 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(this, &v11);
  v3 = Children;
  if ( Children && (*Children & 0xFFFFFFF) != 0 )
  {
    v4 = 0LL;
    v5 = *Children & 0xFFFFFFF;
    do
    {
      if ( (*v3 & 0x10000000) != 0 )
        v6 = (_DWORD *)*((_QWORD *)v3 + 1);
      else
        v6 = v3 + 2;
      v7 = *(struct DirectUI::Element **)&v6[v4];
      v8 = element_interface_cast<IRearrangableGridElement>((__int64)v7);
      v12 = 0LL;
      v9 = v8;
      CGridTower::_CalculateScaledTileBounds(this, v7, (struct Geometry::CRectFloat *)&v12);
      if ( v9 )
      {
        for ( i = 0LL; i < 4; ++i )
          v13[i] = (int)(float)(*(float *)&v13[i - 4] + 0.5);
        (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v9 + 8LL))(v9, v13);
      }
      v4 += 2LL;
      --v5;
    }
    while ( v5 );
  }
  CValuePtr::Release(&v11);
}
