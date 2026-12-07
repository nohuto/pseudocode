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
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned __int64 v12; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  char *v20; // r12
  __int64 v21; // rdx
  __int64 v22; // rcx
  int v23; // ecx
  int v24; // ecx
  unsigned int v25; // edi
  __int64 v27; // rsi
  unsigned int v28; // edi
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  int v33; // ecx
  unsigned __int64 v34; // rdx
  __int64 v35; // rcx
  unsigned int v36; // edi
  int *v37; // rsi
  __int64 UserSessionState; // rax
  __int64 v39; // rcx
  unsigned __int64 v40; // rdx
  unsigned int *v41; // rax
  __int64 v42; // rcx
  unsigned int *v43; // [rsp+28h] [rbp-70h]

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
    v12 = *(unsigned int *)(*((_QWORD *)a1 + 5) + 248LL);
    if ( v7 + 4 > v12 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v12);
      if ( CurrentProcessWin32Process )
      {
        CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      }
      v14 = *((_QWORD *)a1 + 2);
      v15 = *(_QWORD *)(v14 + 456);
      if ( v15 != CurrentProcessWin32Process )
      {
        v16 = (v15 + 304) & -(__int64)(v15 != 0);
        v17 = PsGetCurrentProcessWin32Process(v14);
        if ( v17 )
        {
          v17 &= -(__int64)(*(_QWORD *)v17 != 0LL);
        }
        if ( (unsigned __int8)UIPrivilegeIsolation::CheckAccess((v17 + 304) & -(__int64)(v17 != 0), v16, 0LL) )
        {
          goto LABEL_13;
        }
        v19 = PsGetCurrentProcessWin32Process(v18);
        if ( v19 )
        {
          v19 &= -(__int64)(*(_QWORD *)v19 != 0LL);
        }
        if ( *(int *)(v19 + 12) < 0 )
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
  v20 = (char *)a1 + 40;
  if ( (*(_WORD *)(*((_QWORD *)a1 + 5) + 42LL) & 0x2FFF) == 0 )
  {
    goto LABEL_40;
  }
  v43 = (unsigned int *)safe_cast_wf_to_PDIALOG((__int64)a1);
  if ( v43 )
  {
    if ( !(_DWORD)v7 )
    {
      v25 = *v43;
      *(_QWORD *)v43 = v6;
      goto LABEL_28;
    }
    if ( (_DWORD)v7 == 16 )
    {
      v24 = *(_DWORD *)(*(_QWORD *)v20 + 248LL);
      if ( v24 || *(int *)(*(_QWORD *)v20 + 200LL) < 30 )
      {
        v25 = 0;
        if ( v24 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 673);
        }
        if ( *(int *)(*(_QWORD *)v20 + 200LL) < 30 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 674);
        }
      }
      else
      {
        v25 = v43[4];
        *((_QWORD *)v43 + 2) = v6;
      }
      goto LABEL_28;
    }
    if ( (unsigned int)v7 <= 0x1D )
    {
      v23 = 1415;
      goto LABEL_55;
    }
    goto LABEL_40;
  }
  if ( (int)v7 < 0 )
  {
LABEL_41:
    if ( (unsigned int)(v7 + 21) <= 9 )
    {
      v33 = 547;
      if ( _bittest(&v33, v7 + 21) )
      {
        v25 = xxxSetWindowData(a1, (unsigned int)v7, (unsigned int)v6, v5);
        goto LABEL_28;
      }
    }
LABEL_38:
    v23 = 1413;
LABEL_55:
    UserSetLastError(v23);
    if ( v9 )
    {
      KeDetachProcess();
    }
    return 0LL;
  }
  v27 = *(_QWORD *)(W32GetUserSessionState(v22, v21, v10, v11) + 21040);
  v28 = (*(_WORD *)(*(_QWORD *)v20 + 42LL) & 0x2FFF) - 666;
  if ( (int)v7 >= *(unsigned __int16 *)(v27 + 2LL * v28 + 328)
                - *(unsigned __int16 *)(W32GetUserSessionState(v30, v29, v31, v32) + 72444) )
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
  if ( (*(_WORD *)(*(_QWORD *)v20 + 42LL) & 0x2FFF) != 0x2A7
    || (_DWORD)v7 && ((_DWORD)v7 != 8 || **(_DWORD **)(*(_QWORD *)v20 + 296LL) && *(char *)(*(_QWORD *)v20 + 19LL) >= 0) )
  {
    goto LABEL_38;
  }
LABEL_44:
  v34 = (unsigned int)(*(_DWORD *)(*(_QWORD *)v20 + 200LL) + *(_DWORD *)(*(_QWORD *)v20 + 248LL));
  if ( (unsigned __int64)(unsigned int)v7 + 4 > v34 )
  {
    goto LABEL_38;
  }
  if ( a5 )
  {
    v35 = *(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL);
    if ( _bittest16((const signed __int16 *)(v35 + 6), 8u) )
    {
      v36 = 0;
      v37 = gDefaultServerClasses;
      while ( 1 )
      {
        UserSessionState = W32GetUserSessionState(v35, v34, v10, v11);
        v11 = (unsigned int)*v37;
        v10 = ((unsigned int)*v37 >> 3) & 0x1F;
        v34 = *(_QWORD *)(UserSessionState + 21040);
        v35 = *(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL);
        if ( *(_WORD *)v35 == *(_WORD *)(v34 + 2 * v10 + 868) )
        {
          break;
        }
        ++v36;
        v37 += 12;
        if ( v36 >= 5 )
        {
          goto LABEL_57;
        }
      }
      if ( (int)v7 < gDefaultServerClasses[12 * v36 + 6] )
      {
        if ( (v11 & 0xF8) == 0xB0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 752);
        }
        v23 = 5;
        goto LABEL_55;
      }
    }
  }
LABEL_57:
  v39 = *((_QWORD *)a1 + 5);
  v40 = *(unsigned int *)(v39 + 248);
  if ( (int)v7 + 4LL <= v40 )
  {
    v42 = *((_QWORD *)a1 + 35);
    v25 = *(_DWORD *)(v42 + (int)v7);
    *(_DWORD *)(v42 + (int)v7) = a3;
  }
  else
  {
    v41 = (unsigned int *)(*(_QWORD *)(v39 + 296) + (int)v7 - (int)v40);
    v25 = *v41;
    *v41 = a3;
  }
LABEL_28:
  if ( v9 )
  {
    KeDetachProcess();
  }
  return v25;
}
