/*
 * XREFs of ??$CreateClassFactory@V?$SimpleClassFactory@VCSyncRootManager@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800498B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801F4400 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>>(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char *v7; // rax
  volatile int *v8; // rdx
  _BYTE *v9; // rbx
  void (__fastcall *v10)(char *); // rdi
  unsigned int v11; // eax
  int v12; // esi
  void (__fastcall *v13)(struct Microsoft::WRL::Details::ModuleBase *); // rdi

  v7 = (char *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v7;
  if ( !v7 )
    return 2147942414LL;
  *(_QWORD *)v7 = &Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>::`vftable';
  v10 = (void (__fastcall *)(char *))*(&Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>::`vftable' + 1);
  *((_DWORD *)v7 + 5) = 4;
  *((_DWORD *)v7 + 3) = 1;
  if ( (char *)v10 == (char *)Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef )
  {
    v11 = Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v7 + 12), v8);
    if ( (v9[20] & 6) == 0 && v11 == 2 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  else
  {
    v10(v7);
  }
  (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v9 + 16LL))(v9);
  *((_DWORD *)v9 + 5) = *a1;
  v12 = (**(__int64 (__fastcall ***)(_BYTE *, __int64, __int64))v9)(v9, a3, a4);
  if ( (*a1 & 1) != 0 )
  {
    if ( v12 < 0 )
    {
      *((_DWORD *)v9 + 5) &= 0xFFFFFFFA;
    }
    else if ( (*a1 & 4) != 0 )
    {
      v13 = *(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                + 8LL);
      if ( (char *)v13 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
        _InterlockedIncrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
      else
        v13(Microsoft::WRL::Details::ModuleBase::module_);
    }
    else
    {
      v9 = 0LL;
    }
  }
  if ( v9 )
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v9 + 16LL))(v9);
  return (unsigned int)v12;
}
