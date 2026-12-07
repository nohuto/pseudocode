/*
 * XREFs of ?xxxCheckImeShowStatus@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 * Callers:
 *     ?xxxCheckImeShowStatusInThread@@YAHPEAUtagWND@@@Z
 *     ?xxxNotifyImeShowStatus@@YAXPEAUtagWND@@@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _PostMessage
 *     BuildHwndList
 *     FreeHwndList
 *     HMValidateHandleNoSecure
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall xxxCheckImeShowStatus(struct tagWND *a1, struct tagTHREADINFO *a2)
{
  unsigned int v3; // ebx
  struct tagBWL *v4; // rax
  __int64 v5; // rdx
  ULONG64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 *i; // r15
  __int64 v10; // r14
  struct tagWND *v11; // rsi
  int v12; // edx
  int v13; // ecx
  __int64 v14; // r8
  __int64 UserSessionState; // rbx
  int v16; // edx
  int v17; // ecx
  __int64 v18; // r8
  __int64 v19; // rbx
  struct tagWND **v20; // r12
  __int16 *v21; // rcx
  __int16 v22; // bx
  ULONG64 *v23; // rax
  char v24; // r14
  PRKPROCESS *v25; // rcx
  struct tagWND *v26; // rbx
  __int64 v27; // rax
  ULONG64 v29; // [rsp+28h] [rbp-70h]
  ULONG64 *v30; // [rsp+30h] [rbp-68h]
  struct tagTHREADINFO *v31; // [rsp+48h] [rbp-50h]
  struct tagBWL *v32; // [rsp+50h] [rbp-48h]

  v3 = 0;
  v31 = PtiCurrent();
  if ( *(char *)(*((_QWORD *)a1 + 5) + 20LL) < 0 )
  {
    return 0LL;
  }
  v4 = BuildHwndList(*(struct tagWND **)(*((_QWORD *)a1 + 13) + 112LL), 2LL, 0LL, 1LL);
  v32 = v4;
  if ( v4 )
  {
    for ( i = (__int64 *)((char *)v4 + 32); *i != 1; ++i )
    {
      v10 = *i;
      v11 = 0LL;
      PsGetCurrentThreadWin32Thread(v6, v5);
      v6 = *(_QWORD *)(W32GetUserSessionState(v13, v12, v14) + 21040);
      if ( (unsigned __int64)(unsigned __int16)v10 < *(_QWORD *)(v6 + 8) )
      {
        UserSessionState = W32GetUserSessionState(v6, v5, v7);
        v19 = *(_DWORD *)(W32GetUserSessionState(v17, v16, v18) + 21064) * (unsigned int)(unsigned __int16)v10
            + *(_QWORD *)(UserSessionState + 21056);
        v20 = (struct tagWND **)HMPkheFromPhe(v19);
        LOWORD(v10) = WORD1(v10) & 0x7FFF;
        if ( ((WORD1(v10) & 0x7FFF) == *(_WORD *)(v19 + 26)
           || (_WORD)v10 == 0x7FFF
           || !(_WORD)v10 && PsGetCurrentProcessWow64Process())
          && (*(_BYTE *)(v19 + 25) & 1) == 0
          && *(_BYTE *)(v19 + 24) == 1 )
        {
          v11 = *v20;
        }
      }
      if ( v11 && a1 != v11 )
      {
        if ( (*(_WORD *)(*((_QWORD *)v11 + 5) + 42LL) & 0x1000) != 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 938);
        }
        if ( (*(_WORD *)(*((_QWORD *)v11 + 5) + 42LL) & 0x1000) == 0
          && (v21 = *(__int16 **)(*((_QWORD *)v11 + 17) + 8LL),
              v22 = *v21,
              v6 = *(_QWORD *)(W32GetUserSessionState((_DWORD)v21, v5, v7) + 21040),
              v22 == *(_WORD *)(v6 + 898)) )
        {
          v27 = *((_QWORD *)v11 + 5);
          if ( *(_DWORD *)(v27 + 248) )
          {
            v23 = (ULONG64 *)*((_QWORD *)v11 + 35);
          }
          else
          {
            v23 = *(ULONG64 **)(v27 + 296);
          }
        }
        else
        {
          v23 = 0LL;
        }
        v30 = v23;
        if ( v23 && *(char *)(*((_QWORD *)v11 + 5) + 20LL) >= 0 && (!a2 || a2 == *((struct tagTHREADINFO **)v11 + 2)) )
        {
          v24 = 0;
          v25 = *(PRKPROCESS **)(*((_QWORD *)v11 + 2) + 456LL);
          if ( v25 != *((PRKPROCESS **)v31 + 57) )
          {
            KeAttachProcess(*v25);
            v24 = 1;
          }
          v6 = *v30;
          v29 = *v30;
          if ( !*v30 || v29 == -1LL )
          {
            if ( v24 )
            {
              KeDetachProcess();
            }
          }
          else
          {
            v6 = MmUserProbeAddress;
            if ( v29 < MmUserProbeAddress )
            {
              v6 = *v30;
            }
            if ( (*(_DWORD *)(v6 + 44) & 1) != 0 )
            {
              v26 = (struct tagWND *)HMValidateHandleNoSecure(*(_QWORD *)(v29 + 16), 1);
              if ( v26 )
              {
                *(_DWORD *)(v29 + 44) &= ~1u;
              }
            }
            else
            {
              v26 = 0LL;
            }
            if ( v24 )
            {
              KeDetachProcess();
            }
            if ( v26 )
            {
              v6 = *((_QWORD *)v26 + 2);
              if ( v6 )
              {
                if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v6 + 520), 0, 0) & 1) == 0 )
                {
                  PostMessage(v26, 0x282u, 1LL, 0LL);
                }
              }
            }
          }
        }
      }
    }
    FreeHwndList(v32, v5, v7, v8);
    return 1;
  }
  return v3;
}
