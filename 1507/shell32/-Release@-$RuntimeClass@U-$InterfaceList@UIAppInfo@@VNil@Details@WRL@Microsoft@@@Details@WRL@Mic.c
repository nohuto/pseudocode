/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIAppInfo@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D8E40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801F43D8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

unsigned int __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        char *lpMem,
        volatile int *a2)
{
  unsigned int result; // eax
  _DWORD *v4; // rcx
  unsigned int v5; // ebx
  CAppInfo *(__fastcall *v6)(CAppInfo *, char); // rsi
  HANDLE ProcessHeap; // rax
  __int64 (*v8)(); // rsi

  result = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(lpMem + 12), a2);
  v5 = result;
  if ( !result )
  {
    if ( lpMem )
    {
      v6 = *(CAppInfo *(__fastcall **)(CAppInfo *, char))(*(_QWORD *)lpMem + 40LL);
      if ( v6 == CAppInfo::`vector deleting destructor' )
      {
        *v4 = -1073741823;
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, lpMem);
      }
      else
      {
        v6((CAppInfo *)lpMem, 1);
      }
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      v8 = *(__int64 (**)())(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
      if ( v8 == Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
      {
        _InterlockedDecrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
        return v5;
      }
      ((void (__fastcall *)(struct Microsoft::WRL::Details::ModuleBase *))v8)(Microsoft::WRL::Details::ModuleBase::module_);
    }
    return v5;
  }
  return result;
}
