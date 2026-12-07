/*
 * XREFs of ?TSJobCallback@@YAXPEAXE@Z
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?AsyncLogoff@@YAKK@Z
 *     ?CleanupSysProcs@@YAXXZ
 *     ?IsProcInSysProcs@@YAH_KPEAX@Z
 *     ?ReadSysProcsFromRegistry@@YAXXZ
 *     ?WLAlloc@@YAPEAX_K@Z
 *     __security_check_cookie
 *     UHHeapFree
 *     WPP_SF_d
 *     WPP_SF_DD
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
  int v14; // ebx
  DWORD LastError; // eax
  DWORD v16; // eax
  __int64 v17; // rcx
  void *v18; // rcx
  void *v19; // rcx
  void *v20; // rcx
  LPDWORD lpReturnLength; // [rsp+20h] [rbp-88h]
  void *v23; // [rsp+40h] [rbp-68h] BYREF
  unsigned int v24; // [rsp+48h] [rbp-60h]
  void *v25[2]; // [rsp+50h] [rbp-58h] BYREF
  __int128 JobObjectInformation; // [rsp+60h] [rbp-48h] BYREF

  v2 = a2;
  v3 = a1;
  v25[0] = a1;
  v4 = 0;
  if ( a2 )
  {
    if ( RtlInitializeCriticalSection(&stru_1400E1210) < 0 )
    {
      return;
    }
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
    {
      goto LABEL_43;
    }
    v6 = 0LL;
    v23 = 0LL;
    v7 = 0LL;
    JobObjectInformation = 0LL;
    if ( QueryInformationJobObject(*(HANDLE *)v3, JobObjectBasicProcessIdList, &JobObjectInformation, 0x10u, 0LL)
      || (v8 = GetLastError(), v8 == 234) )
    {
      if ( !(_DWORD)JobObjectInformation )
      {
        goto LABEL_38;
      }
      v11 = 8 * JobObjectInformation + 8;
      v12 = WLAlloc(v11);
      v6 = v12;
      v23 = v12;
      if ( !v12 )
      {
        goto LABEL_38;
      }
      if ( QueryInformationJobObject(*(HANDLE *)v3, JobObjectBasicProcessIdList, v12, v11, 0LL)
        || (v8 = GetLastError(), v8 == 234) )
      {
        while ( 1 )
        {
          v24 = v4;
          if ( v4 >= v6[1] )
          {
            goto LABEL_38;
          }
          if ( v7 )
          {
            CloseHandle(v7);
          }
          v13 = OpenProcess(0x101000u, 0, v6[2 * v4 + 2]);
          v7 = v13;
          if ( v13 )
          {
            if ( !(unsigned int)IsProcInSysProcs(*(_QWORD *)&v6[2 * v4 + 2], v13) )
            {
              v5 = v7;
              v25[1] = v7;
              v7 = 0LL;
              goto LABEL_38;
            }
          }
          else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                 && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v14 = v6[2 * v4 + 2];
            LastError = GetLastError();
            LODWORD(lpReturnLength) = v14;
            WPP_SF_DD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xAAu,
              (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
              LastError,
              lpReturnLength);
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
        {
          UHHeapFree(&v23);
        }
        if ( v7 )
        {
          CloseHandle(v7);
        }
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
              v16 = GetLastError();
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xABu,
                (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
                v16);
            }
            *((_QWORD *)v3 + 1) = 0LL;
            CloseHandle(*((HANDLE *)v3 + 2));
            *((_QWORD *)v3 + 2) = 0LL;
          }
        }
        if ( !*((_QWORD *)v3 + 1) && !v2 && *(_QWORD *)(*((_QWORD *)v3 + 4) + 32LL) )
        {
          AsyncLogoff((PVOID)0x14);
          UHHeapFree(v25);
          v3 = v25[0];
        }
        if ( v3 )
        {
          v17 = *((_QWORD *)v3 + 1);
        }
        else
        {
          v17 = 0LL;
        }
        v18 = (void *)_InterlockedExchange64((volatile __int64 *)&g_hTSJobCallbackWaitHandle, v17);
        if ( v18 == (void *)-1LL )
        {
          if ( v3 )
          {
            v19 = (void *)*((_QWORD *)v3 + 1);
            if ( v19 )
            {
              UnregisterWait(v19);
              *((_QWORD *)v3 + 1) = 0LL;
            }
            v20 = (void *)*((_QWORD *)v3 + 2);
            if ( v20 )
            {
              CloseHandle(v20);
              *((_QWORD *)v3 + 2) = 0LL;
            }
            UHHeapFree(v25);
          }
          dword_1400E1208 = 1;
        }
        else if ( v18 )
        {
          UnregisterWait(v18);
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
