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
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  struct tagMENU *v26; // rcx
  int v27; // edx
  __int64 v28; // r8
  struct tagMENU *v29; // rdx
  _QWORD *v31; // r8
  __int64 v32; // rdx
  __int64 v33; // rsi
  struct tagMENU *v34; // rdx
  ULONG_PTR v35; // [rsp+30h] [rbp-40h] BYREF
  __int64 v36; // [rsp+38h] [rbp-38h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 *v38[2]; // [rsp+50h] [rbp-20h] BYREF
  _QWORD *v39; // [rsp+60h] [rbp-10h]

  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v38, (__int64)a2);
  v10 = *(_QWORD *)(a1 + 168);
  v11 = 0;
  v39 = 0LL;
  SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v38, v10);
  v13 = (__int64)v39;
  if ( !v39 )
  {
    if ( !*v38[0] )
    {
      goto LABEL_17;
    }
    v13 = *v38[0];
  }
  v14 = PtiCurrent();
  Win32HM_LockIntoThread<0>((__int64)v14, v13, &v35);
  *(_DWORD *)(*(_QWORD *)(v13 + 40) + 40LL) |= 0x200u;
  v15 = *(_QWORD *)(*v38[0] + 40);
  if ( (a6 & 1) != 0 )
  {
    *(_DWORD *)(v15 + 40) &= ~0x10u;
  }
  else
  {
    *(_DWORD *)(v15 + 40) |= 0x10u;
  }
  v16 = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 96LL) - *(_DWORD *)(*(_QWORD *)(a1 + 40) + 88LL) - a3 - a4;
  v17 = *(_QWORD *)(*v38[0] + 80);
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, v17);
  if ( a1 != *(_QWORD *)(*v38[0] + 80) || !*(_DWORD *)(*v38[0] + 64) || (v21 = *v38[0], !*(_DWORD *)(*v38[0] + 68)) )
  {
    xxxMenuBarCompute(v38, a1, a5, a3, v16);
  }
  if ( IsInsideUserApiHook(v21, v18, v19, v20)
    && v17
    && (unsigned int)xxxSendUAHInitMenuMessage(v17, (__int64)v38, (__int64)a2) )
  {
    v31 = v39;
    if ( !v39 )
    {
      v31 = (_QWORD *)*v38[0];
    }
    xxxSendUAHMenuMessage(v17, 145LL, v31, (__int64)a2);
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v22);
  v26 = (struct tagMENU *)v39;
  if ( !v39 )
  {
    v26 = (struct tagMENU *)*v38[0];
  }
  if ( (unsigned int)MNIsUAHMenu(v26, v23, v24, v25) )
  {
    v29 = (struct tagMENU *)v39;
    if ( !v39 )
    {
      v29 = (struct tagMENU *)*v38[0];
    }
    xxxMenuDraw(a2, v29, 0LL);
  }
  else
  {
    if ( *(_QWORD *)(*(_QWORD *)(*v38[0] + 40) + 24LL) )
    {
      v32 = *(_QWORD *)(*(_QWORD *)(*v38[0] + 40) + 24LL);
    }
    else
    {
      v32 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(*v38[0], v27, v28) + 21040) + 4936LL);
    }
    v33 = GreSelectBrush((__int64)a2, v32);
    GrePatBlt(a2, a3, a5, *(_DWORD *)(*v38[0] + 64), *(_DWORD *)(*v38[0] + 68), 15728673);
    v34 = (struct tagMENU *)v39;
    if ( !v39 )
    {
      v34 = (struct tagMENU *)*v38[0];
    }
    xxxMenuDraw(a2, v34, 0LL);
    GreSelectBrush((__int64)a2, v33);
  }
  v11 = *(_DWORD *)(*v38[0] + 68);
  *(_DWORD *)(*(_QWORD *)(v36 + 40) + 40LL) &= ~0x200u;
  Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(&v35);
LABEL_17:
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v38, v12);
  return v11;
}
