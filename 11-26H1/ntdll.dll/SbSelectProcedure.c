/*
 * XREFs of SbSelectProcedure
 * Callers:
 *     RtlInitializeHeapManager
 *     SbExecuteProcedure
 *     SwitchedRtlGetVersion
 * Callees:
 *     __security_check_cookie
 *     EtwNotificationRegister
 *     EtwNotificationUnregister
 *     EtwpEventWriteFull
 *     memset$thunk$772440563353939046
 *     RtlGetVersion
 *     RtlSetLastWin32Error
 *     SbpResolveBasedOnName
 *     SbpTraceContextUpdate
 *     SbpUpdateCache
 */

__int64 __fastcall SbSelectProcedure(__int64 a1, int a2, __int64 a3, unsigned int a4)
{
  unsigned int v4; // ebx
  __int64 v5; // r13
  _DWORD *pShimData; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  _QWORD *v10; // rdi
  unsigned int *v11; // rcx
  unsigned int v12; // r15d
  __int64 v13; // rbx
  __int64 v14; // r8
  unsigned int v15; // r14d
  unsigned int i; // ecx
  __int64 v17; // rax
  unsigned __int64 v18; // rsi
  unsigned int v19; // eax
  _QWORD *v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rdi
  __int64 v24; // r15
  __int64 *v25; // rsi
  bool v26; // zf
  _QWORD *v27; // rbx
  __int64 *v28; // rdi
  void *v30; // rbx
  __int64 v31; // r14
  LONG v32; // eax
  unsigned int j; // r14d
  unsigned __int64 v34; // rsi
  __int64 v35; // r12
  LONG v36; // eax
  ULONGLONG v37; // r14
  _RTL_USER_PROCESS_PARAMETERS *ProcessParameters; // r9
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rcx
  unsigned int v42; // eax
  __int64 v43; // rax
  unsigned int v44; // eax
  ULONGLONG v45; // rsi
  _RTL_USER_PROCESS_PARAMETERS *v46; // r9
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // rcx
  unsigned int v50; // eax
  _WORD v51[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v52; // [rsp+54h] [rbp-ACh] BYREF
  ULONGLONG RegHandle; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE VersionInformation[4]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v55; // [rsp+64h] [rbp-9Ch]
  unsigned __int16 v56; // [rsp+68h] [rbp-98h]
  __int128 v57; // [rsp+180h] [rbp+80h] BYREF
  __int128 v58; // [rsp+190h] [rbp+90h]
  __int128 v59; // [rsp+1A0h] [rbp+A0h]
  __int128 v60; // [rsp+1B0h] [rbp+B0h]
  __int128 v61; // [rsp+1C0h] [rbp+C0h]
  __int128 v62; // [rsp+1D0h] [rbp+D0h]
  __int128 v63; // [rsp+1E0h] [rbp+E0h]
  __int128 v64; // [rsp+1F0h] [rbp+F0h]

  v4 = a4;
  v5 = *(_QWORD *)(a3 + 8);
  v52 = a4;
  pShimData = NtCurrentPeb()->pShimData;
  if ( pShimData && pShimData != (_DWORD *)-2016LL && pShimData[516] )
  {
    v20 = NtCurrentPeb()->pShimData;
    if ( v20 && v20 != (_QWORD *)-2016LL && *((_DWORD *)v20 + 516) )
    {
      v21 = v20[252];
    }
    else
    {
      v21 = 0LL;
    }
    if ( (v21 != *(_QWORD *)v5 || a2 != *(_DWORD *)(v5 + 8))
      && !(unsigned int)SbpUpdateCache(v5, a3, (__int64)(pShimData + 510), a2) )
    {
      return 0LL;
    }
  }
  else
  {
    memset_thunk_772440563353939046(VersionInformation, 0, 0x11CuLL);
    if ( RtlGetVersion(VersionInformation) >= 0 )
    {
      if ( v55 <= 5u )
      {
        v10 = &unk_180173204;
      }
      else
      {
        if ( v55 > 6u || v56 )
        {
          if ( v55 > 6u || v56 >= 2u )
          {
            if ( v55 > 6u || v56 >= 3u )
            {
              v9 = v55 <= 9u ? 3LL : 4LL;
            }
            else
            {
              v9 = 2LL;
            }
          }
          else
          {
            v9 = 1LL;
          }
        }
        else
        {
          v9 = 0LL;
        }
        v10 = (_QWORD *)((char *)&unk_180173204 + 32 * v9);
      }
      v11 = *(unsigned int **)(a3 + 24);
      if ( *v11 )
      {
        v12 = 0;
        do
        {
          v13 = *(_QWORD *)&v11[2 * v12 + 2];
          RegHandle = 8LL * v12;
          if ( v13 )
          {
            v14 = *(unsigned int *)(v13 + 68);
            v15 = 0;
LABEL_16:
            if ( v15 < (unsigned int)v14 )
            {
              for ( i = 0; ; ++i )
              {
                if ( i >= 4 )
                {
                  ++v15;
                  goto LABEL_16;
                }
                v8 = 2 * (i + 8LL * v15);
                v17 = *(_QWORD *)(v13 + 16 * (i + 8LL * v15) + 120) - *v10;
                if ( !v17 )
                {
                  v17 = *(_QWORD *)(v13 + 16 * (i + 8LL * v15) + 128) - v10[1];
                }
                if ( !v17 )
                {
                  break;
                }
              }
              v18 = (unsigned __int64)v15 << 7;
              if ( !*(_QWORD *)(v18 + v13 + 80) && *(_DWORD *)(v18 + v13 + 88) == 2 )
              {
                *(_QWORD *)(v18 + v13 + 80) = SbpResolveBasedOnName(*(_WORD **)(v18 + v13 + 72), v8, v14);
              }
              *(_QWORD *)(RegHandle + v5 + 16) = v13 + (v18 | 0x48);
            }
            v19 = *(_DWORD *)(v13 + 68);
            if ( v15 >= v19 )
            {
              for ( j = 0; j < v19; ++j )
              {
                v34 = (unsigned __int64)j << 7;
                if ( *(_DWORD *)(v34 + v13 + 104) )
                {
                  if ( !*(_QWORD *)(v34 + v13 + 80) && *(_DWORD *)(v34 + v13 + 88) == 2 )
                  {
                    *(_QWORD *)(v34 + v13 + 80) = SbpResolveBasedOnName(*(_WORD **)(v34 + v13 + 72), v8, v14);
                  }
                  *(_QWORD *)(RegHandle + v5 + 16) = v13 + (v34 | 0x48);
                  break;
                }
              }
              if ( j >= *(_DWORD *)(v13 + 68) )
              {
                break;
              }
            }
          }
          v11 = *(unsigned int **)(a3 + 24);
          ++v12;
        }
        while ( v12 < *v11 );
        v4 = v52;
      }
    }
  }
  if ( v4 < *(_DWORD *)(v5 + 12) )
  {
    _mm_lfence();
    v22 = *(_QWORD *)(a3 + 24);
    v23 = v4;
    v24 = -1LL;
    v57 = 0LL;
    v51[0] = 0;
    v58 = 0LL;
    v25 = *(__int64 **)(v22 + 8LL * v4 + 8);
    v59 = 0LL;
    LOWORD(v52) = 0;
    v60 = 0LL;
    v26 = *((_DWORD *)v25 + 11) == 0;
    v61 = 0LL;
    v62 = 0LL;
    v63 = 0LL;
    v64 = 0LL;
    if ( !v26 )
    {
      RegHandle = 0LL;
      v27 = NtCurrentPeb()->pShimData;
      if ( v27 )
      {
        if ( v27 != (_QWORD *)-2016LL && *((_DWORD *)v27 + 516) && *((_DWORD *)v27 + 507) )
        {
          v35 = v27[254];
          if ( !v35 )
          {
            v36 = EtwNotificationRegister(&MS_Windows_AeSwitchBack_Provider, 3u, 0LL, 0LL, &RegHandle);
            if ( v36 )
            {
              RtlSetLastWin32Error(v36);
              goto LABEL_40;
            }
            v37 = RegHandle;
            v35 = _InterlockedCompareExchange64(v27 + 254, RegHandle, 0LL);
            if ( v35 )
            {
              EtwNotificationUnregister(v37, 0LL);
            }
            else
            {
              ProcessParameters = NtCurrentPeb()->ProcessParameters;
              SbpTraceContextUpdate(
                v37,
                (__int64)(v27 + 258),
                0,
                ProcessParameters->ImagePathName.Length,
                (__int64)ProcessParameters->ImagePathName.Buffer);
              if ( !v37 )
              {
                goto LABEL_40;
              }
              v35 = v37;
            }
          }
          v39 = *v25;
          *(_QWORD *)&v57 = (char *)v25 + 52;
          v40 = -1LL;
          *((_QWORD *)&v57 + 1) = 16LL;
          do
          {
            ++v40;
          }
          while ( *(_WORD *)(v39 + 2 * v40) );
          *(_QWORD *)&v59 = v39;
          v41 = v25[1];
          *(_QWORD *)&v58 = v51;
          v42 = (unsigned __int16)(2 * v40 + 2);
          v51[0] = v42;
          *((_QWORD *)&v59 + 1) = v42;
          v43 = -1LL;
          *((_QWORD *)&v58 + 1) = 2LL;
          do
          {
            ++v43;
          }
          while ( *(_WORD *)(v41 + 2 * v43) );
          *(_QWORD *)&v61 = v41;
          *(_QWORD *)&v60 = &v52;
          v44 = (unsigned __int16)(2 * v43 + 2);
          LOWORD(v52) = v44;
          *((_QWORD *)&v60 + 1) = 2LL;
          *((_QWORD *)&v61 + 1) = v44;
          EtwpEventWriteFull(v35, (__int64)&AeSbCallEvent, 0LL, 0, 0, 0LL, 0LL, 5u, (__int64)&v57);
        }
      }
    }
LABEL_40:
    v28 = *(__int64 **)(v5 + 8 * v23 + 16);
    v57 = 0LL;
    LOWORD(v52) = 0;
    v58 = 0LL;
    v26 = *((_DWORD *)v28 + 10) == 0;
    v59 = 0LL;
    v51[0] = 0;
    v60 = 0LL;
    v61 = 0LL;
    v62 = 0LL;
    v63 = 0LL;
    v64 = 0LL;
    if ( v26 )
    {
      return v28[1];
    }
    RegHandle = 0LL;
    v30 = NtCurrentPeb()->pShimData;
    if ( !v30 || v30 == (void *)-2016LL || !*((_DWORD *)v30 + 516) || !*((_DWORD *)v30 + 507) )
    {
      return v28[1];
    }
    v31 = *((_QWORD *)v30 + 254);
    if ( !v31 )
    {
      v32 = EtwNotificationRegister(&MS_Windows_AeSwitchBack_Provider, 3u, 0LL, 0LL, &RegHandle);
      if ( v32 )
      {
        RtlSetLastWin32Error(v32);
        return v28[1];
      }
      v45 = RegHandle;
      v31 = _InterlockedCompareExchange64((volatile signed __int64 *)v30 + 254, RegHandle, 0LL);
      if ( v31 )
      {
        EtwNotificationUnregister(v45, 0LL);
      }
      else
      {
        v46 = NtCurrentPeb()->ProcessParameters;
        SbpTraceContextUpdate(
          v45,
          (__int64)v30 + 2064,
          0,
          v46->ImagePathName.Length,
          (__int64)v46->ImagePathName.Buffer);
        if ( !v45 )
        {
          return v28[1];
        }
        v31 = v45;
      }
    }
    v47 = *v28;
    *(_QWORD *)&v57 = v28 + 14;
    v48 = -1LL;
    *((_QWORD *)&v57 + 1) = 16LL;
    do
    {
      ++v48;
    }
    while ( *(_WORD *)(v47 + 2 * v48) );
    *(_QWORD *)&v59 = v47;
    v49 = v28[3];
    *(_QWORD *)&v58 = &v52;
    v50 = (unsigned __int16)(2 * v48 + 2);
    LOWORD(v52) = v50;
    *((_QWORD *)&v59 + 1) = v50;
    *((_QWORD *)&v58 + 1) = 2LL;
    do
    {
      ++v24;
    }
    while ( *(_WORD *)(v49 + 2 * v24) );
    *(_QWORD *)&v61 = v49;
    *(_QWORD *)&v60 = v51;
    v51[0] = 2 * v24 + 2;
    *((_QWORD *)&v60 + 1) = 2LL;
    *((_QWORD *)&v61 + 1) = v51[0];
    EtwpEventWriteFull(v31, (__int64)&AeSbImplEvent, 0LL, 0, 0, 0LL, 0LL, 5u, (__int64)&v57);
    return v28[1];
  }
  return 0LL;
}
