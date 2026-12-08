/*
 * XREFs of xxxMenuBarDraw
 * Callers:
 *     xxxDrawWindowFrame
 *     xxxDWP_DoNCActivate
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$0A@$0A@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RecalcDCVisRgn@@YAXPEAUHDC__@@@Z
 *     GetAppCompatFlags2
 *     GetCaptionHeight
 *     GrePolyPatBlt
 *     MNIsFlatMenu
 *     xxxMenuBarCompute
 *     xxxMenuDraw
 */

__int64 __fastcall xxxMenuBarDraw(_QWORD *a1, Gre::Base *a2, int a3, int a4)
{
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // edi
  __int64 v12; // rdi
  struct tagTHREADINFO *v13; // rax
  unsigned int v14; // r12d
  unsigned int v15; // r15d
  __int64 v16; // rcx
  __int64 v17; // rdx
  _DWORD *v18; // r8
  __int64 v19; // rcx
  BOOL v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rax
  struct tagMENU *v30; // rdx
  __int64 v31; // rbx
  __int64 v33; // [rsp+28h] [rbp-39h]
  ULONG_PTR BugCheckParameter3; // [rsp+38h] [rbp-29h] BYREF
  __int64 v35; // [rsp+40h] [rbp-21h]
  __int64 *v36[2]; // [rsp+48h] [rbp-19h] BYREF
  struct tagMENU *v37; // [rsp+58h] [rbp-9h]
  _DWORD v38[4]; // [rsp+60h] [rbp-1h] BYREF
  __int64 v39; // [rsp+70h] [rbp+Fh]
  int v40; // [rsp+78h] [rbp+17h]
  unsigned int v41; // [rsp+7Ch] [rbp+1Bh]
  int v42; // [rsp+80h] [rbp+1Fh]
  int v43; // [rsp+84h] [rbp+23h]
  __int64 v44; // [rsp+88h] [rbp+27h]
  int v45; // [rsp+C8h] [rbp+67h]

  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v36, (__int64)a2);
  v8 = a1[21];
  v45 = 0;
  v37 = 0LL;
  SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v36, v8);
  if ( v37 || *v36[0] )
  {
    if ( (*(_BYTE *)(a1[5] + 16LL) & 0x40) != 0
      && *(_QWORD *)(a1[2] + 464LL) == *(_QWORD *)(W32GetUserSessionState(v10, v9) + 20056)
      || (GetAppCompatFlags2(1024LL, v9) & 0x80u) != 0LL )
    {
      *(_DWORD *)(*(_QWORD *)(*v36[0] + 40) + 40LL) &= ~0x10u;
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)(*v36[0] + 40) + 40LL) |= 0x10u;
    }
    v12 = (__int64)v37;
    if ( !v37 )
    {
      v12 = *v36[0];
    }
    v13 = PtiCurrent();
    Win32HM_LockIntoThread<0>((__int64)v13, v12, &BugCheckParameter3);
    *(_DWORD *)(*(_QWORD *)(v12 + 40) + 40LL) |= 0x200u;
    v14 = GetCaptionHeight((__int64)a1) + a4;
    v15 = *(_DWORD *)(a1[5] + 96LL) - *(_DWORD *)(a1[5] + 88LL) - 2 * a3;
    if ( a1 != *(_QWORD **)(*v36[0] + 80) || !*(_DWORD *)(*v36[0] + 64) || !*(_DWORD *)(*v36[0] + 68) )
    {
      xxxMenuBarCompute(v36, (__int64)a1, v14, a3, *(_DWORD *)(a1[5] + 96LL) - *(_DWORD *)(a1[5] + 88LL) - 2 * a3);
    }
    if ( *(_DWORD *)(*v36[0] + 64) > v15
      || (v16 = v14 + *(_DWORD *)(*v36[0] + 68),
          v17 = (unsigned int)(*(_DWORD *)(a1[5] + 100LL) - *(_DWORD *)(a1[5] + 92LL) - a4),
          (int)v16 > (int)v17) )
    {
      GreLockVisRgn();
      v18 = (_DWORD *)a1[5];
      v45 = 1;
      LODWORD(v33) = v18[25] - a4;
      GreIntersectVisRect((__int64)a2, (unsigned int)(v18[22] + a3), (unsigned int)v18[23], a3 + v18[22] + v15, v33);
      GreUnlockVisRgn(v19);
    }
    v20 = MNIsFlatMenu(v16, v17);
    v38[0] = a3;
    v38[1] = v14;
    v38[2] = *(_DWORD *)(*v36[0] + 64);
    v38[3] = *(_DWORD *)(*v36[0] + 68);
    v21 = *v36[0];
    v22 = *(_QWORD *)(*v36[0] + 40);
    if ( *(_QWORD *)(v22 + 24) )
    {
      v23 = *(_QWORD *)(*(_QWORD *)(*v36[0] + 40) + 24LL);
    }
    else if ( v20 )
    {
      v23 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v22, v21) + 21040) + 4936LL);
    }
    else
    {
      v23 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v22, v21) + 21040) + 4728LL);
    }
    v39 = v23;
    v40 = a3;
    v43 = 1;
    v41 = v14 + *(_DWORD *)(*v36[0] + 68);
    v24 = a1[5];
    v42 = *(_DWORD *)(*v36[0] + 64);
    if ( (*(_BYTE *)(v24 + 25) & 3) == 0 || (*(_BYTE *)(v24 + 20) & 8) != 0 )
    {
      v25 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v24, v21) + 21040) + 4744LL);
    }
    else
    {
      v25 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v24, v21) + 21040) + 4816LL);
    }
    v44 = v25;
    GrePolyPatBlt((__int64)a2, 15728673, (struct _POLYPATBLT *)v38, 2);
    v27 = a1[5];
    if ( (*(_BYTE *)(v27 + 25) & 3) == 0 || (*(_BYTE *)(v27 + 20) & 8) != 0 )
    {
      v28 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v27, v26) + 21040) + 4744LL);
    }
    else
    {
      v28 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v27, v26) + 21040) + 4816LL);
    }
    v29 = GreSelectBrush((__int64)a2, v28);
    v30 = v37;
    v31 = v29;
    if ( !v37 )
    {
      v30 = (struct tagMENU *)*v36[0];
    }
    xxxMenuDraw(a2, v30, 0LL);
    GreSelectBrush((__int64)a2, v31);
    if ( v45 )
    {
      RecalcDCVisRgn((__int64)a2);
    }
    v11 = *(_DWORD *)(*v36[0] + 68) + 1;
    *(_DWORD *)(*(_QWORD *)(v35 + 40) + 40LL) &= ~0x200u;
    Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(&BugCheckParameter3);
  }
  else
  {
    v11 = 1;
  }
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v36, v9);
  return v11;
}
