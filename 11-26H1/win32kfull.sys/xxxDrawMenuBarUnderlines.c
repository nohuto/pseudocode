/*
 * XREFs of xxxDrawMenuBarUnderlines
 * Callers:
 *     xxxEndMenuLoop
 *     xxxRealDefWindowProc
 * Callees:
 *     ??$ManualLock@X@?$Win32RawLockedItemBase@G$1?Win32FreePool@@YAXPEAX@Z$00$00$00@@QEAAXPEAGP6AXPEAX@Z@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??0Win32HMThreadLockAlwaysMenuNoModify@@QEAA@PEAUtagTHREADINFO@@PEAUtagMENU@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1Win32HMThreadLockAlwaysMenuNoModify@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?CALL_LPK@@YAHQEAUtagTHREADINFO@@@Z
 *     ?MNIsOwnerDrawItem@@YAHPEAUtagMENU@@PEAUtagITEM@@@Z
 *     ?MNIspItemStringUnchanged@@YA_NPEAUtagITEM@@PEAG_K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxDrawItemUnderline@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGJ@Z
 *     ?xxxSendMenuDrawItemMessage@@YAXPEAUHDC__@@IAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@HHPEAUtagWND@@@Z
 *     __security_check_cookie
 *     Feature_2497680696__private_IsEnabledDeviceUsageNoInline
 *     GetAppCompatFlags2
 *     GetDpiMetricsForCurrentThread
 *     GetDpiMetricsForWindow
 *     GetNonChildAncestor
 *     GetOemBitmapInfoForCurrentThread
 *     GetPrefixCount
 *     GreSelectFont
 *     GreSetTextColor
 *     GreSetViewportOrg
 *     MNGetpItemFromIndex
 *     MNIsFlatMenu
 *     MNIspItemValid
 *     PopAndFreeW32ThreadLock
 *     xxxPSMGetTextExtent
 *     xxxPSMTextOut
 */

_QWORD *__fastcall xxxDrawMenuBarUnderlines(__int64 a1, __int64 a2)
{
  int v3; // edi
  struct tagTHREADINFO *v4; // r15
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 NonChildAncestor; // rax
  HWND v11; // r13
  __int64 v12; // rdx
  __int64 v13; // rcx
  BOOL v14; // r14d
  __int64 v15; // rcx
  __int64 v16; // r12
  __int64 v17; // rcx
  __int64 v18; // rdi
  HDC DCEx; // rax
  struct tagMENU *v20; // r8
  Gre::Base *v21; // rsi
  HDC v22; // rdx
  __int64 v23; // rcx
  struct tagMENU *v24; // r10
  int v25; // eax
  __int64 v26; // r15
  int v27; // ebx
  struct tagDpiKMMetricsCacheNode *DpiMetricsForWindow; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  struct tagDpiKMMetricsCacheNode *DpiMetricsForCurrentThread; // rax
  __int64 v32; // rdx
  struct tagDpiKMMetricsCacheNode *v33; // rax
  _DWORD *v34; // r8
  unsigned int v35; // r12d
  unsigned int v36; // r13d
  unsigned __int16 *v37; // rbx
  __int64 v38; // rcx
  int v39; // ebx
  __int64 v40; // rdx
  __int64 v41; // rcx
  _DWORD *v42; // rcx
  int v43; // edx
  int v44; // ebx
  __int64 v45; // rcx
  __int64 v46; // rax
  unsigned int v47; // eax
  ULONG_PTR v48; // rax
  unsigned __int16 *v49; // rbx
  unsigned __int16 PrefixCount; // ax
  __int64 v51; // rdx
  __int64 v52; // rcx
  unsigned int v53; // edx
  __int64 *v55[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v56; // [rsp+58h] [rbp-B0h]
  int v57; // [rsp+60h] [rbp-A8h]
  int v58; // [rsp+64h] [rbp-A4h]
  unsigned __int16 *v59; // [rsp+68h] [rbp-A0h]
  __int64 v60; // [rsp+70h] [rbp-98h]
  HWND v61; // [rsp+78h] [rbp-90h]
  struct tagSIZE v62; // [rsp+80h] [rbp-88h] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v64; // [rsp+98h] [rbp-70h]
  struct tagTHREADINFO *v65; // [rsp+A0h] [rbp-68h]
  _BYTE v66[48]; // [rsp+A8h] [rbp-60h] BYREF
  char v67; // [rsp+D8h] [rbp-30h] BYREF

  v57 = a2;
  v3 = a2;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v55, a2);
  v4 = PtiCurrent();
  v65 = v4;
  v62 = 0LL;
  if ( (*(_DWORD *)(W32GetUserSessionState(v6, v5) + 68144) & 0x20000) == 0 )
  {
    v7 = *(unsigned int *)(W32GetUserSessionState(v8, v7) + 68148);
    if ( (v7 & 0x20) == 0
      && *(int *)(W32GetUserSessionState(v9, v7) + 68148) < 0
      && (GetAppCompatFlags2(1024LL, v7) & 2) == 0 )
    {
      NonChildAncestor = GetNonChildAncestor(a1);
      v61 = (HWND)NonChildAncestor;
      v11 = (HWND)NonChildAncestor;
      if ( NonChildAncestor )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(NonChildAncestor + 40) + 16LL) & 1) != 0 )
        {
          v12 = *(_QWORD *)(NonChildAncestor + 168);
          v56 = 0LL;
          SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v55, v12);
          if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v55) )
          {
            v14 = MNIsFlatMenu(v13, v7) && (*(_DWORD *)(*(_QWORD *)(*v55[0] + 40) + 40LL) & 1) == 0;
            v15 = *(unsigned int *)(*(_QWORD *)(*v55[0] + 40) + 40LL);
            if ( v3 )
            {
              if ( (v15 & 4) != 0 )
              {
                return SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v55, v7);
              }
              v16 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v15, v7) + 21040) + 4752LL);
              *(_DWORD *)(*(_QWORD *)(*v55[0] + 40) + 40LL) |= 4u;
            }
            else
            {
              if ( (v15 & 4) == 0 )
              {
                return SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v55, v7);
              }
              if ( *(_QWORD *)(*(_QWORD *)(*v55[0] + 40) + 24LL) )
              {
                v16 = *(_QWORD *)(*(_QWORD *)(*v55[0] + 40) + 24LL);
              }
              else
              {
                v17 = *(_QWORD *)(W32GetUserSessionState(*v55[0], v7) + 21040);
                if ( v14 )
                {
                  v16 = *(_QWORD *)(v17 + 4936);
                }
                else
                {
                  v16 = *(_QWORD *)(v17 + 4728);
                }
              }
              *(_DWORD *)(*(_QWORD *)(*v55[0] + 40) + 40LL) &= ~4u;
            }
            v60 = v16;
            v18 = *(_QWORD *)(*v55[0] + 88);
            DCEx = _GetDCEx(v11, 0LL, 0x10003u);
            v20 = (struct tagMENU *)v56;
            v21 = (Gre::Base *)DCEx;
            if ( !v56 )
            {
              v20 = (struct tagMENU *)*v55[0];
            }
            Win32HMThreadLockAlwaysMenuNoModify::Win32HMThreadLockAlwaysMenuNoModify(
              (Win32HMThreadLockAlwaysMenuNoModify *)v66,
              v4,
              v20);
            v58 = 0;
            if ( *(_DWORD *)(*(_QWORD *)(*v55[0] + 40) + 44LL) )
            {
              while ( 1 )
              {
                v23 = v56 ? v56 : *v55[0];
                if ( !MNIspItemValid(v23, v18) )
                {
                  break;
                }
                if ( !v24 )
                {
                  v24 = (struct tagMENU *)*v55[0];
                }
                v25 = MNIsOwnerDrawItem(v24, (struct tagITEM *)v18);
                v26 = *(_QWORD *)(v18 + 88);
                v27 = v25;
                v59 = *(unsigned __int16 **)(v18 + 24);
                if ( v59 || v25 )
                {
                  if ( v25 )
                  {
                    DpiMetricsForWindow = GetDpiMetricsForWindow((__int64)v11);
                    GreSelectFont(v21, *((_QWORD *)DpiMetricsForWindow + 1));
                    GreSetViewportOrg((__int64)v21, 0, 0);
                  }
                  else
                  {
                    DpiMetricsForCurrentThread = GetDpiMetricsForCurrentThread();
                    GreSelectFont(v21, *((_QWORD *)DpiMetricsForCurrentThread + 1));
                    GreSetViewportOrg(
                      (__int64)v21,
                      *(_DWORD *)(*(_QWORD *)v18 + 64LL),
                      *(_DWORD *)(*(_QWORD *)v18 + 68LL));
                  }
                  if ( v57 && (*(_DWORD *)(*(_QWORD *)v18 + 4LL) & 0x100) != 0 )
                  {
                    v32 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v30, v29) + 21040) + 4904LL);
                  }
                  else
                  {
                    v32 = v16;
                  }
                  GreSelectBrush((__int64)v21, v32);
                  if ( v27 )
                  {
                    xxxSendMenuDrawItemMessage((__int64)v21, 1, v55, (struct tagITEM *)v18, 0, 0, 0LL);
                  }
                  else
                  {
                    v33 = GetDpiMetricsForCurrentThread();
                    v34 = *(_DWORD **)v18;
                    v35 = *((_DWORD *)v33 + 7);
                    if ( *(_DWORD *)(*(_QWORD *)v18 + 76LL) - *((_DWORD *)v33 + 5) - v35 != 1 )
                    {
                      v35 += (*(_DWORD *)(*(_QWORD *)v18 + 76LL) - *((_DWORD *)v33 + 5) - v35 - 1) >> 1;
                    }
                    v36 = *((_DWORD *)v33 + 4);
                    if ( (*v34 & 0x2000) != 0 )
                    {
                      v37 = v59;
                      xxxPSMGetTextExtent(v21, (__int16 *)v59, v34[12], &v62);
                      v38 = v56;
                      if ( !v56 )
                      {
                        v38 = *v55[0];
                      }
                      if ( !MNIspItemValid(v38, v18) )
                      {
                        break;
                      }
                      if ( (unsigned int)Feature_2497680696__private_IsEnabledDeviceUsageNoInline() )
                      {
                        if ( !MNIspItemStringUnchanged((struct tagITEM *)v18, v37, v26) )
                        {
                          break;
                        }
                      }
                      else if ( v26 != *(_QWORD *)(v18 + 88) )
                      {
                        break;
                      }
                      v39 = *(_DWORD *)(*(_QWORD *)v18 + 72LL);
                      v36 = v39 - *(__int16 *)(GetOemBitmapInfoForCurrentThread(63) + 4) - v62.cx + v36 - 2;
                    }
                    if ( (unsigned int)CALL_LPK(v65) )
                    {
                      v42 = *(_DWORD **)(W32GetUserSessionState(v41, v40) + 21040);
                      if ( v57 )
                      {
                        v43 = v42[1149];
                      }
                      else if ( v14 )
                      {
                        v43 = v42[1172];
                      }
                      else
                      {
                        v43 = v42[1146];
                      }
                      v44 = GreSetTextColor((__int64)v21, v43);
                      xxxPSMTextOut(v21, v36, v35, v59, *(_DWORD *)(*(_QWORD *)v18 + 48LL), 0x200000);
                      v45 = v56;
                      if ( !v56 )
                      {
                        v45 = *v55[0];
                      }
                      if ( !MNIspItemValid(v45, v18) )
                      {
                        break;
                      }
                      if ( (unsigned int)Feature_2497680696__private_IsEnabledDeviceUsageNoInline() )
                      {
                        if ( !MNIspItemStringUnchanged((struct tagITEM *)v18, v59, v26) )
                        {
                          break;
                        }
                      }
                      else if ( v26 != *(_QWORD *)(v18 + 88) )
                      {
                        break;
                      }
                      GreSetTextColor((__int64)v21, v44);
                    }
                    else
                    {
                      v46 = *(_QWORD *)v18;
                      *(_OWORD *)BugCheckParameter2 = 0LL;
                      v64 = -1LL;
                      v47 = *(_DWORD *)(v46 + 48);
                      if ( v47 < 0xFF )
                      {
                        v49 = (unsigned __int16 *)&v67;
                      }
                      else
                      {
                        v48 = Win32AllocPoolZInit(2LL * (v47 + 1), 1953657685LL);
                        v49 = (unsigned __int16 *)v48;
                        if ( !v48 )
                        {
                          if ( v64 != -1 )
                          {
                            PopAndFreeW32ThreadLock((__int64)BugCheckParameter2, (__int64)v22);
                          }
                          break;
                        }
                        Win32RawLockedItemBase<unsigned short,&void Win32FreePool(void *),1,1,1>::ManualLock<void>(
                          BugCheckParameter2,
                          v48,
                          (__int64)Win32FreePool);
                      }
                      PrefixCount = GetPrefixCount(
                                      (__int16 *)v59,
                                      *(_DWORD *)(*(_QWORD *)v18 + 48LL),
                                      (__int64)v49,
                                      *(_DWORD *)(*(_QWORD *)v18 + 48LL));
                      xxxDrawItemUnderline(v55, v18, v21, v36, v35, v49, PrefixCount);
                      if ( v64 != -1 )
                      {
                        PopAndFreeW32ThreadLock((__int64)BugCheckParameter2, v51);
                      }
                    }
                    v11 = v61;
                  }
                }
                v52 = v56;
                v53 = ++v58;
                if ( !v56 )
                {
                  v52 = *v55[0];
                }
                v18 = MNGetpItemFromIndex(v52, v53);
                if ( (unsigned int)v22 >= *(_DWORD *)(*(_QWORD *)(*v55[0] + 40) + 44LL) )
                {
                  break;
                }
                v16 = v60;
              }
            }
            _ReleaseDC((HWND)v21, v22);
            Win32HMThreadLockAlwaysMenuNoModify::~Win32HMThreadLockAlwaysMenuNoModify((Win32HMThreadLockAlwaysMenuNoModify *)v66);
          }
        }
      }
    }
  }
  return SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v55, v7);
}
