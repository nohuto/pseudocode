/*
 * XREFs of ??$MakeAndInitialize@VCShortcutInfo@@UIShortcutInfo@@AEAPEBXAEAPEAVCCacheShortcut@@@Details@WRL@Microsoft@@YAJPEAPEAUIShortcutInfo@@AEAPEBXAEAPEAVCCacheShortcut@@@Z @ 0x1805A39FC
 * Callers:
 *     ?_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEBVCCacheShortcut@@@Z @ 0x18014021C (-_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU-$OFFSET@VCCacheDir@.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShortcutInfo@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C5630 (-Release@-$RuntimeClass@U-$InterfaceList@UIShortcutInfo@@VNil@Details@WRL@Microsoft@@@Details@WR.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CShortcutInfo@@QEAA@XZ @ 0x18014499C (--0CShortcutInfo@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801E7F40 (--1-$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCCellArray@@@WRL@Microsoft@@QEAAXPEAVCCellArray@@@Z @ 0x1801E81F4 (-Attach@-$ComPtr@VCCellArray@@@WRL@Microsoft@@QEAAXPEAVCCellArray@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CShortcutInfo,IShortcutInfo,void const * &,CCacheShortcut * &>(
        _QWORD *a1,
        __int64 *a2,
        __int64 *a3)
{
  char *v3; // rbx
  void *v7; // rax
  CShortcutInfo *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned int v11; // esi
  volatile int *v12; // rdx
  __int64 (__fastcall *v13)(char *, volatile int *); // rdi
  LPVOID lpMem; // [rsp+40h] [rbp+8h] BYREF
  void *v16; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v3 = 0LL;
  lpMem = 0LL;
  v7 = operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v7;
  if ( v7 )
  {
    v8 = CShortcutInfo::CShortcutInfo((CShortcutInfo *)v7);
    Microsoft::WRL::ComPtr<CCellArray>::Attach(&lpMem, (__int64)v8);
    v9 = *a3;
    v10 = *a2;
    v16 = 0LL;
    v3 = (char *)lpMem;
    *((_QWORD *)lpMem + 2) = v9;
    *((_QWORD *)v3 + 3) = v10;
    v11 = (**(__int64 (__fastcall ***)(char *, GUID *, _QWORD *))v3)(v3, &GUID_196a4b4f_4540_47fb_b4fb_c8ed348552a0, a1);
  }
  else
  {
    v11 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CCellArray>::~MakeAllocator<CCellArray>(&v16);
  if ( v3 )
  {
    v13 = *(__int64 (__fastcall **)(char *, volatile int *))(*(_QWORD *)v3 + 16LL);
    if ( v13 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShortcutInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShortcutInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v3,
        v12);
    else
      ((void (__fastcall *)(char *))v13)(v3);
  }
  return v11;
}
