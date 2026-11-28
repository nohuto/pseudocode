/*
 * XREFs of ?Register@CGridTileElementUiaSchema@@SAXXZ @ 0x180582B4C
 * Callers:
 *     ?Create@?$BaseElementProxy@VCGridTileElementProxy@@VElementProxy@DirectUI@@@@SAPEAVCGridTileElementProxy@@PEAVElement@DirectUI@@@Z @ 0x180345D20 (-Create@-$BaseElementProxy@VCGridTileElementProxy@@VElementProxy@DirectUI@@@@SAPEAVCGridTileElem.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void CGridTileElementUiaSchema::Register(void)
{
  HRESULT v0; // eax
  unsigned __int64 v1; // r14
  _QWORD *v2; // rsi
  LPVOID v3; // rdi
  LPVOID ppv; // [rsp+38h] [rbp-19h] BYREF
  _QWORD v5[10]; // [rsp+48h] [rbp-9h] BYREF

  if ( !CGridTileElementUiaSchema::_fRegisterAttempted )
  {
    ppv = 0LL;
    CGridTileElementUiaSchema::_fRegisterAttempted = 1;
    v0 = CoCreateInstance(
           &GUID_6e29fabf_9977_42d1_8d0e_ca7e61ad87e6,
           0LL,
           1u,
           &GUID_8609c4ec_4a1a_4d88_a357_5a66e060e1cf,
           &ppv);
    if ( v0 >= 0 )
    {
      v1 = 0LL;
      v5[0] = &unk_180729F10;
      v2 = v5;
      v5[1] = &CGridTileElementUiaSchema::Tile_CanRearrange_Property;
      v5[2] = &unk_180729F30;
      v5[3] = &CGridTileElementUiaSchema::Tile_IsDesktopApp_Property;
      v5[4] = &unk_180729F50;
      v5[5] = &CGridTileElementUiaSchema::Tile_IsMouseHot_Property;
      v5[6] = &unk_180729F70;
      v5[7] = &CGridTileElementUiaSchema::Tile_Verbs_Property;
      v5[8] = &unk_180729F90;
      v5[9] = &CGridTileElementUiaSchema::Tile_SubGroupName_Property;
      do
      {
        if ( v0 < 0 )
          break;
        v0 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, *v2, v2[1]);
        ++v1;
        v2 += 2;
      }
      while ( v1 < 5 );
    }
    v3 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
}
