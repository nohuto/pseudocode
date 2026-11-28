/*
 * XREFs of ?LayoutInitialized@COtherUsersBarrierPage@@UEAAJXZ @ 0x1803ECB00
 * Callers:
 *     <none>
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18001DBB0 (SHFormatResMessageArgAlloc.c)
 *     ?GetUIStatusAndMemberCountFromRegCache@@YAJPEAW4HGUI_STATUS_FLAGS@@PEAPEAG1PEAH@Z @ 0x18004DFE0 (-GetUIStatusAndMemberCountFromRegCache@@YAJPEAW4HGUI_STATUS_FLAGS@@PEAPEAG1PEAH@Z.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1800BB724 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x180111280 (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall COtherUsersBarrierPage::LayoutInitialized(COtherUsersBarrierPage *this)
{
  __int64 *v1; // rsi
  __int64 v3; // rdx
  int UIStatusAndMemberCountFromRegCache; // ebp
  struct DirectUI::Element *v5; // r14
  int v6; // edi
  const unsigned __int16 **v7; // rbx
  unsigned __int16 v8; // ax
  __int64 v9; // r9
  __int64 v10; // rdx
  unsigned __int16 *v11; // rcx
  unsigned __int16 *v13; // [rsp+20h] [rbp-28h] BYREF

  v1 = (__int64 *)((char *)this + 24);
  UIStatusAndMemberCountFromRegCache = GetUIStatusAndMemberCountFromRegCache(
                                         (COtherUsersBarrierPage *)((char *)this + 16),
                                         (unsigned __int16 **)this + 3,
                                         (unsigned __int16 **)this + 4,
                                         (int *)this + 10);
  if ( UIStatusAndMemberCountFromRegCache >= 0 && *v1 )
  {
    v5 = (COtherUsersBarrierPage *)((char *)this - 216);
    v6 = 0;
    v7 = (const unsigned __int16 **)&off_1806A37C0;
    do
    {
      v8 = StrToID(*v7, v3);
      if ( DirectUI::Element::FindDescendent(v5, v8) )
      {
        v9 = *v1;
        v10 = *((unsigned int *)v7 + 2);
        v13 = 0LL;
        if ( (int)SHFormatResMessageArgAlloc((__int64)g_hinst, v10, (__int64)&v13, v9) >= 0 )
          DUI_SetDescendentElementText(v5, *v7, v13, g_hinst);
        v11 = v13;
        v13 = 0LL;
        CTContainer_PolicyLocalMem::DestroyMem(v11);
      }
      ++v6;
      v7 += 2;
    }
    while ( (unsigned __int64)v6 < 3 );
  }
  return (unsigned int)UIStatusAndMemberCountFromRegCache;
}
