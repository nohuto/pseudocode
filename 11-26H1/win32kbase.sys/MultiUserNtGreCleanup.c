/*
 * XREFs of MultiUserNtGreCleanup
 * Callers:
 *     ?Win32KBaseDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 * Callees:
 *     ??1MapViewOfSectionObj@Gre@@QEAA@XZ
 *     ?CleanupRustCode@@YAXXZ
 *     ?Destroy@ScanLookAsideList@@QEAAXXZ
 *     ?Free@PDEV@@SAXPEAV1@H@Z
 *     ?FreePagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?FreeSessionGlobalsArea@Base@Gre@@YAXXZ
 *     ?GrepCloseCurrentProcess@@YAHXZ
 *     ?GrepCloseCurrentProcessPreserveObjectReference@@YAHXZ
 *     ?IsSessionGlobalsAreaAllocated@Base@Gre@@YA_NXZ
 *     ?MultiUserDrvCleanupGraphicsDeviceList@@YAXXZ
 *     ?MultiUserGreCleanupDrivers@@YAXXZ
 *     ?MultiUserGreCleanupEngResources@@YAXXZ
 *     ?MultiUserGreDeleteXLATE@@YAXXZ
 *     ?MultiUserGreHmgOwnAll@@YAXXZ
 *     ?UninitializeReferenceTracker@@YAXXZ
 *     ?UninitializeTypeIsolation@@YAXXZ
 *     _guard_dispatch_icall
 *     DrvNotifySessionStateChange
 *     Feature_PreserveObjectReference__private_IsEnabledNoReportingNoInline
 *     GreDeleteFastMutex
 */

__int64 __fastcall MultiUserNtGreCleanup(Gre::Base *a1)
{
  __int64 v1; // rcx
  Gre::Base *v2; // rcx
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rcx
  int (*v6)(void); // rax
  void (*v7)(void); // rax
  int (*v8)(void); // rax
  __int64 v9; // rcx
  void (*v10)(void); // rax
  char *v11; // rcx
  char *v12; // rcx
  char *v13; // rcx
  char *v14; // rcx
  int (*v15)(void); // rax
  __int64 v16; // rcx
  __int64 (*v17)(void); // rax
  char **v18; // rdi
  void *v19; // rcx
  __int64 v20; // rcx
  int (*v21)(void); // rax
  __int64 (*v22)(void); // rax
  struct PDEV *v23; // rax
  __int64 v24; // rcx
  int (*v25)(void); // rax
  __int64 (*v26)(void); // rax
  struct PDEV *v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rdx
  char *v30; // rcx
  char *v31; // rcx
  char *v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rdx
  char *v35; // rcx
  char *v36; // rcx
  char *v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rax
  void *v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rcx
  char **v43; // rbx
  __int64 v44; // rdi
  char *v45; // rsi
  __int64 UserSessionState; // rax
  __int64 v47; // rcx
  int (*v48)(void); // rax
  void (*v49)(void); // rax
  __int64 v50; // rcx
  int (*v51)(void); // rax
  void (*v52)(void); // rax
  __int64 v53; // rcx
  Gre::Base *v54; // rcx
  int (*v55)(void); // rax
  void (*v56)(void); // rax
  _QWORD v58[4]; // [rsp+20h] [rbp-38h] BYREF
  int v59; // [rsp+40h] [rbp-18h]

  if ( Gre::Base::IsSessionGlobalsAreaAllocated(a1) )
  {
    v3 = *(_QWORD *)(W32GetSessionState(v1) + 88);
    if ( *(_BYTE *)(v3 + 96) )
    {
      *(_DWORD *)(v3 + 3112) = 1;
      MultiUserGreHmgOwnAll();
      v5 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v4) + 24);
      v6 = *(int (**)(void))(v5 + 1072);
      if ( v6 )
      {
        if ( v6() >= 0 )
        {
          v5 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v5) + 24);
          v7 = *(void (**)(void))(v5 + 1080);
          if ( v7 )
          {
            v7();
          }
        }
      }
      if ( *(_QWORD *)(v3 + 8) )
      {
        if ( (unsigned int)Feature_PreserveObjectReference__private_IsEnabledNoReportingNoInline() )
        {
          GrepCloseCurrentProcessPreserveObjectReference();
        }
        else
        {
          GrepCloseCurrentProcess();
        }
      }
      v8 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v5) + 24) + 1120LL);
      if ( v8 )
      {
        if ( v8() >= 0 )
        {
          v10 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v9) + 24) + 1128LL);
          if ( v10 )
          {
            v10();
          }
        }
      }
      v11 = *(char **)(v3 + 1824);
      if ( v11 )
      {
        GreDeleteFastMutex(v11);
        *(_QWORD *)(v3 + 1824) = 0LL;
      }
      MultiUserGreDeleteXLATE((__int64)v11);
      v12 = *(char **)(v3 + 120);
      if ( v12 )
      {
        GreDeleteFastMutex(v12);
      }
      v13 = *(char **)(v3 + 112);
      if ( v13 )
      {
        GreDeleteFastMutex(v13);
      }
      v14 = *(char **)(v3 + 3864);
      if ( v14 )
      {
        GreDeleteFastMutex(v14);
        *(_QWORD *)(v3 + 3864) = 0LL;
      }
      v15 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v14) + 24) + 1104LL);
      if ( v15 && v15() >= 0 )
      {
        v17 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v16) + 24) + 1112LL);
        v18 = v17 ? (char **)v17() : 0LL;
        if ( *v18 )
        {
          GreDeleteFastMutex(*v18);
          *v18 = 0LL;
        }
      }
      v19 = *(void **)(*(_QWORD *)(v3 + 4344) + 32LL);
      if ( v19 )
      {
        ZwClose(v19);
      }
      v20 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v19) + 24);
      v21 = *(int (**)(void))(v20 + 1136);
      if ( v21 )
      {
        if ( v21() >= 0 )
        {
          v20 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v20) + 24);
          v22 = *(__int64 (**)(void))(v20 + 1144);
          if ( v22 )
          {
            v23 = (struct PDEV *)v22();
            if ( v23 )
            {
              PDEV::Free(v23);
            }
          }
        }
      }
      v24 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v20) + 24);
      v25 = *(int (**)(void))(v24 + 1152);
      if ( v25 )
      {
        if ( v25() >= 0 )
        {
          v24 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v24) + 24);
          v26 = *(__int64 (**)(void))(v24 + 1160);
          if ( v26 )
          {
            v27 = (struct PDEV *)v26();
            if ( v27 )
            {
              PDEV::Free(v27);
            }
          }
        }
      }
      MultiUserGreCleanupDrivers(v24);
      MultiUserDrvCleanupGraphicsDeviceList(v28);
      DrvNotifySessionStateChange(1LL, v29);
      v30 = *(char **)(v3 + 2280);
      if ( v30 )
      {
        GreDeleteFastMutex(v30);
        *(_QWORD *)(v3 + 2280) = 0LL;
      }
      v31 = *(char **)(v3 + 2296);
      if ( v31 )
      {
        GreDeleteFastMutex(v31);
        *(_QWORD *)(v3 + 2296) = 0LL;
      }
      v32 = *(char **)(v3 + 2288);
      if ( v32 )
      {
        GreDeleteFastMutex(v32);
        *(_QWORD *)(v3 + 2288) = 0LL;
      }
      UninitializeTypeIsolation((__int64)v32);
      UninitializeReferenceTracker(v33);
      v35 = *(char **)(v3 + 1232);
      if ( v35 )
      {
        GreDeleteFastMutex(v35);
        *(_QWORD *)(v3 + 1232) = 0LL;
      }
      v36 = *(char **)(v3 + 1240);
      if ( v36 )
      {
        GreDeleteFastMutex(v36);
        *(_QWORD *)(v3 + 1240) = 0LL;
      }
      while ( 1 )
      {
        v37 = *(char **)(v3 + 3920);
        if ( !v37 )
        {
          break;
        }
        *(_QWORD *)(v3 + 3920) = *(_QWORD *)v37;
        GreDeleteFastMutex(v37);
      }
      v38 = *(_QWORD *)(v3 + 8);
      if ( v38 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 120LL))(v38);
        *(_QWORD *)(v3 + 8) = 0LL;
      }
      v39 = *(_QWORD *)(v3 + 1856);
      if ( v39 )
      {
        v58[0] = 0LL;
        v58[1] = 0LL;
        v58[2] = v39;
        v58[3] = 0LL;
        v59 = 3;
        *(_QWORD *)(v3 + 1856) = 0LL;
        Gre::MapViewOfSectionObj::~MapViewOfSectionObj((Gre::MapViewOfSectionObj *)v58);
      }
      v40 = *(void **)(v3 + 2272);
      if ( v40 )
      {
        ObfDereferenceObject(v40);
        *(_QWORD *)(v3 + 2272) = 0LL;
      }
      ScanLookAsideList::Destroy((char **)(v3 + 4240), v34);
      v43 = (char **)(v3 + 1880);
      v44 = 31LL;
      do
      {
        v45 = *v43;
        if ( *v43 )
        {
          UserSessionState = W32GetUserSessionState(v42, v41);
          NSInstrumentation::CLeakTrackingAllocator::FreePagedLookasideList(
            (NSInstrumentation::CLeakTrackingAllocator *)(UserSessionState + 73296),
            v45);
          *v43 = 0LL;
        }
        ++v43;
        --v44;
      }
      while ( v44 );
      v47 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v42) + 24);
      v48 = *(int (**)(void))(v47 + 1184);
      if ( v48 )
      {
        if ( v48() >= 0 )
        {
          v47 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v47) + 24);
          v49 = *(void (**)(void))(v47 + 1192);
          if ( v49 )
          {
            v49();
          }
        }
      }
      v50 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v47) + 24);
      v51 = *(int (**)(void))(v50 + 848);
      if ( v51 )
      {
        if ( v51() >= 0 )
        {
          v50 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v50) + 24);
          v52 = *(void (**)(void))(v50 + 856);
          if ( v52 )
          {
            v52();
          }
        }
      }
      MultiUserGreCleanupEngResources(v50);
      v54 = *(Gre::Base **)(W32GetWin32kBaseApiSetTable(v53) + 24);
      v55 = (int (*)(void))*((_QWORD *)v54 + 348);
      if ( v55 )
      {
        if ( v55() >= 0 )
        {
          v54 = *(Gre::Base **)(W32GetWin32kBaseApiSetTable(v54) + 24);
          v56 = (void (*)(void))*((_QWORD *)v54 + 349);
          if ( v56 )
          {
            v56();
          }
        }
      }
      Gre::Base::FreeSessionGlobalsArea(v54);
      CleanupRustCode();
    }
    else
    {
      Gre::Base::FreeSessionGlobalsArea(v2);
    }
  }
  return 1LL;
}
