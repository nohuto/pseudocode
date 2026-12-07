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
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int v13; // edi
  __int64 v14; // rdi
  struct tagTHREADINFO *v15; // rax
  __int64 v16; // r9
  unsigned int v17; // r12d
  unsigned int v18; // r15d
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rdx
  _DWORD *v22; // r8
  __int64 v23; // rcx
  BOOL v24; // eax
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rax
  struct tagMENU *v38; // rdx
  __int64 v39; // rbx
  __int64 v41; // [rsp+28h] [rbp-39h]
  ULONG_PTR BugCheckParameter3; // [rsp+38h] [rbp-29h] BYREF
  __int64 v43; // [rsp+40h] [rbp-21h]
  __int64 *v44[2]; // [rsp+48h] [rbp-19h] BYREF
  struct tagMENU *v45; // [rsp+58h] [rbp-9h]
  _DWORD v46[4]; // [rsp+60h] [rbp-1h] BYREF
  __int64 v47; // [rsp+70h] [rbp+Fh]
  int v48; // [rsp+78h] [rbp+17h]
  unsigned int v49; // [rsp+7Ch] [rbp+1Bh]
  int v50; // [rsp+80h] [rbp+1Fh]
  int v51; // [rsp+84h] [rbp+23h]
  __int64 v52; // [rsp+88h] [rbp+27h]
  int v53; // [rsp+C8h] [rbp+67h]

  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v44, (__int64)a2);
  v8 = a1[21];
  v53 = 0;
  v45 = 0LL;
  SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v44, v8);
  if ( v45 || *v44[0] )
  {
    if ( (*(_BYTE *)(a1[5] + 16LL) & 0x40) != 0
      && *(_QWORD *)(a1[2] + 464LL) == *(_QWORD *)(W32GetUserSessionState(v10, v9, v11, v12) + 20056)
      || (GetAppCompatFlags2(1024LL, v9) & 0x80u) != 0LL )
    {
      *(_DWORD *)(*(_QWORD *)(*v44[0] + 40) + 40LL) &= ~0x10u;
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)(*v44[0] + 40) + 40LL) |= 0x10u;
    }
    v14 = (__int64)v45;
    if ( !v45 )
    {
      v14 = *v44[0];
    }
    v15 = PtiCurrent();
    Win32HM_LockIntoThread<0>((__int64)v15, v14, &BugCheckParameter3);
    *(_DWORD *)(*(_QWORD *)(v14 + 40) + 40LL) |= 0x200u;
    v17 = GetCaptionHeight((__int64)a1) + a4;
    v18 = *(_DWORD *)(a1[5] + 96LL) - *(_DWORD *)(a1[5] + 88LL) - 2 * a3;
    if ( a1 != *(_QWORD **)(*v44[0] + 80) || !*(_DWORD *)(*v44[0] + 64) || !*(_DWORD *)(*v44[0] + 68) )
    {
      xxxMenuBarCompute(v44, (__int64)a1, v17, a3, *(_DWORD *)(a1[5] + 96LL) - *(_DWORD *)(a1[5] + 88LL) - 2 * a3);
    }
    if ( *(_DWORD *)(*v44[0] + 64) > v18
      || (v19 = *v44[0],
          v20 = v17 + *(_DWORD *)(*v44[0] + 68),
          v21 = (unsigned int)(*(_DWORD *)(a1[5] + 100LL) - *(_DWORD *)(a1[5] + 92LL) - a4),
          (int)v20 > (int)v21) )
    {
      GreLockVisRgn();
      v22 = (_DWORD *)a1[5];
      v53 = 1;
      LODWORD(v41) = v22[25] - a4;
      GreIntersectVisRect((__int64)a2, (unsigned int)(v22[22] + a3), (unsigned int)v22[23], a3 + v22[22] + v18, v41);
      GreUnlockVisRgn(v23);
    }
    v24 = MNIsFlatMenu(v20, v21, v19, v16);
    v46[0] = a3;
    v46[1] = v17;
    v46[2] = *(_DWORD *)(*v44[0] + 64);
    v46[3] = *(_DWORD *)(*v44[0] + 68);
    v27 = *v44[0];
    v28 = *(_QWORD *)(*v44[0] + 40);
    if ( *(_QWORD *)(v28 + 24) )
    {
      v29 = *(_QWORD *)(*(_QWORD *)(*v44[0] + 40) + 24LL);
    }
    else if ( v24 )
    {
      v29 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v28, v27, v25, v26) + 21040) + 4936LL);
    }
    else
    {
      v29 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v28, v27, v25, v26) + 21040) + 4728LL);
    }
    v47 = v29;
    v48 = a3;
    v51 = 1;
    v49 = v17 + *(_DWORD *)(*v44[0] + 68);
    v30 = a1[5];
    v50 = *(_DWORD *)(*v44[0] + 64);
    if ( (*(_BYTE *)(v30 + 25) & 3) == 0 || (*(_BYTE *)(v30 + 20) & 8) != 0 )
    {
      v31 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v30, v27, v25, v26) + 21040) + 4744LL);
    }
    else
    {
      v31 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v30, v27, v25, v26) + 21040) + 4816LL);
    }
    v52 = v31;
    GrePolyPatBlt((__int64)a2, 15728673, (struct _POLYPATBLT *)v46, 2);
    v35 = a1[5];
    if ( (*(_BYTE *)(v35 + 25) & 3) == 0 || (*(_BYTE *)(v35 + 20) & 8) != 0 )
    {
      v36 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v35, v32, v33, v34) + 21040) + 4744LL);
    }
    else
    {
      v36 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v35, v32, v33, v34) + 21040) + 4816LL);
    }
    v37 = GreSelectBrush((__int64)a2, v36);
    v38 = v45;
    v39 = v37;
    if ( !v45 )
    {
      v38 = (struct tagMENU *)*v44[0];
    }
    xxxMenuDraw(a2, v38, 0LL);
    GreSelectBrush((__int64)a2, v39);
    if ( v53 )
    {
      RecalcDCVisRgn((__int64)a2);
    }
    v13 = *(_DWORD *)(*v44[0] + 68) + 1;
    *(_DWORD *)(*(_QWORD *)(v43 + 40) + 40LL) &= ~0x200u;
    Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(&BugCheckParameter3);
  }
  else
  {
    v13 = 1;
  }
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v44, v9);
  return v13;
}
