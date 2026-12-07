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
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 NonChildAncestor; // rax
  HWND v17; // r13
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // r8
  __int64 v23; // r9
  BOOL v24; // r14d
  __int64 v25; // rcx
  __int64 v26; // r12
  __int64 v27; // rcx
  __int64 v28; // rdi
  HDC DCEx; // rax
  struct tagMENU *v30; // r8
  Gre::Base *v31; // rsi
  HDC v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  struct tagMENU *v36; // r10
  int v37; // eax
  __int64 v38; // r15
  int v39; // ebx
  struct tagDpiKMMetricsCacheNode *DpiMetricsForWindow; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // r9
  struct tagDpiKMMetricsCacheNode *DpiMetricsForCurrentThread; // rax
  __int64 v46; // rdx
  struct tagDpiKMMetricsCacheNode *v47; // rax
  __int64 v48; // r9
  _DWORD *v49; // r8
  unsigned int v50; // r12d
  __int64 v51; // rdx
  unsigned int v52; // r13d
  unsigned __int16 *v53; // rbx
  __int64 v54; // rcx
  int v55; // ebx
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // r9
  _DWORD *v60; // rcx
  int v61; // edx
  int v62; // ebx
  __int64 v63; // rcx
  __int64 v64; // rax
  unsigned int v65; // eax
  ULONG_PTR v66; // rax
  unsigned __int16 *v67; // rbx
  unsigned __int16 PrefixCount; // ax
  __int64 v69; // rdx
  __int64 v70; // rcx
  unsigned int v71; // edx
  __int64 *v73[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v74; // [rsp+58h] [rbp-B0h]
  int v75; // [rsp+60h] [rbp-A8h]
  int v76; // [rsp+64h] [rbp-A4h]
  unsigned __int16 *v77; // [rsp+68h] [rbp-A0h]
  __int64 v78; // [rsp+70h] [rbp-98h]
  HWND v79; // [rsp+78h] [rbp-90h]
  struct tagSIZE v80; // [rsp+80h] [rbp-88h] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v82; // [rsp+98h] [rbp-70h]
  struct tagTHREADINFO *v83; // [rsp+A0h] [rbp-68h]
  _BYTE v84[48]; // [rsp+A8h] [rbp-60h] BYREF
  char v85; // [rsp+D8h] [rbp-30h] BYREF

  v75 = a2;
  v3 = a2;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v73, a2);
  v4 = PtiCurrent();
  v83 = v4;
  v80 = 0LL;
  if ( (*(_DWORD *)(W32GetUserSessionState(v6, v5, v7, v8) + 68144) & 0x20000) == 0 )
  {
    v9 = *(unsigned int *)(W32GetUserSessionState(v10, v9, v11, v12) + 68148);
    if ( (v9 & 0x20) == 0
      && *(int *)(W32GetUserSessionState(v13, v9, v14, v15) + 68148) < 0
      && (GetAppCompatFlags2(1024LL, v9) & 2) == 0 )
    {
      NonChildAncestor = GetNonChildAncestor(a1);
      v79 = (HWND)NonChildAncestor;
      v17 = (HWND)NonChildAncestor;
      if ( NonChildAncestor )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(NonChildAncestor + 40) + 16LL) & 1) != 0 )
        {
          v18 = *(_QWORD *)(NonChildAncestor + 168);
          v74 = 0LL;
          SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v73, v18);
          if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v73) )
          {
            v24 = MNIsFlatMenu(v19, v9, v20, v21) && (*(_DWORD *)(*(_QWORD *)(*v73[0] + 40) + 40LL) & 1) == 0;
            v25 = *(unsigned int *)(*(_QWORD *)(*v73[0] + 40) + 40LL);
            if ( v3 )
            {
              if ( (v25 & 4) != 0 )
              {
                return SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v73, v9);
              }
              v26 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v25, v9, v22, v23) + 21040) + 4752LL);
              *(_DWORD *)(*(_QWORD *)(*v73[0] + 40) + 40LL) |= 4u;
            }
            else
            {
              if ( (v25 & 4) == 0 )
              {
                return SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v73, v9);
              }
              if ( *(_QWORD *)(*(_QWORD *)(*v73[0] + 40) + 24LL) )
              {
                v26 = *(_QWORD *)(*(_QWORD *)(*v73[0] + 40) + 24LL);
              }
              else
              {
                v27 = *(_QWORD *)(W32GetUserSessionState(*v73[0], v9, v22, v23) + 21040);
                if ( v24 )
                {
                  v26 = *(_QWORD *)(v27 + 4936);
                }
                else
                {
                  v26 = *(_QWORD *)(v27 + 4728);
                }
              }
              *(_DWORD *)(*(_QWORD *)(*v73[0] + 40) + 40LL) &= ~4u;
            }
            v78 = v26;
            v28 = *(_QWORD *)(*v73[0] + 88);
            DCEx = _GetDCEx(v17, 0LL, 0x10003u);
            v30 = (struct tagMENU *)v74;
            v31 = (Gre::Base *)DCEx;
            if ( !v74 )
            {
              v30 = (struct tagMENU *)*v73[0];
            }
            Win32HMThreadLockAlwaysMenuNoModify::Win32HMThreadLockAlwaysMenuNoModify(
              (Win32HMThreadLockAlwaysMenuNoModify *)v84,
              v4,
              v30);
            v76 = 0;
            if ( *(_DWORD *)(*(_QWORD *)(*v73[0] + 40) + 44LL) )
            {
              while ( 1 )
              {
                v33 = v74 ? v74 : *v73[0];
                if ( !MNIspItemValid(v33, v28) )
                {
                  break;
                }
                if ( !v36 )
                {
                  v36 = (struct tagMENU *)*v73[0];
                }
                v37 = MNIsOwnerDrawItem(v36, (struct tagITEM *)v28, v34, v35);
                v38 = *(_QWORD *)(v28 + 88);
                v39 = v37;
                v77 = *(unsigned __int16 **)(v28 + 24);
                if ( v77 || v37 )
                {
                  if ( v37 )
                  {
                    DpiMetricsForWindow = GetDpiMetricsForWindow((__int64)v17);
                    GreSelectFont(v31, *((_QWORD *)DpiMetricsForWindow + 1));
                    GreSetViewportOrg((__int64)v31, 0, 0);
                  }
                  else
                  {
                    DpiMetricsForCurrentThread = GetDpiMetricsForCurrentThread();
                    GreSelectFont(v31, *((_QWORD *)DpiMetricsForCurrentThread + 1));
                    GreSetViewportOrg(
                      (__int64)v31,
                      *(_DWORD *)(*(_QWORD *)v28 + 64LL),
                      *(_DWORD *)(*(_QWORD *)v28 + 68LL));
                  }
                  if ( v75 && (*(_DWORD *)(*(_QWORD *)v28 + 4LL) & 0x100) != 0 )
                  {
                    v46 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v42, v41, v43, v44) + 21040) + 4904LL);
                  }
                  else
                  {
                    v46 = v26;
                  }
                  GreSelectBrush((__int64)v31, v46);
                  if ( v39 )
                  {
                    xxxSendMenuDrawItemMessage((__int64)v31, 1, v73, (struct tagITEM *)v28, 0, 0, 0LL);
                  }
                  else
                  {
                    v47 = GetDpiMetricsForCurrentThread();
                    v49 = *(_DWORD **)v28;
                    v50 = *((_DWORD *)v47 + 7);
                    v51 = *(_DWORD *)(*(_QWORD *)v28 + 76LL) - *((_DWORD *)v47 + 5) - v50 - 1;
                    if ( *(_DWORD *)(*(_QWORD *)v28 + 76LL) - *((_DWORD *)v47 + 5) - v50 != 1 )
                    {
                      v51 = (unsigned int)v51 >> 1;
                      v50 += v51;
                    }
                    v52 = *((_DWORD *)v47 + 4);
                    if ( (*v49 & 0x2000) != 0 )
                    {
                      v53 = v77;
                      xxxPSMGetTextExtent(v31, (__int16 *)v77, v49[12], &v80);
                      v54 = v74;
                      if ( !v74 )
                      {
                        v54 = *v73[0];
                      }
                      if ( !MNIspItemValid(v54, v28) )
                      {
                        break;
                      }
                      if ( (unsigned int)Feature_2497680696__private_IsEnabledDeviceUsageNoInline() )
                      {
                        if ( !MNIspItemStringUnchanged((struct tagITEM *)v28, v53, v38) )
                        {
                          break;
                        }
                      }
                      else if ( v38 != *(_QWORD *)(v28 + 88) )
                      {
                        break;
                      }
                      v55 = *(_DWORD *)(*(_QWORD *)v28 + 72LL);
                      v52 = v55 - *(__int16 *)(GetOemBitmapInfoForCurrentThread(63) + 4) - v80.cx + v52 - 2;
                    }
                    if ( (unsigned int)CALL_LPK(v83, v51, (__int64)v49, v48) )
                    {
                      v60 = *(_DWORD **)(W32GetUserSessionState(v57, v56, v58, v59) + 21040);
                      if ( v75 )
                      {
                        v61 = v60[1149];
                      }
                      else if ( v24 )
                      {
                        v61 = v60[1172];
                      }
                      else
                      {
                        v61 = v60[1146];
                      }
                      v62 = GreSetTextColor((__int64)v31, v61);
                      xxxPSMTextOut(v31, v52, v50, v77, *(_DWORD *)(*(_QWORD *)v28 + 48LL), 0x200000);
                      v63 = v74;
                      if ( !v74 )
                      {
                        v63 = *v73[0];
                      }
                      if ( !MNIspItemValid(v63, v28) )
                      {
                        break;
                      }
                      if ( (unsigned int)Feature_2497680696__private_IsEnabledDeviceUsageNoInline() )
                      {
                        if ( !MNIspItemStringUnchanged((struct tagITEM *)v28, v77, v38) )
                        {
                          break;
                        }
                      }
                      else if ( v38 != *(_QWORD *)(v28 + 88) )
                      {
                        break;
                      }
                      GreSetTextColor((__int64)v31, v62);
                    }
                    else
                    {
                      v64 = *(_QWORD *)v28;
                      *(_OWORD *)BugCheckParameter2 = 0LL;
                      v82 = -1LL;
                      v65 = *(_DWORD *)(v64 + 48);
                      if ( v65 < 0xFF )
                      {
                        v67 = (unsigned __int16 *)&v85;
                      }
                      else
                      {
                        v66 = Win32AllocPoolZInit(2LL * (v65 + 1), 1953657685LL);
                        v67 = (unsigned __int16 *)v66;
                        if ( !v66 )
                        {
                          if ( v82 != -1 )
                          {
                            PopAndFreeW32ThreadLock((__int64)BugCheckParameter2, (__int64)v32);
                          }
                          break;
                        }
                        Win32RawLockedItemBase<unsigned short,&void Win32FreePool(void *),1,1,1>::ManualLock<void>(
                          BugCheckParameter2,
                          v66,
                          (__int64)Win32FreePool);
                      }
                      PrefixCount = GetPrefixCount(
                                      (__int16 *)v77,
                                      *(_DWORD *)(*(_QWORD *)v28 + 48LL),
                                      (__int64)v67,
                                      *(_DWORD *)(*(_QWORD *)v28 + 48LL));
                      xxxDrawItemUnderline(v73, v28, v31, v52, v50, v67, PrefixCount);
                      if ( v82 != -1 )
                      {
                        PopAndFreeW32ThreadLock((__int64)BugCheckParameter2, v69);
                      }
                    }
                    v17 = v79;
                  }
                }
                v70 = v74;
                v71 = ++v76;
                if ( !v74 )
                {
                  v70 = *v73[0];
                }
                v28 = MNGetpItemFromIndex(v70, v71);
                if ( (unsigned int)v32 >= *(_DWORD *)(*(_QWORD *)(*v73[0] + 40) + 44LL) )
                {
                  break;
                }
                v26 = v78;
              }
            }
            _ReleaseDC((HWND)v31, v32);
            Win32HMThreadLockAlwaysMenuNoModify::~Win32HMThreadLockAlwaysMenuNoModify((Win32HMThreadLockAlwaysMenuNoModify *)v84);
          }
        }
      }
    }
  }
  return SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v73, v9);
}
