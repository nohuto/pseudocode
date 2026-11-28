/*
 * XREFs of ?_UpdateDropEffectHint@CTileRearrangeEngine@@AEAAXXZ @ 0x1802FC2CC
 * Callers:
 *     ?_HandleRearrangeMove@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z @ 0x1802F9E7C (-_HandleRearrangeMove@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z.c)
 *     ?_HandleRearrangeStart@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z @ 0x1802FA32C (-_HandleRearrangeStart@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z.c)
 *     ?_OnKeyboardRearrangeEvent@CTileRearrangeEngine@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1802FAEE4 (-_OnKeyboardRearrangeEvent@CTileRearrangeEngine@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_GetTiles@CTileRearrangeEngine@@AEAAPEAV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@XZ @ 0x18011D164 (-_GetTiles@CTileRearrangeEngine@@AEAAPEAV-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHa.c)
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIRearrangableGridElement@@@@YAPEAUIRearrangableGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBFA0 (--$element_interface_cast@UIRearrangableGridElement@@@@YAPEAUIRearrangableGridElement@@PEAVEleme.c)
 *     ?_AreSameGroup@CTileRearrangeEngine@@AEAA_NII@Z @ 0x1802F7DE4 (-_AreSameGroup@CTileRearrangeEngine@@AEAA_NII@Z.c)
 *     ?_GetDropLocation@CTileRearrangeEngine@@AEAAJPEAI00PEA_N@Z @ 0x1802F8AB4 (-_GetDropLocation@CTileRearrangeEngine@@AEAAJPEAI00PEA_N@Z.c)
 *     ?_GetUiaCaption@CTileRearrangeEngine@@AEAAJI_NPEAW4GRID_UIA_CAPTION_FORMAT@@PEAPEAG@Z @ 0x1802F8FBC (-_GetUiaCaption@CTileRearrangeEngine@@AEAAJI_NPEAW4GRID_UIA_CAPTION_FORMAT@@PEAPEAG@Z.c)
 */

void __fastcall CTileRearrangeEngine::_UpdateDropEffectHint(CTileRearrangeEngine *this)
{
  int DropLocation; // eax
  unsigned int v3; // r12d
  unsigned int v4; // r15d
  char v5; // bl
  char v6; // r14
  char v7; // di
  __int64 Tiles; // rax
  __int64 v9; // rdi
  unsigned int v10; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v11; // [rsp+44h] [rbp-3Ch] BYREF
  unsigned int v12; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int16 *v13; // [rsp+50h] [rbp-30h] BYREF
  __int64 v14; // [rsp+58h] [rbp-28h]
  __int64 v15; // [rsp+60h] [rbp-20h]
  unsigned __int16 *v16; // [rsp+68h] [rbp-18h] BYREF
  __int64 v17; // [rsp+70h] [rbp-10h]
  __int64 v18; // [rsp+78h] [rbp-8h]
  __int64 v19; // [rsp+C8h] [rbp+48h] BYREF
  unsigned int v20; // [rsp+D0h] [rbp+50h] BYREF
  unsigned int v21; // [rsp+D8h] [rbp+58h] BYREF

  DropLocation = CTileRearrangeEngine::_GetDropLocation(this, &v20, &v11, &v10, (bool *)&v19);
  if ( DropLocation >= 0 )
  {
    v3 = 0;
    v16 = 0LL;
    v4 = 0;
    v17 = 0LL;
    v5 = 1;
    v18 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v6 = v19;
    v21 = 0;
    v12 = 0;
    if ( v20 != -1 )
    {
      v7 = (_BYTE)v19 || !CTileRearrangeEngine::_AreSameGroup(this, v10, v20);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
      v17 = -1LL;
      v18 = -1LL;
      DropLocation = CTileRearrangeEngine::_GetUiaCaption(this, v20, v7, (enum GRID_UIA_CAPTION_FORMAT *)&v21, &v16);
      v3 = v21;
    }
    if ( v11 != -1 )
    {
      if ( !v6 && CTileRearrangeEngine::_AreSameGroup(this, v10, v11) )
        v5 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
      v14 = -1LL;
      v15 = -1LL;
      DropLocation = CTileRearrangeEngine::_GetUiaCaption(this, v11, v5, (enum GRID_UIA_CAPTION_FORMAT *)&v12, &v13);
      v4 = v12;
    }
    if ( DropLocation >= 0 )
    {
      Tiles = CTileRearrangeEngine::_GetTiles((__int64)this);
      if ( (int)CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                  Tiles,
                  (__int64)this + 256,
                  &v19) >= 0 )
      {
        v9 = element_interface_cast<IRearrangableGridElement>(v19);
        (*(void (__fastcall **)(__int64, _QWORD, unsigned __int16 *, _QWORD, unsigned __int16 *, _QWORD, char))(*(_QWORD *)v9 + 128LL))(
          v9,
          v3,
          v16,
          v4,
          v13,
          *((_QWORD *)this + 63),
          v6);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  }
}
