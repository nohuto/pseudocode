/*
 * XREFs of xxxMNUpdateDraggingInfo
 * Callers:
 *     xxxMNMouseMove
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     IsMFMWFPWindow
 *     LockMFMWFPWindow
 *     MNGetpItem
 *     MNGetpItemFromIndex
 *     safe_cast_fnid_to_PMENUWND
 *     xxxMNSetGapState
 */

__int64 __fastcall xxxMNUpdateDraggingInfo(__int64 a1, __int64 a2, int a3)
{
  __int64 *v3; // r14
  struct tagWND *v7; // r15
  unsigned int v8; // r12d
  int v9; // ebp
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rdi
  _QWORD *v18; // rax
  int v19; // ebx
  __int64 v20; // r8
  int v21; // r13d
  __int64 v22; // rdx
  __int64 v23; // r9
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  int v27; // ebx
  int v28; // edi
  unsigned int v29; // eax
  bool v30; // zf
  __int64 v32[2]; // [rsp+20h] [rbp-48h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-38h] BYREF

  v3 = (__int64 *)(a1 + 80);
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, *(_QWORD *)(a1 + 80));
  v7 = (struct tagWND *)*v3;
  v8 = *(_DWORD *)(a1 + 88);
  v9 = *(_DWORD *)(a1 + 92) & 3;
  LockMFMWFPWindow(v3, a2);
  v10 = *v3;
  *(_DWORD *)(a1 + 88) = a3;
  LOBYTE(v11) = IsMFMWFPWindow(v10);
  if ( !v11 || (v14 = safe_cast_fnid_to_PMENUWND(v13)) == 0 || (v12 = *(_QWORD *)(v14 + 8)) == 0 )
  {
    *v3 = 0LL;
    *(_DWORD *)(a1 + 88) = -1;
    return Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v12);
  }
  SmartObjStackRefBase<tagPOPUPMENU>::Init(v32, v12);
  v15 = MNGetpItem((__int64)v32, *(_DWORD *)(a1 + 88));
  *(_DWORD *)(a1 + 92) = 0;
  v17 = v15;
  if ( v15 )
  {
    v18 = (_QWORD *)MNGetpItemFromIndex(
                      *(_QWORD *)(*(_QWORD *)v32[0] + 40LL),
                      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v32[0] + 40LL) + 116LL));
    v19 = *(_DWORD *)(*(_QWORD *)v17 + 68LL);
    v21 = v20 + *(_DWORD *)(*v18 + 68LL);
    v24 = (unsigned int)(v19 + *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(*v18, v22, v20, v23) + 21040) + 2172LL));
    if ( v21 > (int)v24 )
    {
      v27 = *(_DWORD *)(*(_QWORD *)v17 + 68LL);
      v28 = *(_DWORD *)(*(_QWORD *)v17 + 76LL);
      if ( v21 >= v27 + v28 - *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v24, v16, v25, v26) + 21040) + 2172LL) )
      {
        *(_DWORD *)(a1 + 92) = 2;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 92) = 1;
    }
  }
  if ( v7 != (struct tagWND *)*v3 )
  {
    goto LABEL_20;
  }
  v29 = *(_DWORD *)(a1 + 88) - v8;
  if ( v29 == -1 )
  {
    if ( *(_DWORD *)(a1 + 92) != 2 )
    {
LABEL_20:
      *(_DWORD *)(a1 + 92) |= 4u;
      xxxMNSetGapState(v7, v8, v9, 0);
      xxxMNSetGapState((struct tagWND *)*v3, *(_DWORD *)(a1 + 88), *(_DWORD *)(a1 + 92), 1);
      goto LABEL_21;
    }
    v30 = v9 == 1;
  }
  else
  {
    if ( v29 )
    {
      if ( v29 == 1 && *(_DWORD *)(a1 + 92) == 1 && v9 == 2 )
      {
        goto LABEL_21;
      }
      goto LABEL_20;
    }
    v30 = v9 == *(_DWORD *)(a1 + 92);
  }
  if ( !v30 )
  {
    goto LABEL_20;
  }
LABEL_21:
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v32, v16);
  return Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v12);
}
