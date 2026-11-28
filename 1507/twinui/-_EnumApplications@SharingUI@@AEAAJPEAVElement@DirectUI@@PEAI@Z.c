/*
 * XREFs of ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x18048FBD0
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18048EB50 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ @ 0x180490318 (-_EnumSharingTargets@SharingUI@@AEAAJXZ.c)
 * Callees:
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x180025A90 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureTileFactory@SharingUI@@AEAAJXZ @ 0x18048FB40 (-_EnsureTileFactory@SharingUI@@AEAAJXZ.c)
 *     ?_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z @ 0x18048FDF8 (-_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z @ 0x18048FFD4 (-_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z.c)
 *     ?_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z @ 0x18049018C (-_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_SqmAppListInfo@SharingUI@@AEAAJPEAUIExtensionList@@I@Z @ 0x180491180 (-_SqmAppListInfo@SharingUI@@AEAAJPEAUIExtensionList@@I@Z.c)
 *     WPP_SF_qdddd @ 0x180491CCC (WPP_SF_qdddd.c)
 */

__int64 __fastcall SharingUI::_EnumApplications(SharingUI *this, struct DirectUI::Element *a2, unsigned int *a3)
{
  unsigned int v6; // r14d
  unsigned int v7; // r13d
  unsigned int v8; // esi
  __int64 v9; // rdx
  HRESULT Instance; // edi
  __int64 v11; // r8
  unsigned __int16 v12; // ax
  struct DirectUI::Element *Descendent; // rax
  struct IExtensionList *v14; // rbx
  unsigned int v15; // r8d
  unsigned __int16 v16; // ax
  struct DirectUI::Element *v17; // rax
  unsigned int v18; // r8d
  int v19; // eax
  unsigned __int16 v20; // ax
  struct DirectUI::Element *v21; // rax
  unsigned int v22; // r8d
  int v23; // eax
  unsigned int v25; // [rsp+40h] [rbp-20h] BYREF
  struct IExtensionList *v26; // [rsp+48h] [rbp-18h] BYREF
  struct IExtensionList *v27[2]; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v29; // [rsp+B0h] [rbp+50h] BYREF
  unsigned int v30; // [rsp+B8h] [rbp+58h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &SharingTargetAppList_QueryTargets_Start);
  if ( a3 )
    *a3 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v30 = 0;
  v25 = 0;
  v29 = 0;
  Instance = SharingUI::_EnsureTileFactory(this);
  if ( Instance >= 0 )
  {
    v27[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v27);
    Instance = CExtensionList::CreateInstance(
                 L"Windows.ShareTarget",
                 0LL,
                 &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2,
                 (void **)v27);
    if ( Instance >= 0 )
    {
      v12 = StrToID(L"ilPinnedApps");
      Descendent = DirectUI::Element::FindDescendent(a2, v12);
      v14 = v27[0];
      Instance = SharingUI::_EnumPinnedApps(this, v27[0], v15, Descendent, &v30);
      if ( Instance < 0 )
      {
        v6 = v30;
      }
      else
      {
        v26 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
        v16 = StrToID(L"ilMFUApps");
        v17 = DirectUI::Element::FindDescendent(a2, v16);
        v19 = SharingUI::_EnumMFUApps(this, v14, v18, v17, &v26, &v25);
        v6 = v30;
        Instance = v19;
        v7 = v25;
        if ( v19 >= 0 )
        {
          v20 = StrToID(L"ilApps");
          v21 = DirectUI::Element::FindDescendent(a2, v20);
          v23 = SharingUI::_EnumApps(this, v14, v22, v26, v21, &v29);
          v8 = v29;
          Instance = v23;
          if ( v23 >= 0 )
          {
            if ( a3 )
              *a3 = v6 + v29 + v7;
            SharingUI::_SqmAppListInfo(this, v14, v6 + v8 + v7);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v27);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &SharingTargetAppList_QueryTargets_Stop, Instance);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qdddd(*((_QWORD *)WPP_GLOBAL_Control + 12), v9, v11, this, Instance, v6, v7, v8);
  }
  return (unsigned int)Instance;
}
