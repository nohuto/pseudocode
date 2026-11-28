/*
 * XREFs of ?Next@CAppInfoEnumerator@@UEAAJPEAPEAUIAppInfo@@@Z @ 0x1800D5850
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801F43D8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall CAppInfoEnumerator::Next(CAppInfoEnumerator *this, struct IAppInfo **a2)
{
  unsigned int v2; // esi
  __int64 v5; // rdx
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdi
  struct Microsoft::WRL::Details::ModuleBase *v12; // rax
  struct Microsoft::WRL::Details::ModuleBase *v13; // rbx
  __int64 result; // rax
  struct Microsoft::WRL::Details::ModuleBase *v15; // r14
  void (__fastcall *v16)(struct Microsoft::WRL::Details::ModuleBase *); // r13
  __int64 (__fastcall *v17)(struct Microsoft::WRL::Details::ModuleBase *, GUID *, struct IAppInfo **); // rdi
  volatile int *v18; // rdx
  __int64 (__fastcall *v19)(LPVOID); // rdi
  void *(__fastcall *v20)(CAppInfo *__hidden, unsigned int); // rdi
  HANDLE ProcessHeap; // rax
  __int64 v22; // [rsp+50h] [rbp+8h]

  v2 = 0;
  *a2 = 0LL;
  v5 = *((int *)this + 4);
  if ( (unsigned int)v5 < *((_DWORD *)this + 5) )
  {
    v6 = *((_QWORD *)this + 3);
    v7 = *(_QWORD *)(v6 + 16);
    v8 = *(unsigned int *)(*(_QWORD *)(v6 + 32) + 36LL);
    if ( (_DWORD)v8 == -1 )
      v9 = 0LL;
    else
      v9 = v7 + v8;
    v10 = *(unsigned int *)(v9 + 4 * v5);
    v11 = 0LL;
    if ( (_DWORD)v10 != -1 )
      v11 = v7 + v10;
    v22 = *(_QWORD *)(v6 + 16);
    *a2 = 0LL;
    v12 = (struct Microsoft::WRL::Details::ModuleBase *)operator new(
                                                          0x20uLL,
                                                          (const struct std::nothrow_t *)&std::nothrow);
    v13 = v12;
    if ( !v12 )
    {
      ++*((_DWORD *)this + 4);
      return 2147942414LL;
    }
    v15 = Microsoft::WRL::Details::ModuleBase::module_;
    *((_DWORD *)v12 + 3) = 1;
    *(_QWORD *)v12 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppInfo,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( v15 )
    {
      v16 = *(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v15 + 8LL);
      if ( (char *)v16 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
        _InterlockedIncrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
      else
        v16(v15);
    }
    *(_QWORD *)v13 = &CAppInfo::`vftable';
    *((_QWORD *)v13 + 2) = v22;
    *((_QWORD *)v13 + 3) = v11;
    v17 = **(__int64 (__fastcall ***)(struct Microsoft::WRL::Details::ModuleBase *, GUID *, struct IAppInfo **))v13;
    if ( (char *)v17 == (char *)&Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      *a2 = v13;
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v13 + 8LL))(v13);
    }
    else
    {
      v2 = v17(v13, &GUID_334a4c9c_4b05_43ee_8b74_fbe0ab152ba9, a2);
    }
    v19 = *(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)v13 + 16LL);
    if ( v19 != Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      goto LABEL_24;
    if ( Microsoft::WRL::Details::SafeUnknownDecrementReference(
           (struct Microsoft::WRL::Details::ModuleBase *)((char *)v13 + 12),
           v18) )
    {
      goto LABEL_25;
    }
    v20 = *(void *(__fastcall **)(CAppInfo *__hidden, unsigned int))(*(_QWORD *)v13 + 40LL);
    if ( v20 == CAppInfo::`vector deleting destructor' )
    {
      *((_DWORD *)v13 + 3) = -1073741823;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v13);
    }
    else
    {
      v20(v13, 1u);
    }
    v13 = Microsoft::WRL::Details::ModuleBase::module_;
    if ( !Microsoft::WRL::Details::ModuleBase::module_ )
      goto LABEL_25;
    v19 = *(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
    if ( (char *)v19 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
      _InterlockedDecrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
    else
LABEL_24:
      v19(v13);
LABEL_25:
    result = v2;
    ++*((_DWORD *)this + 4);
    return result;
  }
  return 2147943568LL;
}
