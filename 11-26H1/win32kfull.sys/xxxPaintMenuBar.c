/*
 * XREFs of xxxPaintMenuBar
 * Callers:
 *     NtUserPaintMenuBar
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$0A@$0A@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ?IsInsideUserApiHook@@YAHXZ
 *     ?MNIsUAHMenu@@YAHPEAUtagMENU@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     GrePatBlt
 *     xxxMenuBarCompute
 *     xxxMenuDraw
 *     xxxSendUAHInitMenuMessage
 *     xxxSendUAHMenuMessage
 */

__int64 __fastcall xxxPaintMenuBar(__int64 a1, Gre::Base *a2, int a3, int a4, unsigned int a5, char a6)
{
  __int64 v10; // rdx
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rsi
  struct tagTHREADINFO *v14; // rax
  __int64 v15; // rax
  int v16; // r14d
  __int64 v17; // rsi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rdx
  struct tagMENU *v22; // rcx
  __int64 v23; // rdx
  struct tagMENU *v24; // rdx
  _QWORD *v26; // r8
  __int64 v27; // rdx
  __int64 v28; // rsi
  struct tagMENU *v29; // rdx
  ULONG_PTR v30; // [rsp+30h] [rbp-40h] BYREF
  __int64 v31; // [rsp+38h] [rbp-38h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 *v33[2]; // [rsp+50h] [rbp-20h] BYREF
  _QWORD *v34; // [rsp+60h] [rbp-10h]

  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v33, (__int64)a2);
  v10 = *(_QWORD *)(a1 + 168);
  v11 = 0;
  v34 = 0LL;
  SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v33, v10);
  v13 = (__int64)v34;
  if ( !v34 )
  {
    if ( !*v33[0] )
    {
      goto LABEL_17;
    }
    v13 = *v33[0];
  }
  v14 = PtiCurrent();
  Win32HM_LockIntoThread<0>((__int64)v14, v13, &v30);
  *(_DWORD *)(*(_QWORD *)(v13 + 40) + 40LL) |= 0x200u;
  v15 = *(_QWORD *)(*v33[0] + 40);
  if ( (a6 & 1) != 0 )
  {
    *(_DWORD *)(v15 + 40) &= ~0x10u;
  }
  else
  {
    *(_DWORD *)(v15 + 40) |= 0x10u;
  }
  v16 = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 96LL) - *(_DWORD *)(*(_QWORD *)(a1 + 40) + 88LL) - a3 - a4;
  v17 = *(_QWORD *)(*v33[0] + 80);
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, v17);
  if ( a1 != *(_QWORD *)(*v33[0] + 80) || !*(_DWORD *)(*v33[0] + 64) || (v19 = *v33[0], !*(_DWORD *)(*v33[0] + 68)) )
  {
    xxxMenuBarCompute(v33, a1, a5, a3, v16);
  }
  if ( IsInsideUserApiHook(v19, v18) && v17 && (unsigned int)xxxSendUAHInitMenuMessage(v17, (__int64)v33, (__int64)a2) )
  {
    v26 = v34;
    if ( !v34 )
    {
      v26 = (_QWORD *)*v33[0];
    }
    xxxSendUAHMenuMessage(v17, 145LL, v26, (__int64)a2);
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v20);
  v22 = (struct tagMENU *)v34;
  if ( !v34 )
  {
    v22 = (struct tagMENU *)*v33[0];
  }
  if ( (unsigned int)MNIsUAHMenu(v22, v21) )
  {
    v24 = (struct tagMENU *)v34;
    if ( !v34 )
    {
      v24 = (struct tagMENU *)*v33[0];
    }
    xxxMenuDraw(a2, v24, 0LL);
  }
  else
  {
    if ( *(_QWORD *)(*(_QWORD *)(*v33[0] + 40) + 24LL) )
    {
      v27 = *(_QWORD *)(*(_QWORD *)(*v33[0] + 40) + 24LL);
    }
    else
    {
      v27 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(*v33[0], v23) + 21040) + 4936LL);
    }
    v28 = GreSelectBrush((__int64)a2, v27);
    GrePatBlt(a2, a3, a5, *(_DWORD *)(*v33[0] + 64), *(_DWORD *)(*v33[0] + 68), 15728673);
    v29 = (struct tagMENU *)v34;
    if ( !v34 )
    {
      v29 = (struct tagMENU *)*v33[0];
    }
    xxxMenuDraw(a2, v29, 0LL);
    GreSelectBrush((__int64)a2, v28);
  }
  v11 = *(_DWORD *)(*v33[0] + 68);
  *(_DWORD *)(*(_QWORD *)(v31 + 40) + 40LL) &= ~0x200u;
  Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(&v30);
LABEL_17:
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v33, v12);
  return v11;
}
