/*
 * XREFs of ??$MakeAndInitialize@VCFileSavePickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@PEBGPEAUHSTRING__@@W4HostedActivationType@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@012@AEAVWeakRef@12@$$QEAPEBG$$QEAPEAUHSTRING__@@$$QEAW4HostedActivationType@@@Z @ 0x1803D65C4
 * Callers:
 *     ?InitializeContractEventArgs@CAppInstanceView@@AEAAJW4PICKER_TYPE@@PEAPEBGPEAPEAUIInspectable@@@Z @ 0x1803DCC4C (-InitializeContractEventArgs@CAppInstanceView@@AEAAJW4PICKER_TYPE@@PEAPEBGPEAPEAUIInspectable@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCFileSavePickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@PEBGPEAUHSTRING__@@W4HostedActivationType@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAVWeakRef@12@$$QEAPEBG$$QEAPEAUHSTRING__@@$$QEAW4HostedActivationType@@@Z @ 0x1803D6480 (--$MakeAndInitialize@VCFileSavePickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsof.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFileSavePickerActivatedEventArgs,IInspectable,Microsoft::WRL::WeakRef &,unsigned short const *,HSTRING__ *,enum HostedActivationType>(
        CActionCenterExperienceManager **a1,
        volatile int *a2,
        _QWORD *a3,
        _QWORD *a4,
        _DWORD *a5)
{
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(a1, a2);
  return Microsoft::WRL::Details::MakeAndInitialize<CFileSavePickerActivatedEventArgs,IInspectable,Microsoft::WRL::WeakRef &,unsigned short const *,HSTRING__ *,enum HostedActivationType>(
           a1,
           a2,
           a3,
           a4,
           a5);
}
