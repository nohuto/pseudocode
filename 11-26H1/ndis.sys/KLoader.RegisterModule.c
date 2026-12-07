/*
 * XREFs of ?RegisterModule@KLoader@@QEAAJPEAU_DRIVER_OBJECT@@PEBU_UNICODE_STRING@@PEAXPEBU_KLOADER_MODULE_CHARACTERISTICS@@@Z
 * Callers:
 *     KLoaderRegisterModule
 * Callees:
 *     ??0KLockThisExclusive@@QEAA@AEAVKPushLockBase@@@Z
 *     ??1KLockHolder@@QEAA@XZ
 *     ??4?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ?DereferenceKModule@KLoader@@AEAAXPEAUKModule@@@Z
 *     ?DuplicateUnicodeString@Rtl@@YA?AV?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@AEBU_UNICODE_STRING@@K@Z
 *     ?FindModuleByGuidLocked@KLoader@@AEAAPEAUKModule@@AEBU_GUID@@@Z
 *     ?Open@DriverService@@QEAAJPEAU_DRIVER_OBJECT@@PEBU_UNICODE_STRING@@@Z
 *     ?reset@?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@QEAAXPEAU_UNICODE_STRING@@@Z
 *     CreateKModule
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF__guid_
 *     WPP_RECORDER_SF__guid_d
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_qD
 */

__int64 __fastcall KLoader::RegisterModule(
        KLoader *this,
        struct _DRIVER_OBJECT *a2,
        struct _UNICODE_STRING *a3,
        void *a4,
        const struct _KLOADER_MODULE_CHARACTERISTICS *a5)
{
  const struct _KLOADER_MODULE_CHARACTERISTICS *v5; // rbx
  PULONG_PTR v6; // r13
  unsigned __int16 v8; // r9
  __int128 *v9; // r12
  __int64 v10; // r8
  __int64 v11; // r9
  struct KModule *ModuleByGuidLocked; // rax
  struct KModule *v13; // r14
  void **v14; // r15
  unsigned int v15; // r14d
  unsigned int KModule; // eax
  PULONG_PTR *v17; // rcx
  void **v18; // rax
  unsigned int v19; // esi
  int v20; // eax
  const void **v21; // [rsp+48h] [rbp-41h]
  struct KModule *v22; // [rsp+50h] [rbp-39h]
  struct KModule *v23; // [rsp+58h] [rbp-31h]
  struct KModule *v24; // [rsp+60h] [rbp-29h]
  struct KModule *v25; // [rsp+68h] [rbp-21h]
  __int128 v26; // [rsp+78h] [rbp-11h] BYREF
  KLockThisExclusive v27; // [rsp+88h] [rbp-1h] BYREF
  struct KModule *v28; // [rsp+E8h] [rbp+5Fh]
  struct KModule *v30; // [rsp+F8h] [rbp+6Fh] BYREF
  void *v31; // [rsp+100h] [rbp+77h]

  v31 = a4;
  v30 = (struct KModule *)a3;
  v5 = a5;
  v6 = PushLock;
  if ( *(_DWORD *)a5 < 0x30u )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        1u,
        0xAu,
        (LPGUID)&WPP_ef150b59fbd93ec88cf27400477d67dd_Traceguids,
        *(_DWORD *)a5);
    }
    return 3221225476LL;
  }
  v21 = (const void **)((char *)a5 + 24);
  if ( !*((_WORD *)a5 + 12) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v8 = 11;
LABEL_11:
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        1u,
        v8,
        (LPGUID)&WPP_ef150b59fbd93ec88cf27400477d67dd_Traceguids);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  if ( !*((_QWORD *)a5 + 5) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v8 = 12;
      goto LABEL_11;
    }
    return 3221225485LL;
  }
  KLockThisExclusive::KLockThisExclusive(&v27, (struct KPushLockBase *)PushLock);
  v9 = (__int128 *)((char *)v5 + 4);
  ModuleByGuidLocked = KLoader::FindModuleByGuidLocked((KLoader *)v6, (const struct _GUID *)((char *)v5 + 4), v10, v11);
  v30 = ModuleByGuidLocked;
  v13 = ModuleByGuidLocked;
  *(_QWORD *)&v26 = ModuleByGuidLocked;
  v14 = (void **)ModuleByGuidLocked;
  v28 = ModuleByGuidLocked;
  v22 = ModuleByGuidLocked;
  v23 = ModuleByGuidLocked;
  v24 = ModuleByGuidLocked;
  v25 = ModuleByGuidLocked;
  if ( !ModuleByGuidLocked )
  {
    if ( ndisKLoaderAreBootDriversLoaded )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF__guid_(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          1u,
          0xDu,
          (LPGUID)&WPP_ef150b59fbd93ec88cf27400477d67dd_Traceguids,
          (__int64)v9);
      }
      v15 = -1073741637;
LABEL_23:
      KLockHolder::~KLockHolder(&v27);
      return v15;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF__guid_(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        1u,
        0xEu,
        (LPGUID)&WPP_ef150b59fbd93ec88cf27400477d67dd_Traceguids,
        (__int64)v9);
    }
    v26 = *v9;
    KModule = CreateKModule((unsigned int *)&v26, (__int64 *)&v30);
    v15 = KModule;
    if ( KModule )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF__guid_d(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          1u,
          0xFu,
          (LPGUID)&WPP_ef150b59fbd93ec88cf27400477d67dd_Traceguids,
          (__int64)v9,
          KModule);
      }
      goto LABEL_23;
    }
    v17 = (PULONG_PTR *)v6[2];
    if ( *v17 != v6 + 1 )
    {
      __fastfail(3u);
    }
    v13 = v30;
    v14 = (void **)v30;
    v28 = v30;
    v22 = v30;
    v23 = v30;
    *(_QWORD *)v30 = v6 + 1;
    v14[1] = v17;
    *v17 = (PULONG_PTR)v14;
    v6[2] = (unsigned __int64)v14;
    ModuleByGuidLocked = (struct KModule *)v14;
    *(_QWORD *)&v26 = v14;
    *((_BYTE *)v14 + 136) = 1;
    v24 = (struct KModule *)v14;
    v25 = (struct KModule *)v14;
  }
  ++*((_DWORD *)ModuleByGuidLocked + 4);
  KLockHolder::~KLockHolder(&v27);
  v18 = (void **)Rtl::DuplicateUnicodeString(&v30, v21, 0x62694C4Eu);
  wistd::unique_ptr<_UNICODE_STRING,KFreePool<_UNICODE_STRING>>::operator=(v14 + 5, v18);
  wistd::unique_ptr<_UNICODE_STRING,KFreePool<_UNICODE_STRING>>::reset((void **)&v30, 0LL);
  if ( *((_QWORD *)v28 + 5) )
  {
    v19 = DriverService::Open(v14 + 6, a2, (struct _UNICODE_STRING *)v21);
    if ( v19 )
    {
      KLoader::DereferenceKModule(v6, v13);
      return v19;
    }
    else
    {
      *((_QWORD *)v22 + 12) = v31;
      *((_QWORD *)v23 + 13) = *((_QWORD *)a5 + 5);
      if ( *((_BYTE *)v24 + 136) )
      {
        KLockThisExclusive::KLockThisExclusive(&v27, (struct KPushLockBase *)v25 + 7);
        v20 = *((_DWORD *)v25 + 16) + 1;
        *((_DWORD *)v25 + 16) = v20;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qD(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            1u,
            0xEu,
            (LPGUID)&WPP_ab835b9d52e13f34949e286b28d58b38_Traceguids,
            (char *)v25 + 48,
            v20);
        }
        KLockHolder::~KLockHolder(&v27);
        KLockThisExclusive::KLockThisExclusive(&v27, (struct KPushLockBase *)v6);
        ++*(_DWORD *)(v26 + 16);
        KLockHolder::~KLockHolder(&v27);
      }
      KLoader::DereferenceKModule(v6, v13);
      return 0LL;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF__guid_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        1u,
        0x10u,
        (LPGUID)&WPP_ef150b59fbd93ec88cf27400477d67dd_Traceguids,
        (__int64)v9);
    }
    return 3221225626LL;
  }
}
