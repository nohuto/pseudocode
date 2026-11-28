/*
 * XREFs of ?CreateInstance@?$SimpleClassFactory@VCAppsFolder@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800590B0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAppsFolder@@QEAA@XZ @ 0x18002EA30 (--0CAppsFolder@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::SimpleClassFactory<CAppsFolder,0>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  CAppsFolder *v7; // rax
  CAppsFolder *v8; // rsi
  volatile int *v9; // rdx
  unsigned int v10; // edi
  CAppsFolder *v11; // [rsp+48h] [rbp+10h] BYREF

  *a4 = 0LL;
  if ( a2 )
  {
    RoOriginateError(2147746064LL, 0LL);
    return 2147746064LL;
  }
  else
  {
    v7 = (CAppsFolder *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v7;
    if ( v7 )
    {
      v8 = CAppsFolder::CAppsFolder(v7);
      (*(void (__fastcall **)(CAppsFolder *))(*(_QWORD *)v8 + 8LL))(v8);
      if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((CAppsFolder *)((char *)v8 + 100), v9) )
      {
        (*(void (__fastcall **)(__int64, __int64))(*((_QWORD *)v8 + 6) + 32LL))((__int64)v8 + 48, 1LL);
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
      v10 = (**(__int64 (__fastcall ***)(CAppsFolder *, __int64, _QWORD *))v8)(v8, a3, a4);
      (*(void (__fastcall **)(CAppsFolder *))(*(_QWORD *)v8 + 16LL))(v8);
      return v10;
    }
    else
    {
      Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v11);
      return 2147942414LL;
    }
  }
}
