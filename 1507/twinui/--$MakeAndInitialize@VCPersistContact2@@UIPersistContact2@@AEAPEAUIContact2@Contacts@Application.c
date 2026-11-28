/*
 * XREFs of ??$MakeAndInitialize@VCPersistContact2@@UIPersistContact2@@AEAPEAUIContact2@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAUIPersistContact2@@AEAPEAUIContact2@Contacts@ApplicationModel@Windows@@@Z @ 0x1803D2148
 * Callers:
 *     ?CPersistContact_CreateForSerialization@@YAJPEAUIContact2@Contacts@ApplicationModel@Windows@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D2CF4 (-CPersistContact_CreateForSerialization@@YAJPEAUIContact2@Contacts@ApplicationModel@Windows@@AEB.c)
 * Callees:
 *     ??4?$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z @ 0x18009DB08 (--4-$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z @ 0x1801BCA00 (-Attach@-$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z.c)
 *     ??0CPersistContact2@@QEAA@XZ @ 0x1803D27C4 (--0CPersistContact2@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPersistContact2,IPersistContact2,Windows::ApplicationModel::Contacts::IContact2 * &>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v2; // rbx
  void *v5; // rax
  CPersistContact2 *v6; // rax
  unsigned int v7; // esi
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  void *v10; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v9 = 0LL;
  v5 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v5;
  if ( v5 )
  {
    v6 = CPersistContact2::CPersistContact2((CPersistContact2 *)v5);
    Microsoft::WRL::ComPtr<CDevicesFlowCF>::Attach(&v9, (__int64)v6);
    v10 = 0LL;
    v2 = v9;
    Microsoft::WRL::ComPtr<ITileNotificationSink>::operator=((__int64 *)(v9 + 32), *a2);
    v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v2)(v2, &GUID_f79b6bbe_1b98_4427_b820_514c42522d08, a1);
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v10);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return v7;
}
