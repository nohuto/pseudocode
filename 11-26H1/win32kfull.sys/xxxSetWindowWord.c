/*
 * XREFs of ?xxxSetWindowWord@@YAGPEAUtagWND@@HG@Z
 * Callers:
 *     NtUserSetWindowWord
 * Callees:
 *     CanSetWindowLong
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlReadULongFromUser
 *     UserSetLastError
 */

__int64 __fastcall xxxSetWindowWord(struct tagWND *a1, int a2, unsigned __int16 a3)
{
  int v3; // r12d
  unsigned __int64 v4; // r15
  char v6; // bl
  __int64 v7; // r8
  unsigned __int64 v8; // rdx
  int v9; // ecx
  unsigned __int64 v10; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 result; // rax
  unsigned __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rbx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rsi
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rdx
  bool v31; // sf
  int v32; // ecx
  unsigned __int16 ULongFromUser; // di
  unsigned __int64 v34; // rdx
  __int64 v35; // rcx
  unsigned int v36; // edi
  int *v37; // rsi
  __int64 v38; // rcx
  unsigned __int64 v39; // r8
  unsigned __int16 *v40; // rax
  __int64 v41; // rcx
  __int64 v42; // [rsp+28h] [rbp-40h]

  v3 = a3;
  v4 = a2;
  v6 = 0;
  if ( !CanSetWindowLong((__int64)a1) )
  {
    goto LABEL_70;
  }
  v7 = *((_QWORD *)a1 + 5);
  v8 = v4;
  if ( (*(_BYTE *)(v7 + 18) & 1) != 0 )
  {
    if ( v4 >= 8 && (v4 & 0x80000000) != 0LL || v4 > 0x16 && (int)v4 < 30 )
    {
      v9 = 1413;
LABEL_71:
      UserSetLastError(v9);
      return 0LL;
    }
    if ( (*(_WORD *)(v7 + 42) & 0x2FFF) == 0x2A4 )
    {
      v10 = *(unsigned int *)(v7 + 248);
      if ( v4 + 2 <= v10 )
      {
        goto LABEL_52;
      }
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v10);
      if ( CurrentProcessWin32Process )
      {
        CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      }
      v12 = *((_QWORD *)a1 + 2);
      v13 = *(_QWORD *)(v12 + 456);
      if ( v13 == CurrentProcessWin32Process )
      {
        goto LABEL_52;
      }
      v14 = (v13 + 304) & -(__int64)(v13 != 0);
      v15 = PsGetCurrentProcessWin32Process(v12);
      if ( v15 )
      {
        v15 &= -(__int64)(*(_QWORD *)v15 != 0LL);
      }
      if ( (unsigned __int8)UIPrivilegeIsolation::CheckAccess((v15 + 304) & -(__int64)(v15 != 0), v14, 0LL) )
      {
        goto LABEL_19;
      }
      v17 = PsGetCurrentProcessWin32Process(v16);
      if ( v17 )
      {
        v17 &= -(__int64)(*(_QWORD *)v17 != 0LL);
      }
      if ( *(int *)(v17 + 12) < 0 )
      {
LABEL_19:
        KeAttachProcess(**(PRKPROCESS **)(*((_QWORD *)a1 + 2) + 456LL));
        v6 = 1;
LABEL_52:
        v31 = (v4 & 0x80000000) != 0LL;
LABEL_53:
        if ( !v31 )
        {
          v34 = (unsigned int)(*(_DWORD *)(*((_QWORD *)a1 + 5) + 200LL) + *(_DWORD *)(*((_QWORD *)a1 + 5) + 248LL));
          if ( (unsigned __int64)(unsigned int)v4 + 2 <= v34 )
          {
            v35 = *(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL);
            if ( _bittest16((const signed __int16 *)(v35 + 6), 8u) )
            {
              v36 = 0;
              v37 = gDefaultServerClasses;
              while ( 1 )
              {
                v34 = *(_QWORD *)(W32GetUserSessionState(v35, v34) + 21040);
                v35 = *(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL);
                if ( *(_WORD *)v35 == *(_WORD *)(v34 + 2LL * (((unsigned int)*v37 >> 3) & 0x1F) + 868) )
                {
                  break;
                }
                ++v36;
                v37 += 12;
                if ( v36 >= 5 )
                {
                  goto LABEL_64;
                }
              }
              if ( (int)v4 < gDefaultServerClasses[12 * v36 + 6] )
              {
                if ( (*v37 & 0xF8) == 0xB0 )
                {
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 370);
                }
                v32 = 5;
                goto LABEL_43;
              }
            }
LABEL_64:
            v38 = *((_QWORD *)a1 + 5);
            v39 = *(unsigned int *)(v38 + 248);
            if ( v4 + 2 <= v39 )
            {
              v41 = *((_QWORD *)a1 + 35);
              ULongFromUser = *(_WORD *)(v41 + v4);
              *(_WORD *)(v41 + v4) = v3;
            }
            else
            {
              v40 = (unsigned __int16 *)(*(_QWORD *)(v38 + 296) + (int)v4 - (int)v39);
              ULongFromUser = *v40;
              *v40 = v3;
            }
            goto LABEL_67;
          }
        }
LABEL_42:
        v32 = 1413;
LABEL_43:
        UserSetLastError(v32);
        if ( v6 )
        {
          KeDetachProcess();
        }
        return 0LL;
      }
LABEL_70:
      v9 = 5;
      goto LABEL_71;
    }
  }
  if ( (_DWORD)v4 == -21 )
  {
    result = *(_QWORD *)(v7 + 216);
    *(_QWORD *)(v7 + 216) = v3 | (WORD1(result) << 16);
    return result;
  }
  if ( (_DWORD)v4 == -16 )
  {
    result = *(unsigned int *)(v7 + 28);
    *(_DWORD *)(v7 + 28) = v3 | *(_DWORD *)(v7 + 28) & 0xFFFF0000;
    return result;
  }
  if ( (v4 & 0x80000000) == 0LL )
  {
    v19 = *(unsigned int *)(v7 + 248);
    if ( v4 + 2 > v19 )
    {
      v20 = PsGetCurrentProcessWin32Process(v19);
      if ( v20 )
      {
        v20 &= -(__int64)(*(_QWORD *)v20 != 0LL);
      }
      v21 = *((_QWORD *)a1 + 2);
      v8 = *(_QWORD *)(v21 + 456);
      if ( v8 != v20 )
      {
        v22 = (v8 + 304) & -(__int64)(v8 != 0);
        v23 = PsGetCurrentProcessWin32Process(v21);
        if ( v23 )
        {
          v23 &= -(__int64)(*(_QWORD *)v23 != 0LL);
        }
        if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess((v23 + 304) & -(__int64)(v23 != 0), v22, 0LL) )
        {
          v25 = PsGetCurrentProcessWin32Process(v24);
          if ( v25 )
          {
            v25 &= -(__int64)(*(_QWORD *)v25 != 0LL);
          }
          if ( *(int *)(v25 + 12) >= 0 )
          {
            goto LABEL_70;
          }
        }
        KeAttachProcess(**(PRKPROCESS **)(*((_QWORD *)a1 + 2) + 456LL));
        v6 = 1;
      }
    }
  }
  v26 = *(unsigned __int16 *)(*((_QWORD *)a1 + 5) + 42LL);
  if ( (v26 & 0xFFFF2FFF) == 0 )
  {
    goto LABEL_52;
  }
  if ( (v4 & 0x80000000) != 0LL )
  {
    goto LABEL_42;
  }
  v27 = *(_QWORD *)(W32GetUserSessionState(v26, v8) + 21040);
  v28 = *(unsigned __int16 *)(*((_QWORD *)a1 + 5) + 42LL);
  if ( (int)v4 >= *(unsigned __int16 *)(v27 + 2LL * (((unsigned int)v28 & 0xFFFF2FFF) - 666) + 328)
                - *(unsigned __int16 *)(W32GetUserSessionState(v28, v29) + 72444) )
  {
    goto LABEL_52;
  }
  v30 = *((_QWORD *)a1 + 5);
  if ( (*(_WORD *)(v30 + 42) & 0x2FFF) != 0x2A1 )
  {
    if ( (*(_WORD *)(v30 + 42) & 0x2FFF) != 0x2A7 )
    {
      goto LABEL_42;
    }
    v31 = (v4 & 0x80000000) != 0LL;
    if ( (_DWORD)v4 )
    {
      goto LABEL_42;
    }
    goto LABEL_53;
  }
  if ( (_DWORD)v4 )
  {
    goto LABEL_42;
  }
  v42 = **(_QWORD **)(v30 + 296);
  if ( v42 && v42 != -1 )
  {
    ULongFromUser = RtlReadULongFromUser((unsigned int *)(v42 + 8));
    *(_DWORD *)(v42 + 8) = v3;
LABEL_67:
    if ( v6 )
    {
      KeDetachProcess();
    }
    return ULongFromUser;
  }
  if ( v6 )
  {
    KeDetachProcess();
  }
  return 0LL;
}
