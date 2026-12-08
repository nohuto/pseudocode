/*
 * XREFs of ?xxxTargetingHitTest@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@1PEAUtagPNTRWINDOWHITTTESTARGS@@PEAHUtagRECT@@KW4tagTARGETING_PROPERTY@@@Z
 * Callers:
 *     ?xxxWindowHitTestWithTargeting@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAUtagPNTRWINDOWHITTTESTARGS@@UtagRECT@@W4tagTARGETING_PROPERTY@@@Z
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?_TTUpdateBestTarget@@YAXPEAUtagPNTRWINDOWHITTTESTARGS@@PEAUtagWND@@IPEBUtagPOINT@@PEAUtagRECT@@HU4@K@Z
 *     ?_TTWindowPenalty@@YAIPEAUtagWND@@PEAUtagPNTRWINDOWHITTTESTARGS@@I@Z
 *     ?BasicTargetingHitTest@@YAHPEAUtagWND@@PEAUtagTOUCHTARGETINGCONTACT@@UtagPOINT@@PEAGPEAU3@HPEAUtagRECT@@W4tagTARGETING_PROPERTY@@HKH@Z
 *     ?IsCompositeAppOrSelfDisabled@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?TransformRect@@YAXPEBU_D3DMATRIX@@PEAUtagRECT@@H@Z
 *     ?TTBetterTarget@@YAHPEAUtagWND@@IPEAUtagPNTRWINDOWHITTTESTARGS@@PEAUtagRECT@@K@Z
 *     ?xxxDCEWindowHitTest@@YAPEAUHWND__@@PEAUtagWND@@I_K_JUtagPOINT@@PEAHW4WindowHitTestOption@@@Z
 *     ?xxxPointerInsideNCTargeting@@YAXPEAUtagWND@@UtagPOINT@@PEAUtagPNTRWINDOWHITTTESTARGS@@UtagRECT@@K@Z
 *     ?xxxSendNCHitTest@@YAXPEAUtagWND@@UtagPOINT@@1PEAU2@PEAHPEAUtagPNTRWINDOWHITTTESTARGS@@@Z
 *     ?xxxWindowHitTest@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAHW4WindowHitTestOption@@@Z
 *     ?xxxWindowHitTestWithTargeting@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAUtagPNTRWINDOWHITTTESTARGS@@UtagRECT@@W4tagTARGETING_PROPERTY@@@Z
 *     __security_check_cookie
 *     IntersectRect
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PtInRect
 *     SizeBoxHwnd
 *     TouchTargetingRankForRect
 *     TouchTargetingRankForRectDeep
 */

RECT *__fastcall xxxTargetingHitTest(
        __int64 a1,
        struct tagPOINT a2,
        POINT a3,
        __int64 a4,
        _DWORD *a5,
        RECT *a6,
        unsigned int a7,
        int a8)
{
  int v8; // r14d
  tagRECT *v9; // r11
  int v11; // r10d
  unsigned int v13; // r13d
  __int64 v14; // rsi
  __int64 v15; // r15
  bool v16; // zf
  tagRECT v17; // xmm0
  int v18; // ecx
  int v19; // eax
  __int64 v20; // rdx
  int v21; // r12d
  int IsCompositeAppOrSelfDisabled; // eax
  RECT *v23; // r9
  __int64 v24; // rdx
  __int64 v25; // rdx
  tagRECT *v26; // rcx
  struct tagPOINT v27; // r8
  const RECT *v28; // rdx
  BOOL v29; // eax
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 *p_rcSrc2; // rcx
  __int64 v35; // r9
  int v36; // r15d
  _BYTE *v37; // rax
  char v38; // cl
  RECT v39; // xmm0
  __int64 v40; // rax
  __int128 v41; // xmm0
  unsigned int v42; // ecx
  __int64 v43; // r8
  __int64 v44; // rax
  struct tagWND *v45; // rax
  __int64 v46; // r8
  const RECT *v47; // r8
  unsigned __int16 v48; // ax
  const struct _D3DMATRIX *v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // r8
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rax
  int v55; // [rsp+64h] [rbp-8Dh] BYREF
  int v56; // [rsp+68h] [rbp-89h]
  unsigned __int16 v57; // [rsp+6Ch] [rbp-85h] BYREF
  struct tagPOINT v58; // [rsp+70h] [rbp-81h] BYREF
  struct tagPOINT v59; // [rsp+78h] [rbp-79h] BYREF
  RECT *lprcSrc2; // [rsp+80h] [rbp-71h]
  RECT v61; // [rsp+90h] [rbp-61h] BYREF
  POINT pt; // [rsp+A0h] [rbp-51h] BYREF
  _DWORD *v63; // [rsp+A8h] [rbp-49h]
  RECT rcSrc2; // [rsp+B0h] [rbp-41h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+C0h] [rbp-31h] BYREF
  tagRECT rcDst; // [rsp+D0h] [rbp-21h] BYREF

  v8 = -2;
  v9 = a6;
  v11 = *(_DWORD *)(a4 + 88);
  v59 = a3;
  v13 = 17;
  v63 = a5;
  v14 = a1;
  lprcSrc2 = a6;
  v15 = 0LL;
  v55 = -2;
  v56 = 0;
  v58 = 0LL;
  if ( v11 != 1
    || PtInRect((const RECT *)(*(_QWORD *)(a1 + 40) + 88LL), a3)
    || (_WORD)a7 == 3
    || (*(_BYTE *)(v35 + 30) & 4) != 0 )
  {
    v16 = (*(_DWORD *)(v14 + 380) & 0x40000000) == 0;
    v17 = *v9;
    v57 = 0;
    rcDst = v17;
    if ( v16 || (v18 = 1, (*(_DWORD *)(a4 + 36) & 4) == 0) )
    {
      v18 = 0;
    }
    v19 = BasicTargetingHitTest(
            (struct tagWND *)v14,
            *(const RECT **)(a4 + 40),
            *(_QWORD *)&a3,
            &v57,
            (__int64)&v58,
            *(_DWORD *)(a4 + 84),
            &rcDst,
            a8,
            v11 == 1,
            a7,
            v18);
    v21 = v57;
    if ( v19 )
    {
      IsCompositeAppOrSelfDisabled = CoreWindowProp::IsCompositeAppOrSelfDisabled((const struct tagWND *)v14, v20);
      v23 = 0LL;
      if ( IsCompositeAppOrSelfDisabled && (*(_DWORD *)(a4 + 36) & 1) != 0 )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(v14 + 40) + 31LL) & 0xC0) == 0x40 )
        {
          return (RECT *)v15;
        }
        v24 = 1LL;
        v56 = 1;
      }
      else
      {
        v24 = 0LL;
      }
      *v63 = v21 == 0;
      if ( (*(_DWORD *)(v14 + 380) & 0x40000000) != 0 )
      {
        v36 = 1;
        v8 = (unsigned int)CoreWindowProp::IsCompositeAppOrSelfDisabled((const struct tagWND *)v14, v24) != 0 ? -2 : 1;
        goto LABEL_32;
      }
      if ( (_DWORD)v24 )
      {
LABEL_31:
        v36 = v56;
LABEL_32:
        *(_DWORD *)(a4 + 32) = v8;
        v37 = *(_BYTE **)(v14 + 40);
        v38 = v37[26] & 0x40;
        if ( *(_DWORD *)(a4 + 84) )
        {
          LOBYTE(v13) = ~v37[25];
          v13 = ((v38 != 0) ^ (v13 >> 6) & 1) + 16;
        }
        else if ( v38 )
        {
          v13 = 16;
        }
        if ( v8 == v13 && (v37[30] & 4) == 0 )
        {
          v54 = SizeBoxHwnd(v14);
          if ( v54 )
          {
            v14 = v54;
          }
        }
        if ( v36 )
        {
          v21 += _TTWindowPenalty((struct tagWND *)v14, (struct tagPNTRWINDOWHITTTESTARGS *)a4, v21);
        }
        if ( _bittest((const signed __int32 *)(v14 + 380), 0x1Eu)
          || (unsigned int)TTBetterTarget(
                             (struct tagWND *)v14,
                             v21,
                             (struct tagPNTRWINDOWHITTTESTARGS *)a4,
                             lprcSrc2,
                             a7) )
        {
          v39 = *lprcSrc2;
          *(_QWORD *)(a4 + 56) = *(_QWORD *)v14;
          *(_DWORD *)(a4 + 64) = v21;
          v40 = *(_QWORD *)(v14 + 40);
          rcSrc2 = v39;
          v41 = *(_OWORD *)(v40 + 88);
          *(struct tagPOINT *)(a4 + 48) = v58;
          *(_OWORD *)(a4 + 68) = v41;
          v42 = *(_DWORD *)(a4 + 176) & 0xFFFFFFFC | 2;
          if ( (_WORD)a7 != 3 )
          {
            v42 = *(_DWORD *)(a4 + 176) & 0xFFFFFFFC;
          }
          *(_DWORD *)(a4 + 176) = v42;
          if ( !_bittest((const signed __int32 *)(v14 + 380), 0x1Eu)
            && !IntersectRect((LPRECT)(a4 + 68), (const RECT *)(a4 + 68), &rcSrc2)
            && !gbIgnoreStressedOutStuff )
          {
            v55 = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2204);
          }
          if ( *(_DWORD *)(a4 + 84) )
          {
            v49 = *(const struct _D3DMATRIX **)(a4 + 96);
            if ( v49 )
            {
              *(_DWORD *)(a4 + 48) = (int)(float)((float)*(int *)(a4 + 48) * v49->_11);
              *(_DWORD *)(a4 + 52) = (int)(float)((float)*(int *)(a4 + 52) * v49->_22);
              TransformRect(v49, (struct tagRECT *)(a4 + 68), 0);
            }
          }
        }
        return *(RECT **)v14;
      }
      v25 = *(_QWORD *)(v14 + 40);
      if ( (*(_BYTE *)(v25 + 31) & 0x20) == 0 )
      {
        pt.x = v59.x + v58.x;
        pt.y = v59.y + v58.y;
        if ( !PtInRect((const RECT *)(v25 + 104), pt) )
        {
          if ( *(_DWORD *)(a4 + 88) == 1 )
          {
            goto LABEL_26;
          }
          v47 = *(const RECT **)(a4 + 40);
          rcDst = *v26;
          v61 = rcDst;
          v48 = TouchTargetingRankForRect(&v61, &rcDst, v47, v23, (__int64)v23, a7);
          v23 = 0LL;
          if ( v48 > 0xFFDu )
          {
            goto LABEL_26;
          }
          v27 = v59;
        }
        if ( *(_DWORD *)(a4 + 88) == 1 )
        {
          if ( *(_DWORD *)(*(_QWORD *)(a4 + 40) + 176LL) == (_DWORD)v23
            || (xxxSendNCHitTest((struct tagWND *)v14, a2, v27, &v58, &v55, (struct tagPNTRWINDOWHITTTESTARGS *)a4),
                v8 = v55,
                ((v55 + 1) & 0xFFFFFFFD) == 0) )
          {
            rcDst = *lprcSrc2;
            xxxPointerInsideNCTargeting((struct tagWND *)v14, a2, (struct tagPNTRWINDOWHITTTESTARGS *)a4, &rcDst, a7);
          }
        }
        if ( v8 != -2 && v8 != 1 )
        {
          Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(&rcSrc2, *(_QWORD *)(v14 + 112));
          if ( *(_DWORD *)(a4 + 84) )
          {
            v51 = *(_QWORD *)(v14 + 40);
            *(struct tagPOINT *)&v61.left = v59;
            LogicalToPhysicalDPIPoint((__int64)&v61, (__int64)&v59, *(unsigned int *)(v51 + 288), 0LL);
            v52 = (__int64)xxxDCEWindowHitTest(
                             *(struct tagWND **)(v14 + 112),
                             *(_DWORD *)a4,
                             *(_QWORD *)(a4 + 8),
                             *(_QWORD *)(a4 + 16),
                             *(struct tagPOINT *)&v61.left,
                             a4 + 32,
                             *(_DWORD *)(a4 + 36));
          }
          else
          {
            v52 = xxxWindowHitTest(*(_QWORD *)(v14 + 112), v59, (int *)(a4 + 32), *(_DWORD *)(a4 + 36));
          }
          v15 = v52;
          if ( v52 )
          {
            v53 = ValidateHwnd(v52);
            *(_QWORD *)&v61.left = v53;
            if ( v53 )
            {
              *v63 = 1;
              rcDst = *lprcSrc2;
              TransformRectBetweenCoordinateSpaces((__int64)&rcDst, (__int64)lprcSrc2, v53, v14);
              *(tagRECT *)BugCheckParameter3 = rcDst;
              _TTUpdateBestTarget(
                (struct tagPNTRWINDOWHITTTESTARGS *)a4,
                *(struct tagWND **)&v61.left,
                0,
                0LL,
                0LL,
                0,
                (RECT *)BugCheckParameter3,
                a7);
            }
          }
          p_rcSrc2 = (__int64 *)&rcSrc2;
LABEL_17:
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>(p_rcSrc2, v32);
          v23 = 0LL;
          if ( v15 )
          {
            return (RECT *)v15;
          }
          goto LABEL_26;
        }
        if ( a7 == 2 )
        {
          Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(
            BugCheckParameter3,
            *(_QWORD *)(v14 + 112));
          if ( *(_DWORD *)(a4 + 84) )
          {
            v43 = *(_QWORD *)(v14 + 40);
            *(POINT *)&v61.left = pt;
            LogicalToPhysicalDPIPoint((__int64)&v61, (__int64)&pt, *(unsigned int *)(v43 + 288), 0LL);
            v44 = (__int64)xxxDCEWindowHitTest(
                             *(struct tagWND **)(v14 + 112),
                             *(_DWORD *)a4,
                             *(_QWORD *)(a4 + 8),
                             *(_QWORD *)(a4 + 16),
                             *(struct tagPOINT *)&v61.left,
                             a4 + 32,
                             *(_DWORD *)(a4 + 36));
          }
          else
          {
            v44 = xxxWindowHitTest(*(_QWORD *)(v14 + 112), pt, (int *)(a4 + 32), *(_DWORD *)(a4 + 36));
          }
          v15 = v44;
          if ( v44 )
          {
            v45 = (struct tagWND *)ValidateHwnd(v44);
            *(_QWORD *)&v61.left = v45;
            if ( v45 )
            {
              if ( v21 )
              {
                v21 += _TTWindowPenalty((struct tagWND *)v14, (struct tagPNTRWINDOWHITTTESTARGS *)a4, v21);
                v45 = *(struct tagWND **)&v61.left;
              }
              if ( (unsigned int)TTBetterTarget(v45, v21, (struct tagPNTRWINDOWHITTTESTARGS *)a4, lprcSrc2, 2) )
              {
                v46 = *(_QWORD *)&v61.left;
                *v63 = 1;
                rcDst = *lprcSrc2;
                TransformRectBetweenCoordinateSpaces((__int64)&rcDst, (__int64)lprcSrc2, v46, v14);
                rcSrc2 = rcDst;
                _TTUpdateBestTarget(
                  (struct tagPNTRWINDOWHITTTESTARGS *)a4,
                  *(struct tagWND **)&v61.left,
                  v21,
                  0LL,
                  0LL,
                  0,
                  &rcSrc2,
                  2);
              }
            }
          }
          goto LABEL_16;
        }
        v28 = (const RECT *)(*(_QWORD *)(v14 + 40) + 104LL);
        rcDst = 0LL;
        v29 = IntersectRect(&rcDst, v28, lprcSrc2);
        v23 = 0LL;
        if ( v29 )
        {
          ++*(_DWORD *)(a4 + 88);
          Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(
            BugCheckParameter3,
            *(_QWORD *)(v14 + 112));
          v30 = *(_QWORD *)(v14 + 112);
          rcSrc2 = rcDst;
          v31 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD))xxxWindowHitTestWithTargeting)(
                  v30,
                  v59,
                  a4,
                  &rcSrc2,
                  (unsigned __int16)a7);
          --*(_DWORD *)(a4 + 88);
          v15 = v31;
LABEL_16:
          p_rcSrc2 = (__int64 *)BugCheckParameter3;
          goto LABEL_17;
        }
      }
LABEL_26:
      if ( v21 == 4093 )
      {
        return v23;
      }
      v21 += _TTWindowPenalty((struct tagWND *)v14, (struct tagPNTRWINDOWHITTTESTARGS *)a4, v21);
      if ( !(unsigned int)TTBetterTarget(
                            (struct tagWND *)v14,
                            v21,
                            (struct tagPNTRWINDOWHITTTESTARGS *)a4,
                            lprcSrc2,
                            a7) )
      {
        return *(RECT **)v14;
      }
      if ( v8 == -2 || v58.x || v58.y )
      {
        xxxSendNCHitTest((struct tagWND *)v14, a2, v59, &v58, &v55, (struct tagPNTRWINDOWHITTTESTARGS *)a4);
        v8 = v55;
      }
      if ( v8 == -1 )
      {
        v50 = *(_QWORD *)(a4 + 40);
        rcSrc2 = *(RECT *)(*(_QWORD *)(v14 + 40) + 88LL);
        v21 = (unsigned __int16)TouchTargetingRankForRectDeep(&rcSrc2, v50, lprcSrc2, &v58, a8);
        if ( !(unsigned int)TTBetterTarget(
                              (struct tagWND *)v14,
                              v21,
                              (struct tagPNTRWINDOWHITTTESTARGS *)a4,
                              lprcSrc2,
                              a7)
          || (xxxSendNCHitTest((struct tagWND *)v14, a2, v59, &v58, &v55, (struct tagPNTRWINDOWHITTTESTARGS *)a4),
              v8 = v55,
              v55 == -1) )
        {
          *v63 = 0;
          return (RECT *)v15;
        }
      }
      goto LABEL_31;
    }
  }
  return (RECT *)v15;
}
