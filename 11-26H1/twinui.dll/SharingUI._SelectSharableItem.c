/*
 * XREFs of ?_SelectSharableItem@SharingUI@@AEAAXK@Z
 * Callers:
 *     ?_UpdateMainView@SharingUI@@AEAAXXZ
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z
 *     ?FreeSharableItemDescriptor@@YAXPEAUSHARABLE_ITEM_DESCRIPTOR@@@Z
 *     ?HandleMinShareIfNecessary@SharingUI@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0z_EventWriteTransfer
 *     WPP_SF_qd
 *     WPP_SF_qddd
 */

void __fastcall SharingUI::_SelectSharableItem(SharingUI *this, unsigned int a2)
{
  const unsigned __int16 **v2; // rdi
  int v5; // eax
  __int64 v6; // rdx
  int v7; // ebx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, _QWORD, int *, WCHAR **); // rbx
  __int64 v12; // r8
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // rax
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // r8
  unsigned int v18; // r9d
  __int64 v19; // [rsp+20h] [rbp-40h]
  int v20; // [rsp+20h] [rbp-40h]
  int v21; // [rsp+28h] [rbp-38h]
  int v22; // [rsp+30h] [rbp-30h]
  WCHAR *v23; // [rsp+40h] [rbp-20h] BYREF
  __int64 v24; // [rsp+48h] [rbp-18h]
  __int64 v25; // [rsp+50h] [rbp-10h]
  int v26; // [rsp+80h] [rbp+20h] BYREF

  v2 = (const unsigned __int16 **)((char *)this + 272);
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  FreeSharableItemDescriptor((LPVOID *)this + 34);
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const unsigned __int16 **))(**((_QWORD **)this + 27) + 48LL))(
         *((_QWORD *)this + 27),
         a2,
         v2);
  v7 = v5;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    v20 = v5;
    WPP_SF_qd(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x1Bu,
      (__int64)&WPP_f8091e4d040333e43ec13f19edad1eb5_Traceguids,
      this,
      v20);
  }
  if ( v7 < 0 )
  {
    goto LABEL_17;
  }
  v8 = StrToID((__int64)L"eSelectorButton");
  Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v8);
  v7 = DUI_SetDescendentElementText(Descendent, L"eTitle", *v2, 0LL);
  if ( v7 < 0 )
  {
    goto LABEL_17;
  }
  v10 = *((_QWORD *)this + 27);
  v26 = 0;
  v11 = *(__int64 (__fastcall **)(__int64, _QWORD, int *, WCHAR **))(*(_QWORD *)v10 + 64LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
  v24 = -1LL;
  v25 = -1LL;
  v7 = v11(v10, a2, &v26, &v23);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    v22 = v26;
    v21 = v7;
    LODWORD(v19) = a2;
    WPP_SF_qddd(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Cu, v12, this, v19, v21, v22);
  }
  if ( v7 < 0 )
  {
    goto LABEL_17;
  }
  v7 = v26;
  if ( v26 < 0 )
  {
    goto LABEL_17;
  }
  v7 = SharingUI::_EnumSharingTargets(this);
  if ( v7 < 0 )
  {
    goto LABEL_17;
  }
  v13 = StrToID((__int64)L"eMainView");
  v14 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v13);
  LOBYTE(v15) = 1;
  SharingUI::_TransitionViewTo(this, v14, v15);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
  {
    McTemplateU0z_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &PerfTrack_Share_InvokeToApplistShown_Stop,
      *((const wchar_t **)this + 33));
  }
  v7 = SharingUI::HandleMinShareIfNecessary(this, v16, v17, v18);
  if ( v7 < 0 )
  {
LABEL_17:
    SharingUI::_ConvertHResultIntoUserMessage((__int64)this, v6, (unsigned int)v7, v23, 1u);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
}
