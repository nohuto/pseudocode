/*
 * XREFs of ?TSJobCallback@@YAXPEAXE@Z @ 0x1400743F0
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007C760 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400159D0 (-WLAlloc@@YAPEAX_K@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x14003F1F8 (-AsyncLogoff@@YAKK@Z.c)
 *     WPP_SF_DD @ 0x1400520C0 (WPP_SF_DD.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     ?CleanupSysProcs@@YAXXZ @ 0x14007073C (-CleanupSysProcs@@YAXXZ.c)
 *     ?IsProcInSysProcs@@YAH_KPEAX@Z @ 0x140072428 (-IsProcInSysProcs@@YAH_KPEAX@Z.c)
 *     ?ReadSysProcsFromRegistry@@YAXXZ @ 0x140072978 (-ReadSysProcsFromRegistry@@YAXXZ.c)
 */

void __fastcall TSJobCallback(PVOID a1, char a2)
{
  char v2; // si
  PVOID v3; // rdi
  unsigned int v4; // r15d
  void *v5; // r13
  _DWORD *v6; // r12
  void *v7; // rsi
  DWORD v8; // eax
  CMachine *v9; // rcx
  unsigned __int16 v10; // dx
  DWORD v11; // ebx
  _DWORD *v12; // rax
  HANDLE v13; // rax
  DWORD LastError; // eax
  DWORD v15; // eax
  __int64 v16; // rcx
  void *v17; // rcx
  void *v18; // rcx
  void *v19; // rcx
  void *v21; // [rsp+40h] [rbp-68h] BYREF
  unsigned int v22; // [rsp+48h] [rbp-60h]
  void *v23[2]; // [rsp+50h] [rbp-58h] BYREF
  __int128 JobObjectInformation; // [rsp+60h] [rbp-48h] BYREF

  v2 = a2;
  v3 = a1;
  v23[0] = a1;
  v4 = 0;
  if ( a2 )
  {
    if ( RtlInitializeCriticalSection(&stru_1400E1210) < 0 )
      return;
    g_pTSJobCallbackLock = &stru_1400E1210;
  }
  RtlEnterCriticalSection(g_pTSJobCallbackLock);
  if ( !dword_1400E1208 )
  {
    v5 = 0LL;
    if ( v2 )
    {
      ReadSysProcsFromRegistry();
      v5 = (void *)*((_QWORD *)v3 + 2);
      *((_QWORD *)v3 + 2) = 0LL;
      *((_QWORD *)v3 + 1) = 0LL;
    }
    if ( *((_QWORD *)v3 + 1) )
    {
      *((_QWORD *)v3 + 1) = 0LL;
      CloseHandle(*((HANDLE *)v3 + 2));
      *((_QWORD *)v3 + 2) = 0LL;
    }
    if ( v5 )
      goto LABEL_43;
    v6 = 0LL;
    v21 = 0LL;
    v7 = 0LL;
    JobObjectInformation = 0LL;
    if ( QueryInformationJobObject(*(HANDLE *)v3, JobObjectBasicProcessIdList, &JobObjectInformation, 0x10u, 0LL)
      || (v8 = GetLastError(), v8 == 234) )
    {
      if ( !(_DWORD)JobObjectInformation )
        goto LABEL_38;
      v11 = 8 * JobObjectInformation + 8;
      v12 = WLAlloc(v11);
      v6 = v12;
      v21 = v12;
      if ( !v12 )
        goto LABEL_38;
      if ( QueryInformationJobObject(*(HANDLE *)v3, JobObjectBasicProcessIdList, v12, v11, 0LL)
        || (v8 = GetLastError(), v8 == 234) )
      {
        while ( 1 )
        {
          v22 = v4;
          if ( v4 >= v6[1] )
            goto LABEL_38;
          if ( v7 )
            CloseHandle(v7);
          v13 = OpenProcess(0x101000u, 0, v6[2 * v4 + 2]);
          v7 = v13;
          if ( v13 )
          {
            if ( !(unsigned int)IsProcInSysProcs(*(_QWORD *)&v6[2 * v4 + 2], v13) )
            {
              v5 = v7;
              v23[1] = v7;
              v7 = 0LL;
              goto LABEL_38;
            }
          }
          else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                 && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            LastError = GetLastError();
            WPP_SF_DD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xAAu,
              (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
              LastError);
          }
          ++v4;
        }
      }
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_38:
        if ( v6 )
          UHHeapFree(&v21);
        if ( v7 )
          CloseHandle(v7);
        v2 = a2;
LABEL_43:
        if ( v5 )
        {
          *((_QWORD *)v3 + 2) = v5;
          if ( !RegisterWaitForSingleObject((PHANDLE)v3 + 1, v5, TSJobCallback, v3, 0xFFFFFFFF, 8u) )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v15 = GetLastError();
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xABu,
                (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
                v15);
            }
            *((_QWORD *)v3 + 1) = 0LL;
            CloseHandle(*((HANDLE *)v3 + 2));
            *((_QWORD *)v3 + 2) = 0LL;
          }
        }
        if ( !*((_QWORD *)v3 + 1) && !v2 && *(_QWORD *)(*((_QWORD *)v3 + 4) + 32LL) )
        {
          AsyncLogoff((PVOID)0x14);
          UHHeapFree(v23);
          v3 = v23[0];
        }
        if ( v3 )
          v16 = *((_QWORD *)v3 + 1);
        else
          v16 = 0LL;
        v17 = (void *)_InterlockedExchange64((volatile __int64 *)&g_hTSJobCallbackWaitHandle, v16);
        if ( v17 == (void *)-1LL )
        {
          if ( v3 )
          {
            v18 = (void *)*((_QWORD *)v3 + 1);
            if ( v18 )
            {
              UnregisterWait(v18);
              *((_QWORD *)v3 + 1) = 0LL;
            }
            v19 = (void *)*((_QWORD *)v3 + 2);
            if ( v19 )
            {
              CloseHandle(v19);
              *((_QWORD *)v3 + 2) = 0LL;
            }
            UHHeapFree(v23);
          }
          dword_1400E1208 = 1;
        }
        else if ( v17 )
        {
          UnregisterWait(v17);
        }
        goto LABEL_68;
      }
      v10 = 169;
    }
    else
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_38;
      }
      v10 = 168;
    }
    WPP_SF_d(*((_QWORD *)v9 + 2), v10, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids, v8);
    goto LABEL_38;
  }
  CleanupSysProcs();
LABEL_68:
  RtlLeaveCriticalSection(g_pTSJobCallbackLock);
}
