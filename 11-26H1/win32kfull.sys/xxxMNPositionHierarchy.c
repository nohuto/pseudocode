/*
 * XREFs of ?xxxMNPositionHierarchy@@YAIAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@HHPEAH2PEAPEAUtagMONITOR@@@Z
 * Callers:
 *     xxxMenuWindowProc
 *     xxxMNOpenHierarchy
 * Callees:
 *     ?_MonitorFromWindowInternal@@YAPEAUtagMONITOR@@PEAUtagWND@@KH@Z
 *     ?GetMenuRightAlignHint@@YA_NXZ
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?IsTrayWindow@@YA_NPEBUtagWND@@W4TrayCheckOption@@@Z
 *     ?MNGetPopupBoundsRect@@YAXV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagMONITOR@@PEAUtagRECT@@H@Z
 *     __security_check_cookie
 *     _MonitorFromRect
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     GetDpiMetricsForCurrentThread
 *     MNGetpItemFromIndex
 *     xxxSendMinRectMessages
 */

__int64 __fastcall xxxMNPositionHierarchy(__int64 **a1, __int64 a2, int a3, int a4, int *a5, int *a6, __int64 a7)
{
  __int64 v9; // r8
  __int64 *v11; // rax
  __int64 v12; // rdx
  _DWORD *v13; // r9
  bool v14; // zf
  __int64 *v15; // rax
  unsigned int v16; // r12d
  __int64 v17; // rcx
  _DWORD *v18; // rax
  char v19; // si
  char v20; // si
  int v21; // edi
  __int64 *v22; // rax
  __int64 v23; // rcx
  __int64 *v24; // rax
  __int64 v25; // rcx
  bool v26; // bl
  int v27; // eax
  int v28; // edi
  int v29; // edx
  __int64 v30; // rax
  __int64 *v31; // rdx
  __int64 v32; // rbx
  LONG top; // ebx
  int v34; // esi
  LONG left; // r13d
  int v36; // ebx
  struct tagMONITOR *v37; // rax
  __int64 *v38; // rdx
  __int64 v39; // rbx
  int v40; // edx
  LONG bottom; // r15d
  int v42; // esi
  UINT DpiForSystem; // eax
  _QWORD *v44; // rcx
  int v47; // [rsp+24h] [rbp-6Dh]
  tagRECT v48; // [rsp+28h] [rbp-69h] BYREF
  int v49; // [rsp+38h] [rbp-59h]
  int v50; // [rsp+3Ch] [rbp-55h]
  int v51; // [rsp+40h] [rbp-51h]
  __int64 v52; // [rsp+48h] [rbp-49h]
  __int64 v53; // [rsp+50h] [rbp-41h]
  int *v54; // [rsp+58h] [rbp-39h]
  int *v55; // [rsp+60h] [rbp-31h]
  __int64 v56; // [rsp+68h] [rbp-29h]
  __int64 v57[2]; // [rsp+70h] [rbp-21h] BYREF
  __int128 v58; // [rsp+80h] [rbp-11h] BYREF

  v54 = a5;
  v9 = a2;
  v55 = a6;
  v56 = a7;
  v11 = *a1;
  v53 = a2;
  v12 = 1LL;
  v48 = 0LL;
  v13 = (_DWORD *)*v11;
  v14 = (*(_DWORD *)*v11 & 1) == 0;
  v15 = *a1;
  if ( !v14 )
  {
    v16 = 4;
    v17 = *(_QWORD *)(*(_QWORD *)(*v15 + 16) + 40LL);
    v18 = *(_DWORD **)v9;
    v19 = *(_BYTE *)(v17 + 31);
    v58 = 0LL;
    v20 = v19 & 0x20;
    v21 = v18[16];
    v50 = v18[17];
    LODWORD(v17) = v18[18];
    v51 = v18[19];
    v22 = *a1;
    v47 = v17;
    v49 = v21;
    v23 = *(_QWORD *)(*(_QWORD *)(*v22 + 16) + 40LL);
    v24 = *a1;
    v58 = *(_OWORD *)(v23 + 88);
    v25 = *v24;
    v26 = 1;
    if ( *(_QWORD *)(*v24 + 40) )
    {
      v25 = *(_QWORD *)(*(_QWORD *)(**a1 + 40) + 40LL);
      if ( (*(_DWORD *)(v25 + 40) & 0x20) != 0 )
      {
        v26 = 0;
      }
    }
    if ( v20 && IsTrayWindow(*(_QWORD **)(**a1 + 16), 1) )
    {
      xxxSendMinRectMessages(*(__int64 **)(**a1 + 16), (__int64)&v58);
    }
    if ( GetMenuRightAlignHint(v25, v12, v9, (__int64)v13) || !v26 )
    {
      *(_DWORD *)**a1 |= 0x10u;
      if ( v20 )
      {
        v28 = DWORD2(v58) - a3;
LABEL_20:
        v30 = MonitorFromRect((__int64)&v58, 1u, 0);
        v31 = *a1;
        v32 = v30;
        v52 = v30;
        SmartObjStackRefBase<tagPOPUPMENU>::Init(v57, *v31);
        MNGetPopupBoundsRect(v57, v32, &v48, 0);
        top = v48.top;
        if ( v20 )
        {
          v34 = DWORD1(v58) - a4;
          if ( DWORD1(v58) - a4 < v48.top )
          {
            v34 = HIDWORD(v58);
          }
        }
        else
        {
          v34 = HIDWORD(v58);
        }
        if ( v28 >= v48.right - a3 )
        {
          v28 = v48.right - a3;
        }
        if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 26LL) & 0x40) != 0 )
        {
          v28 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 88LL)
              - v28
              - a3
              + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 96LL);
          if ( v28 >= v48.right - a3 )
          {
            v28 = v48.right - a3;
          }
        }
        left = v48.left;
        goto LABEL_39;
      }
      v29 = v47;
      v27 = v58;
      v28 = v58 + v47 + v21 - a3;
    }
    else
    {
      v27 = v58;
      if ( v20 )
      {
        v28 = v58;
      }
      else
      {
        v28 = v58 + v21;
      }
      if ( v20 )
      {
        goto LABEL_20;
      }
      v29 = v47;
    }
    LODWORD(v58) = v49 + v27;
    DWORD2(v58) = v29 + v49 + v27;
    DWORD1(v58) += v50;
    HIDWORD(v58) = DWORD1(v58) + v51;
    goto LABEL_20;
  }
  v16 = 1;
  v28 = *(_DWORD *)(*(_QWORD *)v9 + 64LL)
      + *(_DWORD *)(*(_QWORD *)v9 + 72LL)
      + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*v15 + 16) + 40LL) + 88LL);
  v34 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 92LL) + *(_DWORD *)(*(_QWORD *)v9 + 68LL);
  if ( (*(_DWORD *)(*(_QWORD *)(**a1 + 40) + 124LL) & 3) != 0 )
  {
    v36 = *(_DWORD *)(*(_QWORD *)MNGetpItemFromIndex(
                                   *(_QWORD *)(**a1 + 40),
                                   *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 116LL))
                    + 68LL);
    v34 += *((_DWORD *)GetDpiMetricsForCurrentThread() + 9) - v36;
  }
  v37 = _MonitorFromWindowInternal(*(struct tagWND **)(**a1 + 16), 1u, 0);
  v38 = *a1;
  v39 = (__int64)v37;
  v52 = (__int64)v37;
  SmartObjStackRefBase<tagPOPUPMENU>::Init(v57, *v38);
  MNGetPopupBoundsRect(v57, v39, &v48, 0);
  left = v48.left;
  if ( ((*(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 26LL) >> 6) & 1) != ((*(_DWORD *)**a1 & 0x10) != 0)
    && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 88LL) - a3 + 3 >= v48.left )
  {
    v28 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 88LL) - a3 + 3;
    v16 = 2;
  }
  if ( v28 + a3 > v48.right )
  {
    v16 = 2;
    v28 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 88LL) - a3 + 3;
  }
  top = v48.top;
  if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 26LL) & 0x40) != 0 )
  {
    v16 ^= 3u;
  }
LABEL_39:
  v40 = a4;
  bottom = v48.bottom;
  if ( v34 + a4 <= v48.bottom )
  {
    goto LABEL_47;
  }
  v42 = v34 - a4;
  if ( (*(_DWORD *)**a1 & 1) != 0 )
  {
    DpiForSystem = GetDpiForSystem();
    v34 = v42 - GetDpiDependentMetric(26, DpiForSystem);
    if ( v34 < top )
    {
LABEL_46:
      v34 = bottom - a4;
      goto LABEL_47;
    }
    v40 = a4;
    v16 = 8;
  }
  else
  {
    v34 = *(_DWORD *)(*(_QWORD *)v53 + 76LL) + 6 + v42;
  }
  if ( v34 < top || v34 + v40 > bottom )
  {
    goto LABEL_46;
  }
LABEL_47:
  v44 = (_QWORD *)v56;
  if ( v28 <= left )
  {
    v28 = left;
  }
  *v54 = v28;
  if ( v34 <= top )
  {
    v34 = top;
  }
  *v55 = v34;
  if ( v44 )
  {
    *v44 = v52;
  }
  return v16;
}
