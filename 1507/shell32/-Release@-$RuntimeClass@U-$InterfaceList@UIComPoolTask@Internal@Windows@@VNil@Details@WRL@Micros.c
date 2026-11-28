/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007D4C0
 * Callers:
 *     ?s_ClearOrGetNextTask@ComTaskPool@Internal@Windows@@CAXPEAVCThread@123@@Z @ 0x18007D394 (-s_ClearOrGetNextTask@ComTaskPool@Internal@Windows@@CAXPEAVCThread@123@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18007D470 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 * Callees:
 *     ??_E?$CTaskWrapper@V_lambda_93b7a352296cea6a352d01a936244cba_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18007D590 (--_E-$CTaskWrapper@V_lambda_93b7a352296cea6a352d01a936244cba_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x1800D5A90 (-DecrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??_E?$CTaskWrapper@V_lambda_0d12ab6ce02eff13198f8737022f0555_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180153600 (--_E-$CTaskWrapper@V_lambda_0d12ab6ce02eff13198f8737022f0555_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801F43D8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        char *lpMem,
        volatile int *a2)
{
  unsigned int v3; // esi
  __int64 (__fastcall *v4)(void *); // rdi
  void (__fastcall *v5)(struct Microsoft::WRL::Details::ModuleBase *); // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(lpMem + 12), a2);
  if ( !v3 )
  {
    if ( lpMem )
    {
      v4 = *(__int64 (__fastcall **)(void *))(*(_QWORD *)lpMem + 32LL);
      if ( v4 == Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_93b7a352296cea6a352d01a936244cba_>::`vector deleting destructor' )
      {
        Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_93b7a352296cea6a352d01a936244cba_>::`vector deleting destructor'(lpMem);
      }
      else if ( v4 == Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_0d12ab6ce02eff13198f8737022f0555_>::`vector deleting destructor' )
      {
        Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_0d12ab6ce02eff13198f8737022f0555_>::`vector deleting destructor'(lpMem);
      }
      else
      {
        ((void (__fastcall *)(char *, __int64))v4)(lpMem, 1LL);
      }
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      v5 = *(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 16LL);
      if ( (char *)v5 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
        Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
      else
        v5(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  return v3;
}
