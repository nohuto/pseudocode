/*
 * XREFs of ?SHKeepDUIInitializedForThread@@YAJI@Z @ 0x18005DED8
 * Callers:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18005DC44 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?_EnsureDUI@CSettingsFlowController@@AEAAJXZ @ 0x18045D674 (-_EnsureDUI@CSettingsFlowController@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIDuiThreadRef@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDuiThreadRef@@@WRL@Microsoft@@@Details@12@@Z @ 0x18012BA28 (--$As@UIDuiThreadRef@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIDuiThre.c)
 *     ?KeepDuiInitializedForThread@CDuiRefThread@@UEAAJI@Z @ 0x18012BB50 (-KeepDuiInitializedForThread@CDuiRefThread@@UEAAJI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall SHKeepDUIInitializedForThread(unsigned int a1)
{
  HRESULT v2; // ebx
  __int64 (__fastcall *v4)(CDuiRefThread *__hidden, unsigned int); // rdi
  HRESULT v5; // eax
  IUnknown *ppunk; // [rsp+38h] [rbp+10h] BYREF
  CDuiRefThread *v7; // [rsp+40h] [rbp+18h] BYREF

  ppunk = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&ppunk);
  v2 = SHGetThreadRef(&ppunk);
  if ( v2 >= 0 )
  {
    v7 = 0LL;
    v2 = Microsoft::WRL::ComPtr<IUnknown>::As<IDuiThreadRef>(&ppunk, &v7);
    if ( v2 >= 0 )
    {
      v4 = *(__int64 (__fastcall **)(CDuiRefThread *__hidden, unsigned int))(*(_QWORD *)v7 + 24LL);
      if ( v4 == CDuiRefThread::KeepDuiInitializedForThread )
        v5 = CDuiRefThread::KeepDuiInitializedForThread(v7, a1);
      else
        v5 = v4(v7, a1);
      v2 = v5;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&ppunk);
  return (unsigned int)v2;
}
