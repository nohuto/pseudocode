/*
 * XREFs of ?xxxSetWindowLongPtr@@YA_KPEAUtagWND@@H_KHH@Z
 * Callers:
 *     NtUserSetWindowLongPtr
 *     xxxCsDdeInitialize
 * Callees:
 *     CanSetWindowLong
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     safe_cast_wf_to_PDIALOG
 *     UserSetLastError
 *     xxxSetWindowData
 */

__int64 __fastcall xxxSetWindowLongPtr(struct tagWND *a1, int a2, __int64 a3, unsigned int a4, int a5)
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
  __int64 v23; // rdi
  __int64 v25; // rsi
  unsigned int v26; // edi
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  __int64 v34; // rcx
  unsigned __int64 v35; // rdx
  __int64 v36; // rcx
  unsigned int v37; // edi
  int *v38; // rsi
  __int64 v39; // rcx
  unsigned __int64 v40; // r8
  __int64 *v41; // rax
  __int64 v42; // rcx
  __int64 *v43; // [rsp+28h] [rbp-80h]

  v5 = a4;
  v6 = a3;
  v7 = a2;
  v9 = 0;
  if ( !CanSetWindowLong((__int64)a1) )
  {
    goto LABEL_69;
  }
  if ( (int)v7 >= 0 )
  {
    v10 = *(unsigned int *)(*((_QWORD *)a1 + 5) + 248LL);
    if ( v7 + 8 > v10 )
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
LABEL_69:
        UserSetLastError(5);
        return 0LL;
      }
    }
  }
LABEL_14:
  v18 = (char *)a1 + 40;
  if ( (*(_WORD *)(*((_QWORD *)a1 + 5) + 42LL) & 0x2FFF) == 0 )
  {
    goto LABEL_58;
  }
  v43 = (__int64 *)safe_cast_wf_to_PDIALOG((__int64)a1);
  if ( v43 )
  {
    if ( !(_DWORD)v7 )
    {
      v23 = *v43;
      *v43 = v6;
      goto LABEL_28;
    }
    if ( (_DWORD)v7 == 16 )
    {
      v22 = *(_DWORD *)(*(_QWORD *)v18 + 248LL);
      if ( v22 || *(int *)(*(_QWORD *)v18 + 200LL) < 30 )
      {
        v23 = 0LL;
        if ( v22 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 473);
        }
        if ( *(int *)(*(_QWORD *)v18 + 200LL) < 30 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 474);
        }
      }
      else
      {
        v23 = v43[2];
        v43[2] = v6;
      }
      goto LABEL_28;
    }
    if ( (unsigned int)v7 <= 0x1D )
    {
      v21 = 1415;
      goto LABEL_64;
    }
    goto LABEL_58;
  }
  if ( (int)v7 < 0 )
  {
LABEL_59:
    v23 = xxxSetWindowData(a1, (unsigned int)v7, v6, v5);
    goto LABEL_28;
  }
  v25 = *(_QWORD *)(W32GetUserSessionState(v20, v19) + 21040);
  v26 = (*(_WORD *)(*(_QWORD *)v18 + 42LL) & 0x2FFF) - 666;
  if ( (int)v7 >= *(unsigned __int16 *)(v25 + 2LL * v26 + 328)
                - *(unsigned __int16 *)(W32GetUserSessionState(v28, v27) + 72444) )
  {
    v6 = a3;
    v5 = a4;
LABEL_58:
    if ( (int)v7 < 0 )
    {
      goto LABEL_59;
    }
    goto LABEL_48;
  }
  v29 = *(_QWORD *)v18;
  v30 = *(_WORD *)(*(_QWORD *)v18 + 42LL) & 0x2FFF;
  if ( v30 <= 0x2A6 )
  {
    if ( v30 == 678 || (v31 = v30 - 673) == 0 || (v32 = v31 - 1) == 0 )
    {
LABEL_42:
      if ( (_DWORD)v7 )
      {
LABEL_39:
        v21 = 1413;
LABEL_64:
        UserSetLastError(v21);
        if ( v9 )
        {
          KeDetachProcess();
        }
        return 0LL;
      }
      if ( *(_DWORD *)(v29 + 248) )
      {
        v34 = **((_QWORD **)a1 + 35);
      }
      else
      {
        v34 = **(_QWORD **)(v29 + 296);
      }
      goto LABEL_46;
    }
LABEL_37:
    v33 = v32 - 1;
    if ( v33 && v33 - 1 >= 2 )
    {
      goto LABEL_39;
    }
    goto LABEL_42;
  }
  v32 = v30 - 679;
  if ( v32 )
  {
    goto LABEL_37;
  }
  if ( (_DWORD)v7 != 8 )
  {
    goto LABEL_39;
  }
  v34 = **(_QWORD **)(v29 + 296);
LABEL_46:
  if ( v34 && *(char *)(*(_QWORD *)v18 + 19LL) >= 0 )
  {
    goto LABEL_39;
  }
LABEL_48:
  v35 = (unsigned int)(*(_DWORD *)(*(_QWORD *)v18 + 200LL) + *(_DWORD *)(*(_QWORD *)v18 + 248LL));
  if ( (unsigned __int64)(unsigned int)v7 + 8 > v35 )
  {
    goto LABEL_39;
  }
  if ( a5 )
  {
    v36 = *(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL);
    if ( _bittest16((const signed __int16 *)(v36 + 6), 8u) )
    {
      v37 = 0;
      v38 = gDefaultServerClasses;
      while ( 1 )
      {
        v35 = *(_QWORD *)(W32GetUserSessionState(v36, v35) + 21040);
        v36 = *(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL);
        if ( *(_WORD *)v36 == *(_WORD *)(v35 + 2LL * (((unsigned int)*v38 >> 3) & 0x1F) + 868) )
        {
          break;
        }
        ++v37;
        v38 += 12;
        if ( v37 >= 5 )
        {
          goto LABEL_66;
        }
      }
      if ( (int)v7 < gDefaultServerClasses[12 * v37 + 6] )
      {
        if ( (*v38 & 0xF8) == 0xB0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 577);
        }
        v21 = 5;
        goto LABEL_64;
      }
    }
  }
LABEL_66:
  v39 = *((_QWORD *)a1 + 5);
  v40 = *(unsigned int *)(v39 + 248);
  if ( (int)v7 + 8LL <= v40 )
  {
    v42 = *((_QWORD *)a1 + 35);
    v23 = *(_QWORD *)(v42 + (int)v7);
    *(_QWORD *)(v42 + (int)v7) = a3;
  }
  else
  {
    v41 = (__int64 *)(*(_QWORD *)(v39 + 296) + (int)v7 - (int)v40);
    v23 = *v41;
    *v41 = a3;
  }
LABEL_28:
  if ( v9 )
  {
    KeDetachProcess();
  }
  return v23;
}
