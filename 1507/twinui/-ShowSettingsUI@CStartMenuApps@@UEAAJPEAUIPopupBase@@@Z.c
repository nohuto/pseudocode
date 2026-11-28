/*
 * XREFs of ?ShowSettingsUI@CStartMenuApps@@UEAAJPEAUIPopupBase@@@Z @ 0x18028C770
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIObjectWithSite@@@?$ComPtr@UIXamlLauncherState@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800BA460 (--$As@UIObjectWithSite@@@-$ComPtr@UIXamlLauncherState@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComP.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F30F8 (-InternalRelease@-$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z @ 0x1804BBB2C (-FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z.c)
 */

__int64 __fastcall CStartMenuApps::ShowSettingsUI(CStartMenuApps *this, struct IPopupBase *a2)
{
  IUnknown *v2; // rbp
  __int64 *v4; // rdi
  volatile int *v5; // rdx
  const struct tagLOCAL_OBJECT_ENTRY *v6; // rcx
  HRESULT v7; // ebx
  IUnknown *v9; // [rsp+40h] [rbp+8h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp+18h] BYREF

  v2 = (IUnknown *)((char *)this - 16);
  v4 = (__int64 *)((char *)this + 128);
  if ( *v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v4 + 32LL))(*v4);
    punk = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IXamlLauncherState>::As<IObjectWithSite>(v4, (__int64)&punk) >= 0 )
      IUnknown_SetSite(punk, 0LL);
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(v4);
    Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease((CStartMenuApps **)&punk, v5);
  }
  v9 = 0LL;
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v9);
  v9 = 0LL;
  v7 = FindObjectInListAndCallCreator(
         v6,
         &CLSID_LauncherSettingsUI,
         &GUID_0c163617_3b9e_40a9_8c06_377e06a70f5d,
         (void **)&v9);
  if ( v7 >= 0 )
  {
    v7 = IUnknown_SetSite(v9, v2);
    if ( v7 >= 0 )
      v7 = ((__int64 (__fastcall *)(IUnknown *, struct IPopupBase *))v9->__vftable[1].QueryInterface)(v9, a2);
  }
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v9);
  return (unsigned int)v7;
}
