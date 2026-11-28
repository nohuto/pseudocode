/*
 * XREFs of ?_UpdateAutomationProperties@CTileElement@@MEAAJAEBUTILE_COMMON_TRAITS@@@Z @ 0x18034CCE0
 * Callers:
 *     ?PrepareTileForNextAppSpace@CGridTileElement@@UEAAJPEAVCAppSpaceElement@@@Z @ 0x1803473F0 (-PrepareTileForNextAppSpace@CGridTileElement@@UEAAJPEAVCAppSpaceElement@@@Z.c)
 *     ?_AnimateBadgeFromPendingData@CGridTileElement@@AEAAJXZ @ 0x1803484F0 (-_AnimateBadgeFromPendingData@CGridTileElement@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180062FB8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18010F338 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?_Concat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18010F3D4 (-_Concat@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18034BFC0 (-InitializeFormat@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJP.c)
 */

__int64 __fastcall CTileElement::_UpdateAutomationProperties(
        const unsigned __int16 **this,
        const struct TILE_COMMON_TRAITS *a2)
{
  int v4; // ebx
  __int64 v5; // r8
  const unsigned __int16 *v6; // r14
  int v7; // eax
  DirectUI::Element *v8; // rcx
  const unsigned __int16 *v9; // rax
  __int64 v10; // rcx
  int v11; // eax
  wchar_t *v13[3]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14[3]; // [rsp+48h] [rbp-18h] BYREF
  struct DirectUI::Value *v15; // [rsp+90h] [rbp+30h] BYREF
  unsigned __int16 *v16; // [rsp+A0h] [rbp+40h] BYREF

  v4 = DirectUI::Element::SetID((DirectUI::Element *)this, this[47]);
  if ( v4 >= 0 )
  {
    if ( *((_DWORD *)a2 + 4) == 3 )
    {
      memset(v13, 0, sizeof(v13));
      v6 = 0LL;
      memset(v14, 0, sizeof(v14));
      v4 = -2147023728;
      if ( Windows::Internal::ResourceString::FindAndSize(
             (HINSTANCE)&_ImageBase,
             0x11A7u,
             v5,
             (const unsigned __int16 **)&v16,
             (unsigned __int16 *)&v15) )
      {
        v7 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Concat(
               v14,
               v16,
               (unsigned __int16)v15);
        v6 = (const unsigned __int16 *)v14[0];
        v4 = v7;
      }
      if ( v4 >= 0 )
      {
        v8 = (DirectUI::Element *)this[53];
        v15 = 0LL;
        v9 = v8 ? DirectUI::Element::GetAccName(v8, &v15) : 0LL;
        if ( !v9 )
          goto LABEL_14;
        v10 = -1LL;
        do
          ++v10;
        while ( v9[v10] );
        if ( v10 )
          v11 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeFormat(
                  v13,
                  v6,
                  *((_QWORD *)a2 + 1),
                  v9);
        else
LABEL_14:
          v11 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
                  v13,
                  *((const unsigned __int16 **)a2 + 1),
                  0xFFFFFFFFFFFFFFFFuLL);
        v4 = v11;
        CValuePtr::Release(&v15);
        if ( v4 >= 0 )
          v4 = DirectUI::Element::SetAccName((DirectUI::Element *)this, v13[0]);
      }
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v14);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v13);
    }
    else
    {
      v4 = DirectUI::Element::SetAccName((DirectUI::Element *)this, *((const unsigned __int16 **)a2 + 1));
    }
    if ( v4 >= 0 )
      return (unsigned int)(*((__int64 (__fastcall **)(const unsigned __int16 **, const struct TILE_COMMON_TRAITS *))*this
                            + 52))(
                             this,
                             a2);
  }
  return (unsigned int)v4;
}
