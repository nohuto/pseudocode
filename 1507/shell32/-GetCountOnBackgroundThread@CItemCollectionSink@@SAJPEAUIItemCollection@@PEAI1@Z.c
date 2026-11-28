/*
 * XREFs of ?GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z @ 0x18024691C
 * Callers:
 *     ?_EnsureCollection@CPCSettingsEnum@@AEAAJXZ @ 0x180248354 (-_EnsureCollection@CPCSettingsEnum@@AEAAJXZ.c)
 *     sub_18036C36C @ 0x18036C36C (sub_18036C36C.c)
 *     ?GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18036CDE0 (-GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x1800B1048 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@PEAUIItemCollection@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCDeferredCollectionNotifier@@$$QEAPEAUIItemCollection@@$$QEAPEAUIUnknown@@@Z @ 0x180245984 (--$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@PEAUIItemCollection@@PEAUIUnknown@@@Detail.c)
 *     ??$MakeAndInitialize@VCItemCollectionSink@@V1@AEBQEAX@Details@WRL@Microsoft@@YAJPEAPEAVCItemCollectionSink@@AEBQEAX@Z @ 0x180245BB0 (--$MakeAndInitialize@VCItemCollectionSink@@V1@AEBQEAX@Details@WRL@Microsoft@@YAJPEAPEAVCItemColl.c)
 */

__int64 __fastcall CItemCollectionSink::GetCountOnBackgroundThread(
        struct IItemCollection *a1,
        unsigned int *a2,
        unsigned int *a3)
{
  unsigned int *v5; // r13
  void *v6; // r14
  int v7; // esi
  int v8; // eax
  HWND v9; // rcx
  struct IItemCollection *v11; // [rsp+30h] [rbp-40h] BYREF
  BOOL v12[2]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v13; // [rsp+40h] [rbp-30h] BYREF
  __int64 v14; // [rsp+48h] [rbp-28h] BYREF
  CDeferredCollectionNotifier *v15; // [rsp+50h] [rbp-20h] BYREF
  int v16; // [rsp+58h] [rbp-18h] BYREF

  v11 = a1;
  *a3 = 0;
  v16 = 0;
  v5 = (unsigned int *)&v16;
  if ( a2 )
    v5 = a2;
  *(_QWORD *)v12 = CreateEventW(0LL, 1, 0, 0LL);
  v6 = *(void **)v12;
  if ( !*(_QWORD *)v12 )
    return (unsigned int)-2147024882;
  v14 = 0LL;
  v15 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v13);
  (**(void (__fastcall ***)(struct IItemCollection *, GUID *, __int64 *))a1)(
    a1,
    &GUID_e6a1f563_dde0_4f13_b195_fc0966be997b,
    &v13);
  if ( v13 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 24LL))(v13, *(_QWORD *)v12);
LABEL_9:
    v7 = v8;
    if ( v8 >= 0 )
    {
      v12[0] = 0;
      while ( 1 )
      {
        v7 = (*(__int64 (__fastcall **)(struct IItemCollection *, __int64, _QWORD, unsigned int *, BOOL *, unsigned int *, struct IItemCollection *))(*(_QWORD *)a1 + 32LL))(
               a1,
               1LL,
               0LL,
               a3,
               v12,
               v5,
               v11);
        if ( v7 < 0 || v12[0] )
          break;
        SHProcessMessagesUntilEvent(v9, v6, 0xFFFFFFFF);
      }
      if ( v7 == -2147020590 )
      {
        *a3 = 0;
        v7 = 0;
      }
    }
    goto LABEL_16;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v14);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CItemCollectionSink,CItemCollectionSink,void * const &>(
         &v14,
         (__int64 *)v12);
  if ( v7 >= 0 )
  {
    *(_QWORD *)v12 = v14;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v15);
    v8 = Microsoft::WRL::Details::MakeAndInitialize<CDeferredCollectionNotifier,CDeferredCollectionNotifier,IItemCollection *,IUnknown *>(
           &v15,
           &v11,
           (struct IUnknown **)v12);
    goto LABEL_9;
  }
LABEL_16:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v14);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v15);
  if ( v13 )
    (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v13 + 32LL))(v13, v6);
  CloseHandle(v6);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v13);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v15);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v14);
  return (unsigned int)v7;
}
