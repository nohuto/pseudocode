/*
 * XREFs of DrvpDisplayConfigGetDisplayDeviceInfo
 * Callers:
 *     ?DrvDisplayConfigGetDeviceInfoInternal@@YAJPEAUDISPLAYCONFIG_DEVICE_INFO_HEADER@@_N@Z
 * Callees:
 *     ??$GreAcquireSemaphore@$0BD@$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GrepReleaseLockValidate@$0BD@@@YAXXZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     _guard_dispatch_icall
 *     DCompositionIsShellProcess
 *     McTemplateK0pz_EtwWriteTransfer
 *     UserIsConsoleConnection
 *     UserIsWddmConnectedSession
 *     UserRemoteConnectedSessionUsingWddm
 */

__int64 __fastcall DrvpDisplayConfigGetDisplayDeviceInfo(int *a1)
{
  int v1; // esi
  int v2; // r15d
  __int64 DxgkWin32kInterface; // rax
  int v5; // eax
  __int64 v6; // rcx
  unsigned int v7; // r14d
  __int64 v8; // rdx
  __int64 v9; // r8
  _ERESOURCE **v10; // r13
  _ERESOURCE *v11; // rbp
  int v12; // ecx
  ULONG SharedWaiters_high; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // r8
  bool v25; // r12
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 *i; // rbx
  _ERESOURCE *v30; // r12
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  _WORD *v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rbp
  __int16 v37; // ax
  _WORD *v38; // rax
  __int64 v40; // rax
  __int64 v41; // rax
  unsigned int v42; // ecx
  int v43; // eax
  unsigned int v44; // ecx
  int v45; // eax
  int v46; // eax
  int IsWddmConnectedSession; // eax
  int v48; // ecx
  unsigned int v49; // eax
  int v50; // eax

  v1 = 0;
  v2 = *a1;
  if ( (unsigned int)a1[1] < 0x808 )
  {
    v7 = -1073741789;
    if ( v2 == -21 )
    {
      v1 = 1144084225;
      WdLogSingleEntry3(2LL, (unsigned int)a1[1], 2056LL, 1144084225LL);
      WdLogGlobalForLineNumber = 18695;
      goto LABEL_68;
    }
    return v7;
  }
  a1[513] = 0;
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(a1);
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, int *))(DxgkWin32kInterface + 256))(
         *((_QWORD *)a1 + 1),
         (unsigned int)a1[4],
         0LL,
         a1);
  v7 = v5;
  if ( v5 < 0 && v2 == -21 )
  {
    WdLogSingleEntry4(2LL, a1[3], (unsigned int)a1[2], (unsigned int)a1[4], v5);
    v1 = a1[506];
    WdLogGlobalForLineNumber = 18719;
    goto LABEL_68;
  }
  if ( a1[4] == -1 )
  {
    goto LABEL_29;
  }
  v10 = *(_ERESOURCE ***)(W32GetSessionState(v6) + 88);
  v11 = v10[148];
  if ( !v11 )
  {
    goto LABEL_64;
  }
  v12 = a1[2];
  while ( _bittest((const signed __int32 *)&v11[1].OwnerEntry.EntryCounts.Value, 0x17u) )
  {
    if ( v12 == LODWORD(v11[2].SharedWaiters) )
    {
      SharedWaiters_high = HIDWORD(v11[2].SharedWaiters);
      goto LABEL_9;
    }
LABEL_37:
    v11 = *(_ERESOURCE **)&v11[1].ActiveCount;
    if ( !v11 )
    {
      goto LABEL_11;
    }
  }
  if ( v12 != *(_DWORD *)&v11[2].MiscFlags )
  {
    goto LABEL_37;
  }
  SharedWaiters_high = v11[2].ResourceTimeoutCount;
LABEL_9:
  if ( a1[3] != SharedWaiters_high || LODWORD(v11[2].ExclusiveWaiters) != a1[4] )
  {
    goto LABEL_37;
  }
LABEL_11:
  if ( v11 && (v11[1].ExclusiveWaiters || v11[2].CreatorBackTraceIndex) )
  {
    if ( !_bittest((const signed __int32 *)&v11[1].OwnerEntry.EntryCounts.Value, 0x17u)
      && !*(_DWORD *)&v11[2].MiscFlags
      && !v11[2].ResourceTimeoutCount )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 18792;
    }
    if ( (*(_DWORD *)(&v11[1].OwnerEntry.8 + 1) & 1) != 0 )
    {
      v7 = -1073741130;
      if ( v2 == -21 )
      {
        v1 = 1144084228;
        WdLogSingleEntry5(
          2LL,
          a1[3],
          (unsigned int)a1[2],
          (unsigned int)a1[4],
          v11[1].OwnerEntry.EntryCounts.Value,
          1144084228LL);
        WdLogGlobalForLineNumber = 18809;
      }
      else
      {
        WdLogSingleEntry1(4LL, -1073741130LL);
        WdLogGlobalForLineNumber = 18814;
      }
      goto LABEL_72;
    }
    GreAcquireSemaphore<19,>(v10, v8, v9);
    v17 = *(_QWORD *)(W32GetUserSessionState(v15, v14, v16) + 71824);
    v25 = (PsGetCurrentProcess(v19, v18) == v17 || DCompositionIsShellProcess(v21) || v2 == -30)
       && (!*(_WORD *)(W32GetUserSessionState(v21, v20, v22) + 70120)
        || (unsigned int)UserRemoteConnectedSessionUsingWddm(v21, v23, v24));
    v27 = *(_QWORD *)(W32GetSessionState(v21) + 88);
    for ( i = *(__int64 **)(v27 + 3952); i; i = (__int64 *)*i )
    {
      v27 = *((unsigned int *)i + 10);
      if ( (i[5] & 0x401) == 1 )
      {
        if ( v25 )
        {
          if ( (v27 & 0x20000) == 0 )
          {
            v40 = i[321];
            if ( v40 )
            {
              if ( v40 != -4 && (*(_DWORD *)(v40 + 160) & 0x800000) != 0 )
              {
                v27 = *((unsigned int *)i + 644);
                if ( a1[411] == (_DWORD)v27 )
                {
                  v26 = *((unsigned int *)i + 645);
                  if ( a1[412] == (_DWORD)v26 )
                  {
                    v41 = i[267];
                    v27 = (unsigned int)(v41 + v27);
                    if ( *(_QWORD *)(a1 + 413) == __PAIR64__((int)v26 + HIDWORD(v41), v27) )
                    {
                      v42 = a1[513] & 0xFFFFFFFE;
                      a1[513] = v42;
                      if ( *((_DWORD *)i + 644) || (v43 = 2, *((_DWORD *)i + 645)) )
                      {
                        v43 = 0;
                      }
                      v28 = 4LL;
                      v44 = v43 | v42 & 0xFFFFFFFD;
                      v45 = 0;
                      a1[513] = v44;
                      if ( (_ERESOURCE *)i[321] == v11 )
                      {
                        v45 = 4;
                      }
                      v27 = v44 & 0xFFFFFFFB;
                      v46 = v27 | v45;
                      goto LABEL_61;
                    }
                  }
                }
              }
            }
          }
        }
        else if ( (_ERESOURCE *)i[321] == v11 )
        {
          IsWddmConnectedSession = UserIsWddmConnectedSession(v27, v26, v28);
          a1[411] = *((_DWORD *)i + 644);
          v28 = -436LL;
          a1[412] = *((_DWORD *)i + 645);
          v48 = i[5] & 0x20000;
          if ( IsWddmConnectedSession )
          {
            a1[413] = *((_DWORD *)i + 644)
                    + *(__int64 *)((char *)i + (-(__int64)(v48 != 0) & 0xFFFFFFFFFFFFFE4CuLL) + 2136);
            a1[414] = *((_DWORD *)i + 645)
                    + HIDWORD(*(unsigned __int64 *)((char *)i
                                                  + (-(__int64)((i[5] & 0x20000) != 0) & 0xFFFFFFFFFFFFFE4CuLL)
                                                  + 2136));
            v49 = a1[513] & 0xFFFFFFFE;
            a1[513] = v49;
            if ( *((_DWORD *)i + 644) || (v27 = 2LL, *((_DWORD *)i + 645)) )
            {
              v27 = 0LL;
            }
            v46 = v27 | v49 & 0xFFFFFFFD | 4;
          }
          else
          {
            a1[413] = *((_DWORD *)i + 644)
                    + *(__int64 *)((char *)i + (-(__int64)(v48 != 0) & 0xFFFFFFFFFFFFFE4CuLL) + 2136);
            a1[414] = *((_DWORD *)i + 645)
                    + HIDWORD(*(unsigned __int64 *)((char *)i
                                                  + (-(__int64)((i[5] & 0x20000) != 0) & 0xFFFFFFFFFFFFFE4CuLL)
                                                  + 2136));
            a1[479] = a1[4];
            a1[480] = 0;
            *(_QWORD *)(a1 + 481) = *(__int64 *)((char *)i
                                               + (-(__int64)((i[5] & 0x20000) != 0) & 0xFFFFFFFFFFFFFE4CuLL)
                                               + 2136);
            *((_QWORD *)a1 + 244) = 0LL;
            a1[490] = *(__int64 *)((char *)i + (-(__int64)((i[5] & 0x20000) != 0) & 0xFFFFFFFFFFFFFE4CuLL) + 2136);
            v28 = 4LL;
            a1[491] = HIDWORD(*(unsigned __int64 *)((char *)i
                                                  + (-(__int64)((i[5] & 0x20000) != 0) & 0xFFFFFFFFFFFFFE4CuLL)
                                                  + 2136));
            v50 = a1[513] | 1;
            a1[483] = 4;
            a1[513] = v50;
            a1[484] = 60000;
            a1[485] = 1000;
            *((_QWORD *)a1 + 243) = 1LL;
            if ( *((_DWORD *)i + 644) || (v27 = 2LL, *((_DWORD *)i + 645)) )
            {
              v27 = 0LL;
            }
            v46 = v27 | v50 & 0xFFFFFFFD | 4;
          }
LABEL_61:
          a1[513] = v46;
          break;
        }
      }
    }
    v30 = *v10;
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer(v27, &LockRelease, v28, *v10, L"DriverMgmt");
    }
    GrepReleaseLockValidate<19>();
    GreReleaseSemaphoreSharedInternal(v30);
    if ( !i && (!a1[507] || !(unsigned int)UserIsWddmConnectedSession(v32, v31, v33)) )
    {
      *(_QWORD *)(a1 + 481) = 0LL;
      *(_QWORD *)(a1 + 483) = 5LL;
      a1[485] = 1;
      *((_QWORD *)a1 + 243) = 1LL;
      *(_OWORD *)(a1 + 411) = 0LL;
      *((_OWORD *)a1 + 122) = 0LL;
      a1[513] = !UserIsConsoleConnection(v32, v31, v33) | a1[513] & 0xFFFFFFF8;
    }
    v34 = a1 + 415;
    v35 = 128LL;
    v36 = (char *)v11 - (char *)(a1 + 415);
    do
    {
      if ( v35 == 96 )
      {
        break;
      }
      v37 = *(_WORD *)((char *)v34 + v36 + 64);
      if ( !v37 )
      {
        break;
      }
      *v34++ = v37;
      --v35;
    }
    while ( v35 );
    v38 = v34 - 1;
    if ( v35 )
    {
      v38 = v34;
    }
    *v38 = 0;
LABEL_29:
    if ( (v7 & 0x80000000) == 0 )
    {
      return 0LL;
    }
LABEL_72:
    if ( v2 == -21 )
    {
      goto LABEL_68;
    }
    return v7;
  }
LABEL_64:
  v7 = -1073741275;
  if ( v2 != -21 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 18783;
    return v7;
  }
  if ( v11 )
  {
    v1 = 1144084227;
    WdLogSingleEntry5(
      2LL,
      a1[3],
      (unsigned int)a1[2],
      (unsigned int)a1[4],
      v11[1].OwnerEntry.EntryCounts.Value,
      1144084227LL);
    WdLogGlobalForLineNumber = 18778;
  }
  else
  {
    v1 = 1144084226;
    WdLogSingleEntry4(2LL, a1[3], (unsigned int)a1[2], (unsigned int)a1[4], 1144084226LL);
    WdLogGlobalForLineNumber = 18768;
  }
LABEL_68:
  a1[506] = v1;
  return v7;
}
