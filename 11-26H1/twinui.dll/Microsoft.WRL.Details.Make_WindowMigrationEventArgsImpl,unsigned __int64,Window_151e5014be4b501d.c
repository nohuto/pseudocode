/*
 * XREFs of ??$Make@VWindowMigrationEventArgsImpl@@_KURect@Foundation@Windows@@AEAGU234@AEAGAEAW4_SHELL_MIGRATE_WINDOW_REASON@@U234@AEAW4_SHELLSETWINDOWPOS_STATE@@AEAK@Details@WRL@Microsoft@@YA?AV?$ComPtr@VWindowMigrationEventArgsImpl@@@12@$$QEA_K$$QEAURect@Foundation@Windows@@AEAG12AEAW4_SHELL_MIGRATE_WINDOW_REASON@@1AEAW4_SHELLSETWINDOWPOS_STATE@@AEAK@Z
 * Callers:
 *     ?OnShellWindowManagementCallout@WindowManagementEvents@@AEAA_JQEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO@@@Z
 * Callees:
 *     ??0WindowMigrationEventArgsImpl@@QEAA@_KURect@Foundation@Windows@@I1II1II@Z
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIWindowMigrationEventArgs@WindowManagementEvents@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<WindowMigrationEventArgsImpl,unsigned __int64,Windows::Foundation::Rect,unsigned short &,Windows::Foundation::Rect,unsigned short &,enum _SHELL_MIGRATE_WINDOW_REASON &,Windows::Foundation::Rect,enum _SHELLSETWINDOWPOS_STATE &,unsigned long &>(
        __int64 *a1,
        __int64 *a2,
        __int128 *a3,
        unsigned __int16 *a4,
        __int128 *a5,
        unsigned __int16 *a6,
        int *a7,
        __int128 *a8,
        int *a9,
        int *a10)
{
  int v14; // r9d
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  int v17; // edx
  __int64 v18; // rdi
  int v20; // [rsp+40h] [rbp-48h]
  int v21; // [rsp+48h] [rbp-40h]
  __int128 v22; // [rsp+50h] [rbp-38h] BYREF
  __int128 v23; // [rsp+60h] [rbp-28h] BYREF
  __int128 v24; // [rsp+70h] [rbp-18h] BYREF
  void *v25; // [rsp+90h] [rbp+8h] BYREF

  *a1 = 0LL;
  v25 = operator new(112LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v25 )
  {
    v14 = *a4;
    v15 = *a5;
    v22 = *a8;
    v16 = *a3;
    v17 = *a6;
    v21 = *a10;
    v23 = v15;
    v20 = *a9;
    v24 = v16;
    v18 = WindowMigrationEventArgsImpl::WindowMigrationEventArgsImpl(
            (__int64)v25,
            *a2,
            &v24,
            v14,
            &v23,
            v17,
            *a7,
            &v22,
            v20,
            v21,
            v22);
    if ( *a1 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::WindowManagementEvents::IWindowMigrationEventArgs>::Release(*a1);
    }
    *a1 = v18;
    v25 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v25);
  return a1;
}
