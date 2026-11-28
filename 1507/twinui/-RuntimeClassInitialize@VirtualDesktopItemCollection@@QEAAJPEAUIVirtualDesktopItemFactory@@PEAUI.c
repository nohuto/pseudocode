/*
 * XREFs of ?RuntimeClassInitialize@VirtualDesktopItemCollection@@QEAAJPEAUIVirtualDesktopItemFactory@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopNotificationService@@@Z @ 0x1800AE404
 * Callers:
 *     ??$MakeAndInitialize@VVirtualDesktopItemCollection@@V1@AEAPEAUIVirtualDesktopItemFactory@@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIVirtualDesktopNotificationService@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopItemCollection@@AEAPEAUIVirtualDesktopItemFactory@@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIVirtualDesktopNotificationService@@@Z @ 0x1800AC034 (--$MakeAndInitialize@VVirtualDesktopItemCollection@@V1@AEAPEAUIVirtualDesktopItemFactory@@AEAPEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x18006028C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18007BFB0 (-GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetDesktops@CVirtualDesktopManager@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1800AC370 (-GetDesktops@CVirtualDesktopManager@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopItemFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AC76C (-InternalRelease@-$ComPtr@UIVirtualDesktopItemFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Register@?$EventListener@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@V?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@@EventRegistrationHelpers@@QEAAJPEAUIVirtualDesktopNotificationService@@@Z @ 0x1800AD6C8 (-Register@-$EventListener@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@V-$.c)
 *     ?_AddDesktopItem@VirtualDesktopItemCollection@@AEAAJPEAUIVirtualDesktop@@I_N@Z @ 0x1800AE58C (-_AddDesktopItem@VirtualDesktopItemCollection@@AEAAJPEAUIVirtualDesktop@@I_N@Z.c)
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z @ 0x1800C6994 (--4-$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall VirtualDesktopItemCollection::RuntimeClassInitialize(
        VirtualDesktopItemCollection *this,
        struct IVirtualDesktopItemFactory *a2,
        struct IVirtualDesktopManagerInternal *a3,
        struct IVirtualDesktopNotificationService *a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 (__fastcall *v10)(CVirtualDesktopManager *, struct IObjectArray **); // rbx
  int Desktops; // eax
  int v12; // eax
  volatile int *v13; // rdx
  unsigned int v14; // edi
  CEnumerableObjectCollection *v15; // rbx
  __int64 (__fastcall *v16)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **); // r14
  int v17; // eax
  int v18; // eax
  volatile int *v19; // rdx
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  unsigned __int64 v23; // r9
  __int64 v24; // rdx
  volatile int *v25; // rdx
  struct IObjectArray *v26[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  unsigned int v28; // [rsp+60h] [rbp+30h] BYREF
  struct IVirtualDesktop *v29; // [rsp+68h] [rbp+38h] BYREF

  if ( *((struct IVirtualDesktopItemFactory **)this + 19) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct IVirtualDesktopItemFactory *))(*(_QWORD *)a2 + 8LL))(a2);
    v29 = (struct IVirtualDesktop *)*((_QWORD *)this + 19);
    *((_QWORD *)this + 19) = a2;
    Microsoft::WRL::ComPtr<IVirtualDesktopItemFactory>::InternalRelease(&v29);
  }
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((char *)this + 160, a3);
  v8 = EventRegistrationHelpers::EventListener<IVirtualDesktopNotificationService,IVirtualDesktopNotification,VirtualDesktopNotificationForwarderHelper<`anonymous namespace'::VirtualDesktopNotificationRegistration>>::Register(
         (__int64)this + 168,
         a4);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x3B,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemcollection.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
  v26[0] = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v26);
  v10 = *(__int64 (__fastcall **)(CVirtualDesktopManager *, struct IObjectArray **))(*(_QWORD *)a3 + 56LL);
  if ( v10 == CVirtualDesktopManager::GetDesktops )
    Desktops = CVirtualDesktopManager::GetDesktops(a3, v26);
  else
    Desktops = v10(a3, v26);
  v9 = Desktops;
  if ( Desktops < 0 )
  {
    v21 = (unsigned int)Desktops;
    v22 = 62LL;
  }
  else
  {
    v12 = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v26[0]->lpVtbl->GetCount)(v26[0], &v28);
    v9 = v12;
    if ( v12 >= 0 )
    {
      v14 = 0;
      if ( v28 )
      {
        while ( 1 )
        {
          v29 = 0LL;
          v15 = (CEnumerableObjectCollection *)v26[0];
          Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&v29, v13);
          v16 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v15 + 32LL);
          v17 = v16 == CEnumerableObjectCollection::GetAt
              ? CEnumerableObjectCollection::GetAt(v15, v14, &GUID_ff72ffdd_be7e_43fc_9c03_ad81681e88e4, (void **)&v29)
              : v16(v15, v14, &GUID_ff72ffdd_be7e_43fc_9c03_ad81681e88e4, (void **)&v29);
          v9 = v17;
          if ( v17 < 0 )
            break;
          v18 = VirtualDesktopItemCollection::_AddDesktopItem(this, v29, v14, 1);
          v9 = v18;
          if ( v18 < 0 )
          {
            v23 = (unsigned int)v18;
            v24 = 70LL;
            goto LABEL_27;
          }
          Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&v29, v19);
          if ( ++v14 >= v28 )
            goto LABEL_16;
        }
        v23 = (unsigned int)v17;
        v24 = 69LL;
LABEL_27:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v24,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemcollection.cpp",
          (const char *)v23);
        Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&v29, v25);
      }
      else
      {
LABEL_16:
        v9 = 0;
      }
      goto LABEL_17;
    }
    v21 = (unsigned int)v12;
    v22 = 65LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v22,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemcollection.cpp",
    (const char *)v21);
LABEL_17:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v26);
  return v9;
}
