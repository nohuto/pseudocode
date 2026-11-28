/*
 * XREFs of ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18007D350
 * Callers:
 *     ??$CreateClassFactory@VDevicesFlowExperienceFlowCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1802DA110 (--$CreateClassFactory@VDevicesFlowExperienceFlowCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMa.c)
 *     ??$MakeAndInitialize@VDevicesFlowExperienceFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1802DA310 (--$MakeAndInitialize@VDevicesFlowExperienceFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAP.c)
 *     ??$MakeAndInitialize@VDevicesFlowExperienceFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVDevicesFlowExperienceFlowCF@@@Z @ 0x1802DA3B4 (--$MakeAndInitialize@VDevicesFlowExperienceFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVDevic.c)
 *     ?Attach@?$ComPtr@VAvailableNetworksExperienceFlowCF@@@WRL@Microsoft@@QEAAXPEAVAvailableNetworksExperienceFlowCF@@@Z @ 0x1802DA7C0 (-Attach@-$ComPtr@VAvailableNetworksExperienceFlowCF@@@WRL@Microsoft@@QEAAXPEAVAvailableNetworksE.c)
 *     ??$CreateClassFactory@VAvailableNetworksExperienceFlowCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1802DB2B0 (--$CreateClassFactory@VAvailableNetworksExperienceFlowCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCre.c)
 *     ??$MakeAndInitialize@VAvailableNetworksExperienceFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1802DB4B0 (--$MakeAndInitialize@VAvailableNetworksExperienceFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@Y.c)
 *     ??$MakeAndInitialize@VAvailableNetworksExperienceFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVAvailableNetworksExperienceFlowCF@@@Z @ 0x1802DB554 (--$MakeAndInitialize@VAvailableNetworksExperienceFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEA.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // r9
  __int64 v3; // r8
  unsigned int v4; // edi
  int v6; // ebx

  v2 = 0x7FFFFFFFLL;
  do
  {
    v3 = *(unsigned int *)(a1 + 12);
    if ( (_DWORD)v3 == 0x7FFFFFFF )
      break;
    a2 = (unsigned int)(v3 - 1);
  }
  while ( (_DWORD)v3 != _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 12), a2, v3) );
  v4 = v3 - 1;
  if ( (_DWORD)v3 == 1 )
  {
    v6 = *(_DWORD *)(a1 + 20) & 5;
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL, v3, 0x7FFFFFFFLL);
    if ( v6 == 5 && Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *, __int64, __int64, __int64))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL))(
        Microsoft::WRL::Details::ModuleBase::module_,
        a2,
        v3,
        v2);
  }
  else if ( (*(_DWORD *)(a1 + 20) & 6) == 0 && (_DWORD)v3 == 2 && Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *, _QWORD, __int64, __int64))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL))(
      Microsoft::WRL::Details::ModuleBase::module_,
      *(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_,
      v3,
      0x7FFFFFFFLL);
  }
  return v4;
}
