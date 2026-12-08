/*
 * XREFs of xxxSetWindowLong
 * Callers:
 *     ?xxxDesktopWndProcWorker@@YA_JPEAUtagWND@@I_K_J@Z
 *     NtUserSetWindowLong
 * Callees:
 *     CanSetWindowLong
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     safe_cast_wf_to_PDIALOG
 *     UserSetLastError
 *     xxxSetWindowData
 */

__int64 __fastcall xxxSetWindowLong(struct tagWND *a1, int a2, unsigned int a3, unsigned int a4, int a5)
{
  unsigned int v5; // edi
  __int64 v6; // rsi
  __int64 v7; // r15
  char v9; // bl
  unsigned __int64 v10; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  char *v18; // r12
  __int64 v19; // rdx
  __int64 v20; // rcx
  int v21; // ecx
  int v22; // ecx
  unsigned int v23; // edi
  __int64 v25; // rsi
  unsigned int v26; // edi
  __int64 v27; // rdx
  __int64 v28; // rcx
  int v29; // ecx
  unsigned __int64 v30; // rdx
  __int64 v31; // rcx
  unsigned int v32; // edi
  int *v33; // rsi
  __int64 v34; // rcx
  unsigned __int64 v35; // rdx
  unsigned int *v36; // rax
  __int64 v37; // rcx
  unsigned int *v38; // [rsp+28h] [rbp-70h]

  v5 = a4;
  v6 = (int)a3;
  v7 = a2;
  v9 = 0;
  if ( !CanSetWindowLong((__int64)a1) )
  {
    goto LABEL_60;
  }
  if ( (int)v7 >= 0 )
  {
    v10 = *(unsigned int *)(*((_QWORD *)a1 + 5) + 248LL);
    if ( v7 + 4 > v10 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v10);
      if ( CurrentProcessWin32Process )
      {
        CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      }
      v12 = *((_QWORD *)a1 + 2);
      v13 = *(_QWORD *)(v12 + 456);
      if ( v13 != CurrentProcessWin32Process )
      {
        v14 = (v13 + 304) & -(__int64)(v13 != 0);
        v15 = PsGetCurrentProcessWin32Process(v12);
        if ( v15 )
        {
          v15 &= -(__int64)(*(_QWORD *)v15 != 0LL);
        }
        if ( (unsigned __int8)UIPrivilegeIsolation::CheckAccess((v15 + 304) & -(__int64)(v15 != 0), v14, 0LL) )
        {
          goto LABEL_13;
        }
        v17 = PsGetCurrentProcessWin32Process(v16);
        if ( v17 )
        {
          v17 &= -(__int64)(*(_QWORD *)v17 != 0LL);
        }
        if ( *(int *)(v17 + 12) < 0 )
        {
LABEL_13:
          KeAttachProcess(**(PRKPROCESS **)(*((_QWORD *)a1 + 2) + 456LL));
          v9 = 1;
          goto LABEL_14;
        }
LABEL_60:
        UserSetLastError(5);
        return 0LL;
      }
    }
  }
LABEL_14:
  v18 = (char *)a1 + 40;
  if ( (*(_WORD *)(*((_QWORD *)a1 + 5) + 42LL) & 0x2FFF) == 0 )
  {
    goto LABEL_40;
  }
  v38 = (unsigned int *)safe_cast_wf_to_PDIALOG((__int64)a1);
  if ( v38 )
  {
    if ( !(_DWORD)v7 )
    {
      v23 = *v38;
      *(_QWORD *)v38 = v6;
      goto LABEL_28;
    }
    if ( (_DWORD)v7 == 16 )
    {
      v22 = *(_DWORD *)(*(_QWORD *)v18 + 248LL);
      if ( v22 || *(int *)(*(_QWORD *)v18 + 200LL) < 30 )
      {
        v23 = 0;
        if ( v22 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 673);
        }
        if ( *(int *)(*(_QWORD *)v18 + 200LL) < 30 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 674);
        }
      }
      else
      {
        v23 = v38[4];
        *((_QWORD *)v38 + 2) = v6;
      }
      goto LABEL_28;
    }
    if ( (unsigned int)v7 <= 0x1D )
    {
      v21 = 1415;
      goto LABEL_55;
    }
    goto LABEL_40;
  }
  if ( (int)v7 < 0 )
  {
LABEL_41:
    if ( (unsigned int)(v7 + 21) <= 9 )
    {
      v29 = 547;
      if ( _bittest(&v29, v7 + 21) )
      {
        v23 = xxxSetWindowData(a1, (unsigned int)v7, (unsigned int)v6, v5);
        goto LABEL_28;
      }
    }
LABEL_38:
    v21 = 1413;
LABEL_55:
    UserSetLastError(v21);
    if ( v9 )
    {
      KeDetachProcess();
    }
    return 0LL;
  }
  v25 = *(_QWORD *)(W32GetUserSessionState(v20, v19) + 21040);
  v26 = (*(_WORD *)(*(_QWORD *)v18 + 42LL) & 0x2FFF) - 666;
  if ( (int)v7 >= *(unsigned __int16 *)(v25 + 2LL * v26 + 328)
                - *(unsigned __int16 *)(W32GetUserSessionState(v28, v27) + 72444) )
  {
    LODWORD(v6) = a3;
    v5 = a4;
LABEL_40:
    if ( (int)v7 < 0 )
    {
      goto LABEL_41;
    }
    goto LABEL_44;
  }
  if ( (*(_WORD *)(*(_QWORD *)v18 + 42LL) & 0x2FFF) != 0x2A7
    || (_DWORD)v7 && ((_DWORD)v7 != 8 || **(_DWORD **)(*(_QWORD *)v18 + 296LL) && *(char *)(*(_QWORD *)v18 + 19LL) >= 0) )
  {
    goto LABEL_38;
  }
LABEL_44:
  v30 = (unsigned int)(*(_DWORD *)(*(_QWORD *)v18 + 200LL) + *(_DWORD *)(*(_QWORD *)v18 + 248LL));
  if ( (unsigned __int64)(unsigned int)v7 + 4 > v30 )
  {
    goto LABEL_38;
  }
  if ( a5 )
  {
    v31 = *(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL);
    if ( _bittest16((const signed __int16 *)(v31 + 6), 8u) )
    {
      v32 = 0;
      v33 = gDefaultServerClasses;
      while ( 1 )
      {
        v30 = *(_QWORD *)(W32GetUserSessionState(v31, v30) + 21040);
        v31 = *(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL);
        if ( *(_WORD *)v31 == *(_WORD *)(v30 + 2LL * (((unsigned int)*v33 >> 3) & 0x1F) + 868) )
        {
          break;
        }
        ++v32;
        v33 += 12;
        if ( v32 >= 5 )
        {
          goto LABEL_57;
        }
      }
      if ( (int)v7 < gDefaultServerClasses[12 * v32 + 6] )
      {
        if ( (*v33 & 0xF8) == 0xB0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 752);
        }
        v21 = 5;
        goto LABEL_55;
      }
    }
  }
LABEL_57:
  v34 = *((_QWORD *)a1 + 5);
  v35 = *(unsigned int *)(v34 + 248);
  if ( (int)v7 + 4LL <= v35 )
  {
    v37 = *((_QWORD *)a1 + 35);
    v23 = *(_DWORD *)(v37 + (int)v7);
    *(_DWORD *)(v37 + (int)v7) = a3;
  }
  else
  {
    v36 = (unsigned int *)(*(_QWORD *)(v34 + 296) + (int)v7 - (int)v35);
    v23 = *v36;
    *v36 = a3;
  }
LABEL_28:
  if ( v9 )
  {
    KeDetachProcess();
  }
  return v23;
}
