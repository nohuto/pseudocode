/*
 * XREFs of ?vCleanupDCs@@YAXK@Z
 * Callers:
 *     ?GrepCloseCurrentProcess@@YAHXZ
 *     MultiUserCleanupDCs
 * Callees:
 *     ??$GreAcquireSemaphore@$0BE@$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$0BE@$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0DCOBJ@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ?bCleanDC@XDCOBJ@@QEAAH_N@Z
 *     ?bOwnedBy@ENTRYOBJ@@QEBAHK@Z
 *     ?GrepSetDCOwnerEx@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@KHH@Z
 *     ?HmgLock@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     _guard_dispatch_icall
 *     GrepDeleteDC
 *     HmgCheckDCForPrivateReferences
 *     HmgIsProcessCleanupRequiredByW32Pid
 *     HmgSafeNextObjt
 *     HmgSetLock
 *     XFERDCOBJ_bEndXfer
 */

void __fastcall vCleanupDCs(__int64 a1)
{
  __int64 v1; // rbp
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // r8
  unsigned int i; // ecx
  DC *v6; // r14
  struct HOBJ__ *v7; // rdi
  ENTRYOBJ *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r8
  DC *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rax
  unsigned int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rdx
  unsigned int Objt; // esi
  __int64 v28; // r8
  __int64 v29; // [rsp+40h] [rbp-68h]
  DC *v30[8]; // [rsp+50h] [rbp-58h] BYREF
  DC *v31; // [rsp+B8h] [rbp+10h] BYREF

  v1 = (unsigned int)a1;
  v31 = 0LL;
  v2 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  if ( HmgIsProcessCleanupRequiredByW32Pid(v1) )
  {
    GreAcquireSemaphore<20,>((__int64 *)v2, v3, v4);
    for ( i = 0; ; i = Objt )
    {
      Objt = HmgSafeNextObjt(i, 1, (__int64 **)&v31);
      if ( !Objt )
      {
        break;
      }
      v6 = v31;
      v7 = *(struct HOBJ__ **)v31;
      v8 = (ENTRYOBJ *)(*(__int64 (__fastcall **)(_QWORD, DC *))(**(_QWORD **)(v2 + 8) + 8LL))(*(_QWORD *)(v2 + 8), v31);
      if ( v8 )
      {
        if ( ENTRYOBJ::bOwnedBy(v8, v1) )
        {
          GreReleaseSemaphoreExclusive<20,>((__int64 *)v2, v9, v11);
          while ( *((_DWORD *)v6 + 534) && !(unsigned int)XFERDCOBJ_bEndXfer((__int64)v7) )
          {
            KeDelayExecutionThread(0, 0, *(PLARGE_INTEGER *)(v2 + 2280));
          }
          HmgSetLock((__int64)v7);
          if ( !(unsigned int)GrepDeleteDC((HDC)v7, 12582912) )
          {
            GrepSetDCOwnerEx((struct Gre::Base::SESSION_GLOBALS *)v2, v7, -2147483630, 1, 0);
          }
          GreAcquireSemaphore<20,>((__int64 *)v2, v12, v13);
        }
        else if ( (*(_DWORD *)(v10 + 8) & 0xFFFFFFFE) == 0 || (*(_DWORD *)(v10 + 8) & 0xFFFFFFFE) == 0x80000012 )
        {
          while ( 1 )
          {
            DCOBJ::DCOBJ((DCOBJ *)v30);
            v14 = (DC *)HmgLock((__int64)v30[2], (unsigned int)v7, 1, 1);
            v30[0] = v14;
            if ( v14 )
            {
              break;
            }
            GreReleaseSemaphoreExclusive<20,>((__int64 *)v2, v15, v16);
            KeDelayExecutionThread(0, 0, *(PLARGE_INTEGER *)(v2 + 2280));
            GreAcquireSemaphore<20,>((__int64 *)v2, v17, v18);
            v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v2 + 8) + 16LL))(
                    *(_QWORD *)(v2 + 8),
                    (unsigned __int16)v7 | ((unsigned int)v7 >> 8) & 0xFF0000);
            if ( !v19 )
            {
              goto LABEL_23;
            }
            if ( *(_BYTE *)(v19 + 14) != 1 )
            {
              goto LABEL_23;
            }
            v20 = *(_DWORD *)(v19 + 8) & 0xFFFFFFFE;
            if ( v20 )
            {
              if ( v20 != -2147483630 )
              {
                goto LABEL_23;
              }
            }
            DCOBJ::~DCOBJ((DCOBJ *)v30);
          }
          if ( (*((_DWORD *)v14 + 9) & 0x2000000) == 0 && (unsigned int)HmgCheckDCForPrivateReferences(v6, v1) )
          {
            GreReleaseSemaphoreExclusive<20,>((__int64 *)v2, v21, v22);
            LODWORD(v29) = 0;
            DbgkWerCaptureLiveKernelDump(
              (__int64)L"win32kfull.sys",
              400LL,
              8LL,
              (__int64)v30[0],
              v1,
              0LL,
              0LL,
              0LL,
              v29);
            XDCOBJ::bCleanDC(v30, 0, v23);
            GreAcquireSemaphore<20,>((__int64 *)v2, v24, v25);
          }
LABEL_23:
          DCOBJ::~DCOBJ((DCOBJ *)v30);
        }
      }
    }
    GreReleaseSemaphoreExclusive<20,>((__int64 *)v2, v26, v28);
  }
}
