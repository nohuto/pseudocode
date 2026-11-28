/*
 * XREFs of ?_TraverseTree@@YAJPEAVElement@DirectUI@@PEAUIClassInfo@2@P6AJ0_J@Z2@Z @ 0x180109B60
 * Callers:
 *     ?_Initialize@CImmersiveSystemTile@@AEAAJXZ @ 0x1801099D8 (-_Initialize@CImmersiveSystemTile@@AEAAJXZ.c)
 *     ?_TraverseTree@@YAJPEAVElement@DirectUI@@PEAUIClassInfo@2@P6AJ0_J@Z2@Z @ 0x180109B60 (-_TraverseTree@@YAJPEAVElement@DirectUI@@PEAUIClassInfo@2@P6AJ0_J@Z2@Z.c)
 * Callees:
 *     ?GetClassInfoW@CSystemTileElement@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x180063EB0 (-GetClassInfoW@CSystemTileElement@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     ?GetClassInfoW@UserTile@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x180063EC0 (-GetClassInfoW@UserTile@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     ?_TraverseTree@@YAJPEAVElement@DirectUI@@PEAUIClassInfo@2@P6AJ0_J@Z2@Z @ 0x180109B60 (-_TraverseTree@@YAJPEAVElement@DirectUI@@PEAUIClassInfo@2@P6AJ0_J@Z2@Z.c)
 *     _lambda_0f2617bc5a838ad1d3e8a33ac5a76264_::_helper_func_cdecl_ @ 0x180109C90 (_lambda_0f2617bc5a838ad1d3e8a33ac5a76264_--_helper_func_cdecl_.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall _TraverseTree(
        struct DirectUI::Element *a1,
        struct DirectUI::IClassInfo *a2,
        CTileHost *a3,
        __int64 a4)
{
  unsigned int v5; // edi
  struct DirectUI::IClassInfo *(__fastcall *v6)(CSystemTileElement *); // rbx
  struct DirectUI::IClassInfo *ClassInfoW; // rax
  char v8; // al
  int (*v9)(struct DirectUI::Element *, __int64); // rbp
  int v10; // eax
  __int64 Children; // rbx
  __int64 v13; // rsi
  __int64 v14; // rcx
  int v15; // eax
  DirectUI::Value *v16; // [rsp+50h] [rbp+8h] BYREF
  struct DirectUI::IClassInfo *v17; // [rsp+58h] [rbp+10h]
  CTileHost *v18; // [rsp+60h] [rbp+18h]
  __int64 v19; // [rsp+68h] [rbp+20h]

  v19 = a4;
  v18 = a3;
  v17 = a2;
  v5 = 0;
  v6 = *(struct DirectUI::IClassInfo *(__fastcall **)(CSystemTileElement *))(*(_QWORD *)a1 + 280LL);
  if ( v6 == UserTile::GetClassInfoW )
  {
    ClassInfoW = UserTile::GetClassInfoW(a1);
  }
  else if ( v6 == CSystemTileElement::GetClassInfoW )
  {
    ClassInfoW = CSystemTileElement::GetClassInfoW(a1);
  }
  else
  {
    ClassInfoW = v6(a1);
  }
  v8 = (*(__int64 (__fastcall **)(struct DirectUI::IClassInfo *, struct DirectUI::IClassInfo *))(*(_QWORD *)ClassInfoW
                                                                                               + 80LL))(
         ClassInfoW,
         v17);
  v9 = (int (*)(struct DirectUI::Element *, __int64))v18;
  if ( v8
    && (v18 != (CTileHost *)lambda_0f2617bc5a838ad1d3e8a33ac5a76264_::_helper_func_cdecl_
      ? (v10 = ((__int64 (__fastcall *)(struct DirectUI::Element *, __int64))v18)(a1, v19))
      : (v10 = lambda_0f2617bc5a838ad1d3e8a33ac5a76264_::_helper_func_cdecl_(a1, v19)),
        (v5 = v10) != 0) )
  {
    if ( v10 == 1 )
      return 0;
  }
  else
  {
    Children = DirectUI::Element::GetChildren(a1, &v16);
    if ( Children )
    {
      v13 = 0LL;
      do
      {
        if ( (unsigned int)v13 >= (*(_DWORD *)Children & 0xFFFFFFFu) )
          break;
        v14 = (*(_DWORD *)Children & 0x10000000) != 0 ? *(_QWORD *)(Children + 8) : Children + 8;
        v15 = _TraverseTree(*(struct DirectUI::Element **)(v14 + 8 * v13), v17, v9, v19);
        v13 = (unsigned int)(v13 + 1);
        v5 = v15;
      }
      while ( v15 >= 0 );
      DirectUI::Value::Release(v16);
    }
  }
  return v5;
}
