/*
 * XREFs of ReleaseCacheDC
 * Callers:
 *     _ReleaseDC
 *     NtUserReleaseDC
 *     UserReleaseDC
 *     xxxEnumDisplayMonitors
 * Callees:
 *     ??$GreAcquireSemaphore@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphore@$02$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?bCleanDC@XDCOBJ@@QEAAH_N@Z
 *     ?GrepSetDCOwnerEx@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@KHH@Z
 *     ?GrepUnlockVisRgn@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?TraceLoggingGlobalDCsInUse@@YAXK@Z
 *     ?TraceLoggingProcessDCsInUse@@YAXKK@Z
 *     _guard_dispatch_icall
 *     DeleteHrgnClip
 *     DestroyCacheDC
 *     FlushWEFCOMPOSITEDDCEBounds
 *     GreValidateVisrgn
 *     IsDeleteHrgnClipSupported
 *     IsFlushWEFCOMPOSITEDDCEBoundsSupported
 *     IsGreSelectRedirectionBitmapSupported
 *     UserSetLastError
 */

__int64 __fastcall ReleaseCacheDC(__int64 a1, int a2)
{
  _ERESOURCE **v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 i; // rdi
  __int64 v18; // rcx
  int (*v19)(void); // rax
  void (__fastcall *v20)(__int64, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD); // rax
  struct HOBJ__ *v21; // rbx
  __int64 v22; // r8
  unsigned int v23; // esi
  BOOL v24; // ebx
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rbp
  _DWORD *v28; // rbp
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  LONGLONG v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 UserSessionState; // rax
  LARGE_INTEGER PerformanceCounter; // r14
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // rax
  __int64 v44; // r8
  LONGLONG v45; // rcx
  __int64 v46; // rdx
  unsigned int v47; // ebx
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v57; // rbx
  void (__fastcall *v58)(__int64, _QWORD); // rax
  __int64 v59; // rax
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // r8
  int v63; // eax
  __int64 SessionState; // rax
  __int64 v65; // rdx
  __int64 v66; // r8
  __int64 v68; // rbx
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // r8
  __int64 v72; // rax
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // r8
  __int64 v76; // rbx
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // r8
  __int64 v80; // rdx
  __int64 v81; // r8
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // r8
  __int64 v85; // rax
  __int64 v86; // rdx
  __int64 v87; // r8
  DC *v88[14]; // [rsp+40h] [rbp-88h] BYREF

  v4 = *(_ERESOURCE ***)(W32GetSessionState(a1) + 88);
  GreAcquireSemaphoreShared<1,>(v4, v5, v6);
  GreAcquireSemaphore<2,>(v4, v7, v8);
  GreAcquireSemaphore<3,>(v4, v9, v10);
  v16 = *(_QWORD *)(W32GetUserSessionState(v12, v11, v13) + 58104);
  for ( i = *(_QWORD *)(v16 + 24); ; i = *(_QWORD *)i )
  {
    v15 = *(_QWORD *)(W32GetUserSessionState(v15, v14, v16) + 58104) + 24LL;
    if ( i == v15 )
    {
      break;
    }
    v14 = *(_QWORD *)(i + 16);
    if ( v14 == a1 )
    {
      v18 = *(unsigned int *)(i + 48);
      if ( (int)v18 < 0 )
      {
        if ( (unsigned int)DestroyCacheDC((PVOID)i, v14) )
        {
          v23 = 1;
          goto LABEL_32;
        }
      }
      else if ( (v18 & 0x401800) == 0x1000 )
      {
        if ( (v18 & 0x4000) != 0 )
        {
          v18 = *(_QWORD *)(*(_QWORD *)(i + 96) + 40LL);
          if ( (*(_BYTE *)(v18 + 27) & 2) != 0 && (int)IsFlushWEFCOMPOSITEDDCEBoundsSupported() >= 0 )
          {
            FlushWEFCOMPOSITEDDCEBounds(i);
          }
        }
        if ( (*(_DWORD *)(i + 48) & 2) == 0 )
        {
LABEL_30:
          v63 = *(_DWORD *)(i + 48);
          if ( (v63 & 0xC0) != 0 && ((v63 & 2) != 0 || a2) && (int)IsDeleteHrgnClipSupported() >= 0 )
          {
            DeleteHrgnClip(i);
          }
          v23 = 0;
          goto LABEL_32;
        }
        v19 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 2640LL);
        if ( v19 )
        {
          if ( v19() >= 0 )
          {
            v20 = *(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24)
                                                                                         + 2648LL);
            if ( v20 )
            {
              v20(a1, 0LL, 0LL, 0LL, 0, 0);
            }
          }
        }
        v21 = *(struct HOBJ__ **)(i + 16);
        APIDCOBJ::APIDCOBJ((APIDCOBJ *)v88, (HDC)v21);
        v23 = 1;
        v24 = v88[0]
           && (unsigned int)XDCOBJ::bCleanDC(v88, 0, v22)
           && (unsigned int)GrepSetDCOwnerEx(v88[2], v21, -2147483630, 0, 0);
        APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v88);
        if ( v24 )
        {
          v27 = *(_QWORD *)(i + 56);
          if ( v27 )
          {
            v28 = *(_DWORD **)(v27 + 456);
          }
          else
          {
            v28 = *(_DWORD **)(i + 64);
          }
          if ( !*(_DWORD *)(W32GetUserSessionState(v18, v25, v26) + 20824) )
          {
            if ( !*(_QWORD *)(W32GetUserSessionState(v30, v29, v31) + 20800) )
            {
              v35 = gliQpcFreq.QuadPart * *(_QWORD *)(W32GetUserSessionState(v33, v32, v34) + 20808);
              *(_QWORD *)(W32GetUserSessionState(v35, v36, v37) + 20800) = 60 * v35;
            }
            --v28[268];
            UserSessionState = W32GetUserSessionState(v33, v32, v34);
            --*(_DWORD *)(UserSessionState + 20832);
            PerformanceCounter = KeQueryPerformanceCounter(0LL);
            v43 = W32GetUserSessionState(v41, v40, v42);
            HIDWORD(v46) = 0;
            v45 = *(unsigned int *)(v43 + 20820);
            LODWORD(v46) = v28[269] % (unsigned int)v45;
            if ( !(_DWORD)v46 )
            {
              v68 = *(_QWORD *)(W32GetUserSessionState(v45, 0LL, v44) + 20776);
              v72 = W32GetUserSessionState(v70, v69, v71);
              v45 = PerformanceCounter.QuadPart - v68;
              if ( PerformanceCounter.QuadPart - v68 >= *(_QWORD *)(v72 + 20800) )
              {
                TraceLoggingProcessDCsInUse(v28[269], v28[14], v44);
                *(LARGE_INTEGER *)(W32GetUserSessionState(v74, v73, v75) + 20776) = PerformanceCounter;
              }
            }
            v47 = *(_DWORD *)(W32GetUserSessionState(v45, v46, v44) + 20792);
            v51 = W32GetUserSessionState(v49, v48, v50);
            if ( !(v47 % *(_DWORD *)(v51 + 20816)) )
            {
              v76 = *(_QWORD *)(W32GetUserSessionState(v51, 0LL, v52) + 20784);
              if ( PerformanceCounter.QuadPart - v76 >= *(_QWORD *)(W32GetUserSessionState(v78, v77, v79) + 20800) )
              {
                W32GetUserSessionState(PerformanceCounter.QuadPart - v76, v80, v81);
                TraceLoggingGlobalDCsInUse();
                *(LARGE_INTEGER *)(W32GetUserSessionState(v83, v82, v84) + 20784) = PerformanceCounter;
              }
            }
          }
          v53 = *(_QWORD *)(i + 16);
          *(_DWORD *)(i + 48) &= ~0x1000u;
          *(_QWORD *)(i + 56) = 0LL;
          *(_QWORD *)(i + 64) = 0LL;
          GreValidateVisrgn(v53, 0);
          if ( (*(_DWORD *)(i + 48) & 0x4000) != 0 && (int)IsGreSelectRedirectionBitmapSupported() >= 0 )
          {
            v57 = *(_QWORD *)(i + 16);
            v54 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24);
            v58 = *(void (__fastcall **)(__int64, _QWORD))(v54 + 2616);
            if ( v58 )
            {
              v58(v57, 0LL);
            }
          }
          v59 = W32GetUserSessionState(v55, v54, v56);
          ++*(_DWORD *)(v59 + 20828);
          if ( *(int *)(W32GetUserSessionState(v61, v60, v62) + 20828) <= 32
            || !(unsigned int)DestroyCacheDC((PVOID)i, *(_QWORD *)(i + 16)) )
          {
            goto LABEL_30;
          }
LABEL_32:
          SessionState = W32GetSessionState(v18);
          GrepUnlockVisRgn(*(_ERESOURCE ***)(SessionState + 88), v65, v66);
          return v23;
        }
      }
      v23 = 2;
      goto LABEL_32;
    }
  }
  v85 = W32GetSessionState(v15);
  GrepUnlockVisRgn(*(_ERESOURCE ***)(v85 + 88), v86, v87);
  UserSetLastError(1425);
  return 2LL;
}
