/*
 * XREFs of ?_UpdateAutomationId@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@@Z @ 0x180353600
 * Callers:
 *     ?UpdateAppSpace@CAppSpaceElement@@UEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@PEAUITileTemplateFactory@@PEAW4TILE_BRANDING@@PEAW4TILE_BADGE_FORCE_PLATE@@@Z @ 0x18034F9B0 (-UpdateAppSpace@CAppSpaceElement@@UEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180062FB8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ConcatFormat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1802C96D4 (-ConcatFormat@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZ.c)
 */

__int64 __fastcall CAppSpaceElement::_UpdateAutomationId(
        LPVOID *this,
        struct ITileRenderingData *a2,
        const struct TILE_COMMON_TRAITS *a3)
{
  __int64 v3; // r9
  __int64 v4; // r8
  int v6; // ebx
  LPCWSTR psz[5]; // [rsp+20h] [rbp-28h] BYREF

  v3 = *((unsigned int *)this + 99);
  v4 = *(_QWORD *)a3;
  memset(psz, 0, 24);
  v6 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::ConcatFormat(
         (__int64 *)psz,
         L"%s.AppSpace.%u",
         v4,
         v3);
  if ( v6 >= 0 )
  {
    v6 = DirectUI::Element::SetID((DirectUI::Element *)this, (const unsigned __int16 *)psz[0]);
    if ( v6 >= 0 )
    {
      CoTaskMemFree(this[51]);
      this[51] = 0LL;
      CoTaskMemFree(this[51]);
      v6 = SHStrDupW(psz[0], (LPWSTR *)this + 51);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)psz);
  return (unsigned int)v6;
}
