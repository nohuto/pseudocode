/*
 * XREFs of ?_TriggerStreamedFileWriterIfNecessary@CLaunchHelper@CBrokeredLauncher@@CAJPEAUIStorageItem@Storage@Windows@@PEBG@Z @ 0x1801E937C
 * Callers:
 *     ?_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1801E6F24 (-_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFile@Storage@.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180060E34 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CPrepareItemForOperation@@QEAA@PEAUIUnknown@@@Z @ 0x1801E261C (--0CPrepareItemForOperation@@QEAA@PEAUIUnknown@@@Z.c)
 *     ?_GetPlmSentinel@@YAJPEBG0W4GET_PACKAGE_SENTINEL_DISPOSITION@@PEAPEAX@Z @ 0x18053B73C (-_GetPlmSentinel@@YAJPEBG0W4GET_PACKAGE_SENTINEL_DISPOSITION@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_TriggerStreamedFileWriterIfNecessary(
        struct IUnknown *a1,
        const unsigned __int16 *a2,
        __int64 a3)
{
  int PlmSentinel; // ebx
  _BYTE v6[8]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v7[3]; // [rsp+30h] [rbp-18h] BYREF
  void *v8; // [rsp+60h] [rbp+18h] BYREF

  v8 = 0LL;
  PlmSentinel = _GetPlmSentinel(a1, a2, a3, &v8, -2LL);
  if ( PlmSentinel >= 0 )
  {
    PlmSentinel = *(_DWORD *)CPrepareItemForOperation::CPrepareItemForOperation((CPrepareItemForOperation *)v6, a1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
  }
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&v8);
  return (unsigned int)PlmSentinel;
}
