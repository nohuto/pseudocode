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
  __int64 v10; // r8
  unsigned __int64 v11; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  char *v19; // r12
  int v20; // edx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  __int64 v24; // rdi
  __int64 v26; // rsi
  unsigned int v27; // edi
  int v28; // edx
  int v29; // ecx
  __int64 v30; // r8
  __int64 v31; // rdx
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  unsigned int v35; // ecx
  __int64 v36; // rcx
  unsigned __int64 v37; // rdx
  __int64 v38; // rcx
  unsigned int v39; // edi
  int *v40; // rsi
  __int64 UserSessionState; // rax
  __int64 v42; // rcx
  unsigned __int64 v43; // r8
  __int64 *v44; // rax
  __int64 v45; // rcx
  __int64 *v46; // [rsp+28h] [rbp-80h]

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
    v11 = *(unsigned int *)(*((_QWORD *)a1 + 5) + 248LL);
    if ( v7 + 8 > v11 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v11);
      if ( CurrentProcessWin32Process )
      {
        CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      }
      v13 = *((_QWORD *)a1 + 2);
      v14 = *(_QWORD *)(v13 + 456);
      if ( v14 != CurrentProcessWin32Process )
      {
        v15 = (v14 + 304) & -(__int64)(v14 != 0);
        v16 = PsGetCurrentProcessWin32Process(v13);
        if ( v16 )
        {
          v16 &= -(__int64)(*(_QWORD *)v16 != 0LL);
        }
        if ( (unsigned __int8)UIPrivilegeIsolation::CheckAccess((v16 + 304) & -(__int64)(v16 != 0), v15, 0LL) )
        {
          goto LABEL_13;
        }
        v18 = PsGetCurrentProcessWin32Process(v17);
        if ( v18 )
        {
          v18 &= -(__int64)(*(_QWORD *)v18 != 0LL);
        }
        if ( *(int *)(v18 + 12) < 0 )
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
  v19 = (char *)a1 + 40;
  if ( (*(_WORD *)(*((_QWORD *)a1 + 5) + 42LL) & 0x2FFF) == 0 )
  {
    goto LABEL_58;
  }
  v46 = (__int64 *)safe_cast_wf_to_PDIALOG((__int64)a1);
  if ( v46 )
  {
    if ( !(_DWORD)v7 )
    {
      v24 = *v46;
      *v46 = v6;
      goto LABEL_28;
    }
    if ( (_DWORD)v7 == 16 )
    {
      v23 = *(_DWORD *)(*(_QWORD *)v19 + 248LL);
      if ( v23 || *(int *)(*(_QWORD *)v19 + 200LL) < 30 )
      {
        v24 = 0LL;
        if ( v23 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 473);
        }
        if ( *(int *)(*(_QWORD *)v19 + 200LL) < 30 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 474);
        }
      }
      else
      {
        v24 = v46[2];
        v46[2] = v6;
      }
      goto LABEL_28;
    }
    if ( (unsigned int)v7 <= 0x1D )
    {
      v22 = 1415;
      goto LABEL_64;
    }
    goto LABEL_58;
  }
  if ( (int)v7 < 0 )
  {
LABEL_59:
    v24 = xxxSetWindowData(a1, (unsigned int)v7, v6, v5);
    goto LABEL_28;
  }
  v26 = *(_QWORD *)(W32GetUserSessionState(v21, v20, v10) + 21040);
  v27 = (*(_WORD *)(*(_QWORD *)v19 + 42LL) & 0x2FFF) - 666;
  if ( (int)v7 >= *(unsigned __int16 *)(v26 + 2LL * v27 + 328)
                - *(unsigned __int16 *)(W32GetUserSessionState(v29, v28, v30) + 72444) )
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
  v31 = *(_QWORD *)v19;
  v32 = *(_WORD *)(*(_QWORD *)v19 + 42LL) & 0x2FFF;
  if ( v32 <= 0x2A6 )
  {
    if ( v32 == 678 || (v33 = v32 - 673) == 0 || (v34 = v33 - 1) == 0 )
    {
LABEL_42:
      if ( (_DWORD)v7 )
      {
LABEL_39:
        v22 = 1413;
LABEL_64:
        UserSetLastError(v22);
        if ( v9 )
        {
          KeDetachProcess();
        }
        return 0LL;
      }
      if ( *(_DWORD *)(v31 + 248) )
      {
        v36 = **((_QWORD **)a1 + 35);
      }
      else
      {
        v36 = **(_QWORD **)(v31 + 296);
      }
      goto LABEL_46;
    }
LABEL_37:
    v35 = v34 - 1;
    if ( v35 && v35 - 1 >= 2 )
    {
      goto LABEL_39;
    }
    goto LABEL_42;
  }
  v34 = v32 - 679;
  if ( v34 )
  {
    goto LABEL_37;
  }
  if ( (_DWORD)v7 != 8 )
  {
    goto LABEL_39;
  }
  v36 = **(_QWORD **)(v31 + 296);
LABEL_46:
  if ( v36 && *(char *)(*(_QWORD *)v19 + 19LL) >= 0 )
  {
    goto LABEL_39;
  }
LABEL_48:
  v37 = (unsigned int)(*(_DWORD *)(*(_QWORD *)v19 + 200LL) + *(_DWORD *)(*(_QWORD *)v19 + 248LL));
  if ( (unsigned __int64)(unsigned int)v7 + 8 > v37 )
  {
    goto LABEL_39;
  }
  if ( a5 )
  {
    v38 = *(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL);
    if ( _bittest16((const signed __int16 *)(v38 + 6), 8u) )
    {
      v39 = 0;
      v40 = gDefaultServerClasses;
      while ( 1 )
      {
        UserSessionState = W32GetUserSessionState(v38, v37, v10);
        v10 = ((unsigned int)*v40 >> 3) & 0x1F;
        v37 = *(_QWORD *)(UserSessionState + 21040);
        v38 = *(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL);
        if ( *(_WORD *)v38 == *(_WORD *)(v37 + 2 * v10 + 868) )
        {
          break;
        }
        ++v39;
        v40 += 12;
        if ( v39 >= 5 )
        {
          goto LABEL_66;
        }
      }
      if ( (int)v7 < gDefaultServerClasses[12 * v39 + 6] )
      {
        if ( (*v40 & 0xF8) == 0xB0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 577);
        }
        v22 = 5;
        goto LABEL_64;
      }
    }
  }
LABEL_66:
  v42 = *((_QWORD *)a1 + 5);
  v43 = *(unsigned int *)(v42 + 248);
  if ( (int)v7 + 8LL <= v43 )
  {
    v45 = *((_QWORD *)a1 + 35);
    v24 = *(_QWORD *)(v45 + (int)v7);
    *(_QWORD *)(v45 + (int)v7) = a3;
  }
  else
  {
    v44 = (__int64 *)(*(_QWORD *)(v42 + 296) + (int)v7 - (int)v43);
    v24 = *v44;
    *v44 = a3;
  }
LABEL_28:
  if ( v9 )
  {
    KeDetachProcess();
  }
  return v24;
}
