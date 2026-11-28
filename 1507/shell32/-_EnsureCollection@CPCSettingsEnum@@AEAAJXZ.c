/*
 * XREFs of ?_EnsureCollection@CPCSettingsEnum@@AEAAJXZ @ 0x180248354
 * Callers:
 *     ?RunQuery@CPCSettingsEnum@@QEAAJPEAUIItemCollectionFactory@@@Z @ 0x180247E48 (-RunQuery@CPCSettingsEnum@@QEAAJPEAUIItemCollectionFactory@@@Z.c)
 *     ?_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z @ 0x1802485F4 (-_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800B8964 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@PEAUIItemCollection@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCDeferredCollectionNotifier@@$$QEAPEAUIItemCollection@@$$QEAPEAUIUnknown@@@Z @ 0x180245984 (--$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@PEAUIItemCollection@@PEAUIUnknown@@@Detail.c)
 *     ??$MakeAndInitialize@VCItemCollectionSink@@V1@AEBQEAX@Details@WRL@Microsoft@@YAJPEAPEAVCItemCollectionSink@@AEBQEAX@Z @ 0x180245BB0 (--$MakeAndInitialize@VCItemCollectionSink@@V1@AEBQEAX@Details@WRL@Microsoft@@YAJPEAPEAVCItemColl.c)
 *     ?GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z @ 0x18024691C (-GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z.c)
 *     ?_RealizeCollection@CPCSettingsEnum@@AEAAJXZ @ 0x18024997C (-_RealizeCollection@CPCSettingsEnum@@AEAAJXZ.c)
 */

__int64 __fastcall CPCSettingsEnum::_EnsureCollection(CPCSettingsEnum *this)
{
  unsigned int *v1; // r12
  int CountOnBackgroundThread; // esi
  void *v4; // r15
  signed int LastError; // eax
  BOOL v6; // eax
  DWORD v7; // eax
  signed int Error; // eax
  struct IItemCollection *v10; // [rsp+30h] [rbp-40h] BYREF
  BOOL v11; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v12[4]; // [rsp+3Ch] [rbp-34h] BYREF
  struct IUnknown *v13; // [rsp+40h] [rbp-30h] BYREF
  CDeferredCollectionNotifier *v14; // [rsp+48h] [rbp-28h] BYREF
  HANDLE Event; // [rsp+50h] [rbp-20h] BYREF
  struct IUnknown *v16; // [rsp+58h] [rbp-18h] BYREF

  v1 = (unsigned int *)((char *)this + 104);
  CountOnBackgroundThread = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, char *, BOOL *, _BYTE *))(**((_QWORD **)this + 9) + 32LL))(
                              *((_QWORD *)this + 9),
                              1LL,
                              0LL,
                              (char *)this + 104,
                              &v11,
                              v12);
  if ( CountOnBackgroundThread < 0 || v11 )
    return (unsigned int)CountOnBackgroundThread;
  IUnknown_SetSite(*((IUnknown **)this + 9), *((IUnknown **)this + 4));
  if ( *((_DWORD *)this + 13) != 1 )
  {
    CountOnBackgroundThread = CItemCollectionSink::GetCountOnBackgroundThread(
                                *((struct IItemCollection **)this + 9),
                                0LL,
                                v1);
    goto LABEL_29;
  }
  Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  v4 = Event;
  if ( Event == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    CountOnBackgroundThread = LastError;
    if ( LastError > 0 )
      CountOnBackgroundThread = (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
    CountOnBackgroundThread = 0;
  }
  if ( CountOnBackgroundThread < 0 )
    goto LABEL_27;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v13);
  CountOnBackgroundThread = Microsoft::WRL::Details::MakeAndInitialize<CItemCollectionSink,CItemCollectionSink,void * const &>(
                              (__int64 *)&v13,
                              (__int64 *)&Event);
  if ( CountOnBackgroundThread < 0 )
    goto LABEL_25;
  v14 = 0LL;
  v16 = v13;
  v10 = (struct IItemCollection *)*((_QWORD *)this + 9);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
  CountOnBackgroundThread = Microsoft::WRL::Details::MakeAndInitialize<CDeferredCollectionNotifier,CDeferredCollectionNotifier,IItemCollection *,IUnknown *>(
                              &v14,
                              &v10,
                              &v16);
  if ( CountOnBackgroundThread < 0 )
    goto LABEL_24;
  v6 = 0;
  v11 = 0;
  while ( !v6 && !(*(unsigned int (__fastcall **)(char *))(*((_QWORD *)this + 1) + 24LL))((char *)this + 8) )
  {
    v7 = WaitForSingleObject(v4, 0x1F4u);
    if ( v7 == 258 )
    {
      Error = CPCSettingsEnum::_RealizeCollection(this);
LABEL_18:
      CountOnBackgroundThread = Error;
      goto LABEL_19;
    }
    if ( v7 == -1 )
    {
      Error = ResultFromKnownLastError();
      goto LABEL_18;
    }
LABEL_19:
    if ( CountOnBackgroundThread < 0 )
      break;
    CountOnBackgroundThread = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, struct IUnknown **, BOOL *, _BYTE *, struct IItemCollection *))(**((_QWORD **)this + 9) + 32LL))(
                                *((_QWORD *)this + 9),
                                1LL,
                                0LL,
                                &v16,
                                &v11,
                                v12,
                                v10);
    if ( CountOnBackgroundThread < 0 )
      break;
    v6 = v11;
  }
  if ( (*(unsigned int (__fastcall **)(char *))(*((_QWORD *)this + 1) + 24LL))((char *)this + 8) )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 40LL))(*((_QWORD *)this + 9));
LABEL_24:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
LABEL_25:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v13);
  if ( CountOnBackgroundThread >= 0 )
    CountOnBackgroundThread = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, unsigned int *, BOOL *, _BYTE *))(**((_QWORD **)this + 9) + 32LL))(
                                *((_QWORD *)this + 9),
                                1LL,
                                0LL,
                                v1,
                                &v11,
                                v12);
LABEL_27:
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&Event);
LABEL_29:
  IUnknown_SetSite(*((IUnknown **)this + 9), 0LL);
  return (unsigned int)CountOnBackgroundThread;
}
