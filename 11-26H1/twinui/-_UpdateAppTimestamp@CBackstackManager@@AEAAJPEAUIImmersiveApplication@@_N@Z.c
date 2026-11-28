/*
 * XREFs of ?_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x180056154
 * Callers:
 *     ?ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180055FE0 (-ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHW.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x180018A9C (-SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800192E0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z @ 0x180056740 (-GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBackstackManager::_UpdateAppTimestamp(
        CBackstackManager *this,
        struct IImmersiveApplication *a2,
        struct _FILETIME *a3)
{
  int v3; // r14d
  __int64 (__fastcall *v6)(struct IImmersiveApplication *, _QWORD, GUID *, __int64 *); // rbx
  __int64 *v7; // rax
  FILETIME v8; // rcx
  __int64 v9; // rcx
  void *v10; // rbx
  int (__fastcall *v11)(void *, struct IImmersiveApplication *, FILETIME *); // rdi
  FILETIME v12; // rcx
  void *v13; // rcx
  const struct _FILETIME *v15; // r8
  FILETIME v16; // rbx
  void *ppvOut; // [rsp+30h] [rbp-20h] BYREF
  __int16 v18; // [rsp+38h] [rbp-18h] BYREF
  FILETIME v19; // [rsp+40h] [rbp-10h]
  FILETIME FileTime1; // [rsp+88h] [rbp+38h] BYREF

  v3 = 0;
  FileTime1 = 0LL;
  if ( (_BYTE)a3 )
  {
    v6 = *(__int64 (__fastcall **)(struct IImmersiveApplication *, _QWORD, GUID *, __int64 *))(*(_QWORD *)a2 + 48LL);
    v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>((__int64 *)&FileTime1);
    v3 = v6(a2, 0LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, v7);
    if ( v3 >= 0 )
    {
      v16 = FileTime1;
      if ( FileTime1 )
        (*(void (__fastcall **)(FILETIME))(**(_QWORD **)&FileTime1 + 8LL))(FileTime1);
      v18 = 64;
      v19 = BackstackHelpers::s_FILETIME_MAX;
      v3 = (*(__int64 (__fastcall **)(FILETIME, __int128 *, __int16 *))(**(_QWORD **)&v16 + 48LL))(
             v16,
             &PKEY_ImmersiveApplication_VisibleTime,
             &v18);
      (*(void (__fastcall **)(FILETIME))(**(_QWORD **)&v16 + 16LL))(v16);
    }
    v8 = FileTime1;
    if ( FileTime1 )
    {
      FileTime1 = 0LL;
      (*(void (__fastcall **)(FILETIME))(**(_QWORD **)&v8 + 16LL))(v8);
    }
    v9 = *((_QWORD *)this + 17);
    if ( v9 )
      (*(void (__fastcall **)(__int64, struct IImmersiveApplication *, __int64))(*(_QWORD *)v9 + 24LL))(v9, a2, 1LL);
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 2),
           &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
           &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
           &ppvOut) >= 0 )
    {
      v10 = ppvOut;
      FileTime1 = 0LL;
      v11 = *(int (__fastcall **)(void *, struct IImmersiveApplication *, FILETIME *))(*(_QWORD *)ppvOut + 56LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&FileTime1);
      if ( v11(v10, a2, &FileTime1) >= 0 )
        (*(void (__fastcall **)(FILETIME, __int64))(**(_QWORD **)&FileTime1 + 224LL))(FileTime1, 1LL);
      v12 = FileTime1;
      if ( FileTime1 )
      {
        FileTime1 = 0LL;
        (*(void (__fastcall **)(FILETIME))(**(_QWORD **)&v12 + 16LL))(v12);
      }
    }
    v13 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  else
  {
    BackstackHelpers::GetBackstackTimestampForApp(a2, (struct IImmersiveApplication *)&FileTime1, a3);
    if ( !CompareFileTime(&FileTime1, &BackstackHelpers::s_FILETIME_MAX) )
    {
      FileTime1 = 0LL;
      GetSystemTimeAsFileTime(&FileTime1);
      return (unsigned int)BackstackHelpers::SetBackstackTimestampForApp(
                             a2,
                             (struct IImmersiveApplication *)&FileTime1,
                             v15);
    }
  }
  return (unsigned int)v3;
}
