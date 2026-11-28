/*
 * XREFs of ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x180490DC8
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18048EB50 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_UpdateMainView@SharingUI@@AEAAXXZ @ 0x180491A40 (-_UpdateMainView@SharingUI@@AEAAXXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_qd @ 0x1801FDC90 (WPP_SF_qd.c)
 *     ?FreeSharableItemDescriptor@@YAXPEAUSHARABLE_ITEM_DESCRIPTOR@@@Z @ 0x18046EC88 (-FreeSharableItemDescriptor@@YAXPEAUSHARABLE_ITEM_DESCRIPTOR@@@Z.c)
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x18048F69C (-_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z.c)
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ @ 0x180490318 (-_EnumSharingTargets@SharingUI@@AEAAJXZ.c)
 *     ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x1804916C8 (-_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 *     WPP_SF_qddd @ 0x180491C60 (WPP_SF_qddd_ea_180491C60.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1805140AC (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 */

void __fastcall SharingUI::_SelectSharableItem(SharingUI *this, unsigned int a2)
{
  const unsigned __int16 **v2; // r15
  signed int v5; // eax
  signed int v6; // ebx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v9; // rdi
  __int64 v10; // r8
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h]
  __int64 v16; // [rsp+50h] [rbp-10h]
  int v17; // [rsp+90h] [rbp+30h] BYREF

  v14 = 0LL;
  v2 = (const unsigned __int16 **)((char *)this + 264);
  v15 = 0LL;
  v16 = 0LL;
  FreeSharableItemDescriptor((LPVOID *)this + 33);
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const unsigned __int16 **))(**((_QWORD **)this + 26) + 48LL))(
         *((_QWORD *)this + 26),
         a2,
         v2);
  v6 = v5;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Bu, &WPP_73fd847398ddf7e7a9fa7f0bf58fe588_Traceguids, this, v5);
  }
  if ( v6 < 0 )
    goto LABEL_16;
  v7 = StrToID(L"eSelectorButton");
  Descendent = DirectUI::Element::FindDescendent(this, v7);
  v6 = DUI_SetDescendentElementText(Descendent, L"eTitle", *v2, 0LL);
  if ( v6 < 0 )
    goto LABEL_16;
  v9 = *((_QWORD *)this + 26);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  v15 = -1LL;
  v16 = -1LL;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *, __int64 *))(*(_QWORD *)v9 + 64LL))(v9, a2, &v17, &v14);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qddd(*((_QWORD *)WPP_GLOBAL_Control + 12), 28LL, v10, this, a2, v6, v17);
  }
  if ( v6 < 0 || (v6 = v17, v17 < 0) || (v6 = SharingUI::_EnumSharingTargets(this), v6 < 0) )
  {
LABEL_16:
    SharingUI::_ConvertHResultIntoUserMessage((__int64)this, 0, v6, v14, 1);
  }
  else
  {
    v11 = StrToID(L"eMainView");
    v12 = DirectUI::Element::FindDescendent(this, v11);
    SharingUI::_TransitionViewTo(this, v12, 1);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
      Template_z(v13, &PerfTrack_Share_InvokeToApplistShown_Stop, *((const wchar_t **)this + 32));
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
}
