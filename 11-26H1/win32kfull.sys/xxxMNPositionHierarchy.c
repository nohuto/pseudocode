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
  __int64 *v11; // rax
  __int64 v12; // rdx
  bool v13; // zf
  __int64 *v14; // rax
  unsigned int v15; // r12d
  __int64 v16; // rcx
  _DWORD *v17; // rax
  char v18; // si
  char v19; // si
  int v20; // edi
  __int64 *v21; // rax
  __int64 v22; // rcx
  __int64 *v23; // rax
  __int64 v24; // rcx
  bool v25; // bl
  int v26; // eax
  int v27; // edi
  int v28; // edx
  __int64 v29; // rax
  __int64 *v30; // rdx
  __int64 v31; // rbx
  LONG top; // ebx
  int v33; // esi
  LONG left; // r13d
  int v35; // ebx
  struct tagMONITOR *v36; // rax
  __int64 *v37; // rdx
  __int64 v38; // rbx
  int v39; // edx
  LONG bottom; // r15d
  int v41; // esi
  UINT DpiForSystem; // eax
  _QWORD *v43; // rcx
  int v46; // [rsp+24h] [rbp-6Dh]
  tagRECT v47; // [rsp+28h] [rbp-69h] BYREF
  int v48; // [rsp+38h] [rbp-59h]
  int v49; // [rsp+3Ch] [rbp-55h]
  int v50; // [rsp+40h] [rbp-51h]
  __int64 v51; // [rsp+48h] [rbp-49h]
  __int64 v52; // [rsp+50h] [rbp-41h]
  int *v53; // [rsp+58h] [rbp-39h]
  int *v54; // [rsp+60h] [rbp-31h]
  __int64 v55; // [rsp+68h] [rbp-29h]
  __int64 v56[2]; // [rsp+70h] [rbp-21h] BYREF
  __int128 v57; // [rsp+80h] [rbp-11h] BYREF

  v53 = a5;
  v54 = a6;
  v55 = a7;
  v11 = *a1;
  v52 = a2;
  v12 = 1LL;
  v47 = 0LL;
  v13 = (*(_DWORD *)*v11 & 1) == 0;
  v14 = *a1;
  if ( !v13 )
  {
    v15 = 4;
    v16 = *(_QWORD *)(*(_QWORD *)(*v14 + 16) + 40LL);
    v17 = *(_DWORD **)a2;
    v18 = *(_BYTE *)(v16 + 31);
    v57 = 0LL;
    v19 = v18 & 0x20;
    v20 = v17[16];
    v49 = v17[17];
    LODWORD(v16) = v17[18];
    v50 = v17[19];
    v21 = *a1;
    v46 = v16;
    v48 = v20;
    v22 = *(_QWORD *)(*(_QWORD *)(*v21 + 16) + 40LL);
    v23 = *a1;
    v57 = *(_OWORD *)(v22 + 88);
    v24 = *v23;
    v25 = 1;
    if ( *(_QWORD *)(*v23 + 40) )
    {
      v24 = *(_QWORD *)(*(_QWORD *)(**a1 + 40) + 40LL);
      if ( (*(_DWORD *)(v24 + 40) & 0x20) != 0 )
      {
        v25 = 0;
      }
    }
    if ( v19 && IsTrayWindow(*(_QWORD **)(**a1 + 16), 1) )
    {
      xxxSendMinRectMessages(*(__int64 **)(**a1 + 16), (__int64)&v57);
    }
    if ( GetMenuRightAlignHint(v24, v12) || !v25 )
    {
      *(_DWORD *)**a1 |= 0x10u;
      if ( v19 )
      {
        v27 = DWORD2(v57) - a3;
LABEL_20:
        v29 = MonitorFromRect((__int64)&v57, 1u, 0);
        v30 = *a1;
        v31 = v29;
        v51 = v29;
        SmartObjStackRefBase<tagPOPUPMENU>::Init(v56, *v30);
        MNGetPopupBoundsRect(v56, v31, &v47, 0);
        top = v47.top;
        if ( v19 )
        {
          v33 = DWORD1(v57) - a4;
          if ( DWORD1(v57) - a4 < v47.top )
          {
            v33 = HIDWORD(v57);
          }
        }
        else
        {
          v33 = HIDWORD(v57);
        }
        if ( v27 >= v47.right - a3 )
        {
          v27 = v47.right - a3;
        }
        if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 26LL) & 0x40) != 0 )
        {
          v27 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 88LL)
              - v27
              - a3
              + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 96LL);
          if ( v27 >= v47.right - a3 )
          {
            v27 = v47.right - a3;
          }
        }
        left = v47.left;
        goto LABEL_39;
      }
      v28 = v46;
      v26 = v57;
      v27 = v57 + v46 + v20 - a3;
    }
    else
    {
      v26 = v57;
      if ( v19 )
      {
        v27 = v57;
      }
      else
      {
        v27 = v57 + v20;
      }
      if ( v19 )
      {
        goto LABEL_20;
      }
      v28 = v46;
    }
    LODWORD(v57) = v48 + v26;
    DWORD2(v57) = v28 + v48 + v26;
    DWORD1(v57) += v49;
    HIDWORD(v57) = DWORD1(v57) + v50;
    goto LABEL_20;
  }
  v15 = 1;
  v27 = *(_DWORD *)(*(_QWORD *)a2 + 64LL)
      + *(_DWORD *)(*(_QWORD *)a2 + 72LL)
      + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*v14 + 16) + 40LL) + 88LL);
  v33 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 92LL) + *(_DWORD *)(*(_QWORD *)a2 + 68LL);
  if ( (*(_DWORD *)(*(_QWORD *)(**a1 + 40) + 124LL) & 3) != 0 )
  {
    v35 = *(_DWORD *)(*(_QWORD *)MNGetpItemFromIndex(
                                   *(_QWORD *)(**a1 + 40),
                                   *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 116LL))
                    + 68LL);
    v33 += *((_DWORD *)GetDpiMetricsForCurrentThread() + 9) - v35;
  }
  v36 = _MonitorFromWindowInternal(*(struct tagWND **)(**a1 + 16), 1u, 0);
  v37 = *a1;
  v38 = (__int64)v36;
  v51 = (__int64)v36;
  SmartObjStackRefBase<tagPOPUPMENU>::Init(v56, *v37);
  MNGetPopupBoundsRect(v56, v38, &v47, 0);
  left = v47.left;
  if ( ((*(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 26LL) >> 6) & 1) != ((*(_DWORD *)**a1 & 0x10) != 0)
    && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 88LL) - a3 + 3 >= v47.left )
  {
    v27 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 88LL) - a3 + 3;
    v15 = 2;
  }
  if ( v27 + a3 > v47.right )
  {
    v15 = 2;
    v27 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 88LL) - a3 + 3;
  }
  top = v47.top;
  if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 26LL) & 0x40) != 0 )
  {
    v15 ^= 3u;
  }
LABEL_39:
  v39 = a4;
  bottom = v47.bottom;
  if ( v33 + a4 <= v47.bottom )
  {
    goto LABEL_47;
  }
  v41 = v33 - a4;
  if ( (*(_DWORD *)**a1 & 1) != 0 )
  {
    DpiForSystem = GetDpiForSystem();
    v33 = v41 - GetDpiDependentMetric(26, DpiForSystem);
    if ( v33 < top )
    {
LABEL_46:
      v33 = bottom - a4;
      goto LABEL_47;
    }
    v39 = a4;
    v15 = 8;
  }
  else
  {
    v33 = *(_DWORD *)(*(_QWORD *)v52 + 76LL) + 6 + v41;
  }
  if ( v33 < top || v33 + v39 > bottom )
  {
    goto LABEL_46;
  }
LABEL_47:
  v43 = (_QWORD *)v55;
  if ( v27 <= left )
  {
    v27 = left;
  }
  *v53 = v27;
  if ( v33 <= top )
  {
    v33 = top;
  }
  *v54 = v33;
  if ( v43 )
  {
    *v43 = v51;
  }
  return v15;
}
