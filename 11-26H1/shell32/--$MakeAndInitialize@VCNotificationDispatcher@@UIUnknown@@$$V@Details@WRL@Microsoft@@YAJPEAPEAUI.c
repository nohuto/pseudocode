/*
 * XREFs of ??$MakeAndInitialize@VCNotificationDispatcher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180542804
 * Callers:
 *     ?GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z @ 0x180542B40 (-GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z.c)
 * Callees:
 *     ??1?$MakeAllocator@VCCacheEntry@SyncStatus@Shell@Windows@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180063CF4 (--1-$MakeAllocator@VCCacheEntry@SyncStatus@Shell@Windows@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCNotificationDispatcherBase@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x180542908 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCNotificationDispatcherBase@@VFtmBase.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CNotificationDispatcher,IUnknown,>(_QWORD *a1)
{
  void *v2; // rax
  _QWORD *v3; // rbx
  signed int Error; // edi
  __int64 v5; // rax
  __int64 v6; // rax
  void *v8; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v2;
  v3 = v2;
  if ( v2 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CNotificationDispatcherBase,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CNotificationDispatcherBase,Microsoft::WRL::FtmBase>(v2);
    *v3 = &CNotificationDispatcher::`vftable'{for `IObjectWithBackReferences'};
    v8 = 0LL;
    v3[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CNotificationDispatcherBase,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,INotificationDispatcher>'};
    v3[10] = &CNotificationDispatcher::`vftable';
    v5 = SHCreateWorkerWindowW(CNotificationDispatcherBase::s_WndProc, 0LL, 0LL);
    v3[3] = v5;
    if ( v5 )
    {
      v6 = *v3;
    }
    else
    {
      Error = ResultFromKnownLastError();
      v6 = *v3;
      if ( Error < 0 )
      {
        (*(void (__fastcall **)(_QWORD *))(v6 + 16))(v3);
        goto LABEL_6;
      }
    }
    Error = (*(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD *))v6)(
              v3,
              &GUID_00000000_0000_0000_c000_000000000046,
              a1);
    (*(void (__fastcall **)(_QWORD *))(*v3 + 16LL))(v3);
  }
  else
  {
    Error = -2147024882;
  }
LABEL_6:
  Microsoft::WRL::Details::MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>::~MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>(&v8);
  return (unsigned int)Error;
}
