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
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // r12d
  int IsCompositeAppOrSelfDisabled; // eax
  __int64 v25; // r8
  RECT *v26; // r9
  __int64 v27; // rdx
  __int64 v28; // rdx
  tagRECT *v29; // rcx
  struct tagPOINT v30; // r8
  const RECT *v31; // rdx
  BOOL v32; // eax
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 *p_rcSrc2; // rcx
  __int64 v38; // r9
  int v39; // r15d
  _BYTE *v40; // rax
  char v41; // cl
  RECT v42; // xmm0
  __int64 v43; // rax
  __int128 v44; // xmm0
  unsigned int v45; // ecx
  __int64 v46; // r8
  __int64 v47; // rax
  struct tagWND *v48; // rax
  __int64 v49; // r8
  const RECT *v50; // r8
  unsigned __int16 v51; // ax
  const struct _D3DMATRIX *v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // r8
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // rax
  int v58; // [rsp+64h] [rbp-8Dh] BYREF
  int v59; // [rsp+68h] [rbp-89h]
  unsigned __int16 v60; // [rsp+6Ch] [rbp-85h] BYREF
  struct tagPOINT v61; // [rsp+70h] [rbp-81h] BYREF
  struct tagPOINT v62; // [rsp+78h] [rbp-79h] BYREF
  RECT *lprcSrc2; // [rsp+80h] [rbp-71h]
  RECT v64; // [rsp+90h] [rbp-61h] BYREF
  POINT pt; // [rsp+A0h] [rbp-51h] BYREF
  _DWORD *v66; // [rsp+A8h] [rbp-49h]
  RECT rcSrc2; // [rsp+B0h] [rbp-41h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+C0h] [rbp-31h] BYREF
  tagRECT rcDst; // [rsp+D0h] [rbp-21h] BYREF

  v8 = -2;
  v9 = a6;
  v11 = *(_DWORD *)(a4 + 88);
  v62 = a3;
  v13 = 17;
  v66 = a5;
  v14 = a1;
  lprcSrc2 = a6;
  v15 = 0LL;
  v58 = -2;
  v59 = 0;
  v61 = 0LL;
  if ( v11 != 1
    || PtInRect((const RECT *)(*(_QWORD *)(a1 + 40) + 88LL), a3)
    || (_WORD)a7 == 3
    || (*(_BYTE *)(v38 + 30) & 4) != 0 )
  {
    v16 = (*(_DWORD *)(v14 + 380) & 0x40000000) == 0;
    v17 = *v9;
    v60 = 0;
    rcDst = v17;
    if ( v16 || (v18 = 1, (*(_DWORD *)(a4 + 36) & 4) == 0) )
    {
      v18 = 0;
    }
    v19 = BasicTargetingHitTest(
            (struct tagWND *)v14,
            *(const RECT **)(a4 + 40),
            *(_QWORD *)&a3,
            &v60,
            (__int64)&v61,
            *(_DWORD *)(a4 + 84),
            &rcDst,
            a8,
            v11 == 1,
            a7,
            v18);
    v23 = v60;
    if ( v19 )
    {
      IsCompositeAppOrSelfDisabled = CoreWindowProp::IsCompositeAppOrSelfDisabled(
                                       (const struct tagWND *)v14,
                                       v20,
                                       v21,
                                       v22);
      v26 = 0LL;
      if ( IsCompositeAppOrSelfDisabled && (*(_DWORD *)(a4 + 36) & 1) != 0 )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(v14 + 40) + 31LL) & 0xC0) == 0x40 )
        {
          return (RECT *)v15;
        }
        v27 = 1LL;
        v59 = 1;
      }
      else
      {
        v27 = 0LL;
      }
      *v66 = v23 == 0;
      if ( (*(_DWORD *)(v14 + 380) & 0x40000000) != 0 )
      {
        v39 = 1;
        v8 = (unsigned int)CoreWindowProp::IsCompositeAppOrSelfDisabled((const struct tagWND *)v14, v27, v25, 0LL) != 0
           ? -2
           : 1;
        goto LABEL_32;
      }
      if ( (_DWORD)v27 )
      {
LABEL_31:
        v39 = v59;
LABEL_32:
        *(_DWORD *)(a4 + 32) = v8;
        v40 = *(_BYTE **)(v14 + 40);
        v41 = v40[26] & 0x40;
        if ( *(_DWORD *)(a4 + 84) )
        {
          LOBYTE(v13) = ~v40[25];
          v13 = ((v41 != 0) ^ (v13 >> 6) & 1) + 16;
        }
        else if ( v41 )
        {
          v13 = 16;
        }
        if ( v8 == v13 && (v40[30] & 4) == 0 )
        {
          v57 = SizeBoxHwnd(v14);
          if ( v57 )
          {
            v14 = v57;
          }
        }
        if ( v39 )
        {
          v23 += _TTWindowPenalty((struct tagWND *)v14, (struct tagPNTRWINDOWHITTTESTARGS *)a4, v23);
        }
        if ( _bittest((const signed __int32 *)(v14 + 380), 0x1Eu)
          || (unsigned int)TTBetterTarget(
                             (struct tagWND *)v14,
                             v23,
                             (struct tagPNTRWINDOWHITTTESTARGS *)a4,
                             lprcSrc2,
                             a7) )
        {
          v42 = *lprcSrc2;
          *(_QWORD *)(a4 + 56) = *(_QWORD *)v14;
          *(_DWORD *)(a4 + 64) = v23;
          v43 = *(_QWORD *)(v14 + 40);
          rcSrc2 = v42;
          v44 = *(_OWORD *)(v43 + 88);
          *(struct tagPOINT *)(a4 + 48) = v61;
          *(_OWORD *)(a4 + 68) = v44;
          v45 = *(_DWORD *)(a4 + 176) & 0xFFFFFFFC | 2;
          if ( (_WORD)a7 != 3 )
          {
            v45 = *(_DWORD *)(a4 + 176) & 0xFFFFFFFC;
          }
          *(_DWORD *)(a4 + 176) = v45;
          if ( !_bittest((const signed __int32 *)(v14 + 380), 0x1Eu)
            && !IntersectRect((LPRECT)(a4 + 68), (const RECT *)(a4 + 68), &rcSrc2)
            && !gbIgnoreStressedOutStuff )
          {
            v58 = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2204);
          }
          if ( *(_DWORD *)(a4 + 84) )
          {
            v52 = *(const struct _D3DMATRIX **)(a4 + 96);
            if ( v52 )
            {
              *(_DWORD *)(a4 + 48) = (int)(float)((float)*(int *)(a4 + 48) * v52->_11);
              *(_DWORD *)(a4 + 52) = (int)(float)((float)*(int *)(a4 + 52) * v52->_22);
              TransformRect(v52, (struct tagRECT *)(a4 + 68), 0);
            }
          }
        }
        return *(RECT **)v14;
      }
      v28 = *(_QWORD *)(v14 + 40);
      if ( (*(_BYTE *)(v28 + 31) & 0x20) == 0 )
      {
        pt.x = v62.x + v61.x;
        pt.y = v62.y + v61.y;
        if ( !PtInRect((const RECT *)(v28 + 104), pt) )
        {
          if ( *(_DWORD *)(a4 + 88) == 1 )
          {
            goto LABEL_26;
          }
          v50 = *(const RECT **)(a4 + 40);
          rcDst = *v29;
          v64 = rcDst;
          v51 = TouchTargetingRankForRect(&v64, &rcDst, v50, v26, (__int64)v26, a7);
          v26 = 0LL;
          if ( v51 > 0xFFDu )
          {
            goto LABEL_26;
          }
          v30 = v62;
        }
        if ( *(_DWORD *)(a4 + 88) == 1 )
        {
          if ( *(_DWORD *)(*(_QWORD *)(a4 + 40) + 176LL) == (_DWORD)v26
            || (xxxSendNCHitTest((struct tagWND *)v14, a2, v30, &v61, &v58, (struct tagPNTRWINDOWHITTTESTARGS *)a4),
                v8 = v58,
                ((v58 + 1) & 0xFFFFFFFD) == 0) )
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
            v54 = *(_QWORD *)(v14 + 40);
            *(struct tagPOINT *)&v64.left = v62;
            LogicalToPhysicalDPIPoint((__int64)&v64, (__int64)&v62, *(unsigned int *)(v54 + 288), 0LL);
            v55 = (__int64)xxxDCEWindowHitTest(
                             *(struct tagWND **)(v14 + 112),
                             *(_DWORD *)a4,
                             *(_QWORD *)(a4 + 8),
                             *(_QWORD *)(a4 + 16),
                             *(struct tagPOINT *)&v64.left,
                             a4 + 32,
                             *(_DWORD *)(a4 + 36));
          }
          else
          {
            v55 = xxxWindowHitTest(*(_QWORD *)(v14 + 112), v62, (int *)(a4 + 32), *(_DWORD *)(a4 + 36));
          }
          v15 = v55;
          if ( v55 )
          {
            v56 = ValidateHwnd(v55);
            *(_QWORD *)&v64.left = v56;
            if ( v56 )
            {
              *v66 = 1;
              rcDst = *lprcSrc2;
              TransformRectBetweenCoordinateSpaces((__int64)&rcDst, (__int64)lprcSrc2, v56, v14);
              *(tagRECT *)BugCheckParameter3 = rcDst;
              _TTUpdateBestTarget(
                (struct tagPNTRWINDOWHITTTESTARGS *)a4,
                *(struct tagWND **)&v64.left,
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
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>(p_rcSrc2, v35);
          v26 = 0LL;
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
            v46 = *(_QWORD *)(v14 + 40);
            *(POINT *)&v64.left = pt;
            LogicalToPhysicalDPIPoint((__int64)&v64, (__int64)&pt, *(unsigned int *)(v46 + 288), 0LL);
            v47 = (__int64)xxxDCEWindowHitTest(
                             *(struct tagWND **)(v14 + 112),
                             *(_DWORD *)a4,
                             *(_QWORD *)(a4 + 8),
                             *(_QWORD *)(a4 + 16),
                             *(struct tagPOINT *)&v64.left,
                             a4 + 32,
                             *(_DWORD *)(a4 + 36));
          }
          else
          {
            v47 = xxxWindowHitTest(*(_QWORD *)(v14 + 112), pt, (int *)(a4 + 32), *(_DWORD *)(a4 + 36));
          }
          v15 = v47;
          if ( v47 )
          {
            v48 = (struct tagWND *)ValidateHwnd(v47);
            *(_QWORD *)&v64.left = v48;
            if ( v48 )
            {
              if ( v23 )
              {
                v23 += _TTWindowPenalty((struct tagWND *)v14, (struct tagPNTRWINDOWHITTTESTARGS *)a4, v23);
                v48 = *(struct tagWND **)&v64.left;
              }
              if ( (unsigned int)TTBetterTarget(v48, v23, (struct tagPNTRWINDOWHITTTESTARGS *)a4, lprcSrc2, 2) )
              {
                v49 = *(_QWORD *)&v64.left;
                *v66 = 1;
                rcDst = *lprcSrc2;
                TransformRectBetweenCoordinateSpaces((__int64)&rcDst, (__int64)lprcSrc2, v49, v14);
                rcSrc2 = rcDst;
                _TTUpdateBestTarget(
                  (struct tagPNTRWINDOWHITTTESTARGS *)a4,
                  *(struct tagWND **)&v64.left,
                  v23,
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
        v31 = (const RECT *)(*(_QWORD *)(v14 + 40) + 104LL);
        rcDst = 0LL;
        v32 = IntersectRect(&rcDst, v31, lprcSrc2);
        v26 = 0LL;
        if ( v32 )
        {
          ++*(_DWORD *)(a4 + 88);
          Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(
            BugCheckParameter3,
            *(_QWORD *)(v14 + 112));
          v33 = *(_QWORD *)(v14 + 112);
          rcSrc2 = rcDst;
          v34 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD))xxxWindowHitTestWithTargeting)(
                  v33,
                  v62,
                  a4,
                  &rcSrc2,
                  (unsigned __int16)a7);
          --*(_DWORD *)(a4 + 88);
          v15 = v34;
LABEL_16:
          p_rcSrc2 = (__int64 *)BugCheckParameter3;
          goto LABEL_17;
        }
      }
LABEL_26:
      if ( v23 == 4093 )
      {
        return v26;
      }
      v23 += _TTWindowPenalty((struct tagWND *)v14, (struct tagPNTRWINDOWHITTTESTARGS *)a4, v23);
      if ( !(unsigned int)TTBetterTarget(
                            (struct tagWND *)v14,
                            v23,
                            (struct tagPNTRWINDOWHITTTESTARGS *)a4,
                            lprcSrc2,
                            a7) )
      {
        return *(RECT **)v14;
      }
      if ( v8 == -2 || v61.x || v61.y )
      {
        xxxSendNCHitTest((struct tagWND *)v14, a2, v62, &v61, &v58, (struct tagPNTRWINDOWHITTTESTARGS *)a4);
        v8 = v58;
      }
      if ( v8 == -1 )
      {
        v53 = *(_QWORD *)(a4 + 40);
        rcSrc2 = *(RECT *)(*(_QWORD *)(v14 + 40) + 88LL);
        v23 = (unsigned __int16)TouchTargetingRankForRectDeep(&rcSrc2, v53, lprcSrc2, &v61, a8);
        if ( !(unsigned int)TTBetterTarget(
                              (struct tagWND *)v14,
                              v23,
                              (struct tagPNTRWINDOWHITTTESTARGS *)a4,
                              lprcSrc2,
                              a7)
          || (xxxSendNCHitTest((struct tagWND *)v14, a2, v62, &v61, &v58, (struct tagPNTRWINDOWHITTTESTARGS *)a4),
              v8 = v58,
              v58 == -1) )
        {
          *v66 = 0;
          return (RECT *)v15;
        }
      }
      goto LABEL_31;
    }
  }
  return (RECT *)v15;
}
