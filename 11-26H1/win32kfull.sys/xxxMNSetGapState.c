/*
 * XREFs of xxxMNSetGapState
 * Callers:
 *     NtUserMNDragLeave
 *     xxxInsertMenuItem
 *     xxxMNUpdateDraggingInfo
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     __security_check_cookie
 *     IsMFMWFPWindow
 *     MNGetpItem
 *     MNGetpItemFromIndex
 *     safe_cast_fnid_to_PMENUWND
 *     xxxInvalidateRect
 */

_QWORD *__fastcall xxxMNSetGapState(struct tagWND *a1, unsigned int a2, char a3, int a4)
{
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 *v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 *v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 UserSessionState; // rax
  int v25; // eax
  __int64 v26; // rdx
  __int64 v28[2]; // [rsp+20h] [rbp-40h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v30; // [rsp+40h] [rbp-20h] BYREF

  SmartObjStackRefBase<tagPOPUPMENU>::Init(v28, 0LL);
  v30 = 0LL;
  if ( (a3 & 3) != 0 )
  {
    LOBYTE(v9) = IsMFMWFPWindow((__int64)a1);
    if ( v9 )
    {
      v11 = safe_cast_fnid_to_PMENUWND(v10);
      if ( v11 )
      {
        v8 = *(_QWORD *)(v11 + 8);
        if ( v8 )
        {
          SmartObjStackRefBase<tagPOPUPMENU>::operator=(v28, v8);
          if ( *(_QWORD *)v28[0] )
          {
            v12 = MNGetpItem((__int64)v28, a2);
            if ( v12 )
            {
              LODWORD(v30) = *(_DWORD *)(*(_QWORD *)v12 + 64LL);
              DWORD2(v30) = *(_DWORD *)(*(_QWORD *)v12 + 64LL) + *(_DWORD *)(*(_QWORD *)v12 + 72LL);
              DWORD1(v30) = *(_DWORD *)(*(_QWORD *)v12 + 68LL);
              HIDWORD(v30) = *(_DWORD *)(*(_QWORD *)v12 + 68LL) + *(_DWORD *)(*(_QWORD *)v12 + 76LL);
              if ( (a3 & 1) == 0 )
              {
                v19 = MNGetpItem((__int64)v28, a2 + 1);
                v22 = *v20;
                v23 = *(unsigned int *)(*v20 + 4);
                if ( a4 )
                {
                  LODWORD(v23) = v23 | 0x40000000;
                  *(_DWORD *)(v22 + 4) = v23;
                  if ( !v19 )
                  {
                    goto LABEL_20;
                  }
                  *(_DWORD *)(*(_QWORD *)v19 + 4LL) |= 0x80000000;
                }
                else
                {
                  LODWORD(v23) = v23 & 0xBFFFFFFF;
                  *(_DWORD *)(v22 + 4) = v23;
                  if ( !v19 )
                  {
                    goto LABEL_20;
                  }
                  *(_DWORD *)(*(_QWORD *)v19 + 4LL) &= ~0x80000000;
                }
                UserSessionState = W32GetUserSessionState(v23, v22, v20, v21);
                HIDWORD(v30) += *(_DWORD *)(*(_QWORD *)(UserSessionState + 21040) + 2172LL);
                goto LABEL_20;
              }
              v13 = MNGetpItem((__int64)v28, a2 - 1);
              v16 = *v14;
              v17 = *(unsigned int *)(*v14 + 4);
              if ( a4 )
              {
                LODWORD(v17) = v17 | 0x80000000;
                *(_DWORD *)(v16 + 4) = v17;
                if ( v13 )
                {
                  *(_DWORD *)(*(_QWORD *)v13 + 4LL) |= 0x40000000u;
LABEL_13:
                  v18 = W32GetUserSessionState(v17, v16, v14, v15);
                  DWORD1(v30) -= *(_DWORD *)(*(_QWORD *)(v18 + 21040) + 2172LL);
                }
              }
              else
              {
                LODWORD(v17) = v17 & 0x7FFFFFFF;
                *(_DWORD *)(v16 + 4) = v17;
                if ( v13 )
                {
                  *(_DWORD *)(*(_QWORD *)v13 + 4LL) &= ~0x40000000u;
                  goto LABEL_13;
                }
              }
LABEL_20:
              v25 = *(_DWORD *)(*(_QWORD *)MNGetpItemFromIndex(
                                             *(_QWORD *)(*(_QWORD *)v28[0] + 40LL),
                                             *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v28[0] + 40LL) + 116LL))
                              + 68LL);
              DWORD1(v30) -= v25;
              HIDWORD(v30) -= v25;
              Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)a1);
              xxxInvalidateRect(a1, (int *)&v30, 1);
              Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v26);
            }
          }
        }
      }
    }
  }
  return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v28, v8);
}
