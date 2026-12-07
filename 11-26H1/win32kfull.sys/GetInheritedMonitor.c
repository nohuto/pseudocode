/*
 * XREFs of GetInheritedMonitor
 * Callers:
 *     ?xxxDetectNewMonitor@@YAHPEAUMOVESIZEDATA@@PEAUtagRECT@@@Z
 *     GetNewMonitor
 *     xxxCreateWindowEx
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?IsAdjacentRect@@YAHPEBUtagRECT@@0@Z
 *     ?IsCandidateTransformOwner@@YAHPEAUtagWND@@0@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     _GetProp
 *     IntersectRect
 *     UnionRect
 */

__int64 __fastcall GetInheritedMonitor(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r12
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rax
  __int64 v12; // r9
  __int64 Prop; // rax
  __int64 v14; // rsi
  unsigned int v15; // r8d
  unsigned __int64 v16; // rbx
  __int64 v17; // r13
  __int64 v18; // rdx
  __int64 v19; // r10
  int v20; // r15d
  BOOL v21; // r14d
  __int64 v22; // rdx
  __int64 v23; // rax
  int v24; // r13d
  BOOL v25; // r15d
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rbx
  const RECT *v32; // r14
  __int64 v33; // rbx
  int v34; // esi
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // r10
  const RECT *v40; // rsi
  int v41; // ebx
  _QWORD *v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rdx
  tagRECT rcDst; // [rsp+20h] [rbp-20h] BYREF
  tagRECT v46; // [rsp+30h] [rbp-10h] BYREF
  __int64 v47; // [rsp+80h] [rbp+40h]
  __int64 v48; // [rsp+88h] [rbp+48h]

  v5 = 0LL;
  v6 = *((_QWORD *)a1 + 13);
  if ( !v6 )
  {
    return v5;
  }
  v7 = *((_QWORD *)a1 + 3);
  if ( !v7 )
  {
    goto LABEL_5;
  }
  v8 = *(_QWORD *)(v7 + 8);
  if ( !v8 || v6 != *(_QWORD *)(v8 + 24) )
  {
    goto LABEL_5;
  }
  UserSessionState = W32GetUserSessionState(v6, v8, a3, a4);
  Prop = GetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 42546), 1LL, v12);
  if ( Prop )
  {
    if ( *(_QWORD *)a1 == Prop )
    {
      return v5;
    }
    v27 = ValidateHwnd(Prop);
    if ( !v27 )
    {
      return v5;
    }
    v9 = *(_QWORD *)(v27 + 40);
    return ValidateHmonitorNoRip(*(_QWORD *)(v9 + 256));
  }
  v14 = *((_QWORD *)a1 + 5);
  v15 = *(_DWORD *)(v14 + 288);
  if ( (v15 & 0xF) == 2
    || ((*(_BYTE *)(v14 + 16) & 8) != 0 || (*(_BYTE *)(v14 + 30) & 3) != 0)
    && !IsRectEmptyInl((const struct tagRECT *)(v14 + 104))
    && ((*(_BYTE *)(v14 + 26) & 8) == 0 || (*(_BYTE *)(v14 + 27) & 0x20) != 0)
    || (*(_BYTE *)(v14 + 20) & 0x40) != 0
    || (*((_DWORD *)a1 + 95) & 0x400) != 0 )
  {
    return v5;
  }
  v16 = *((_QWORD *)a1 + 15);
  if ( !v16 )
  {
LABEL_16:
    if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL) + 6LL) & 1) != 0
      && (*(_WORD *)(v14 + 42) & 0x2FFF) == 0x29C )
    {
      SmartObjStackRefBase<tagPOPUPMENU>::Init(&rcDst, *(_QWORD *)(*((_QWORD *)a1 + 35) + 8LL));
      if ( **(_QWORD **)&rcDst.left )
      {
        v46 = 0LL;
        if ( v16 || (v16 = *(_QWORD *)(**(_QWORD **)&rcDst.left + 8LL)) != 0 )
        {
          v16 &= -(__int64)IntersectRect(
                             &v46,
                             (const RECT *)(*((_QWORD *)a1 + 5) + 88LL),
                             (const RECT *)(*(_QWORD *)(v16 + 40) + 88LL));
        }
      }
      SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&rcDst.left, v44);
    }
    if ( v16 )
    {
      v5 = ValidateHmonitorNoRip(*(_QWORD *)(*(_QWORD *)(v16 + 40) + 256LL));
      if ( v5 )
      {
        return v5;
      }
    }
    v17 = *((_QWORD *)a1 + 12);
    v18 = *((_QWORD *)a1 + 11);
    v48 = v17;
    while ( 2 )
    {
      v47 = v18;
      while ( v17 )
      {
        v19 = *((_QWORD *)a1 + 5);
        rcDst = 0LL;
        v20 = *(_BYTE *)(v19 + 27) & 8;
        v21 = (*(_BYTE *)(v19 + 26) & 8) != 0 && (*(_BYTE *)(v19 + 27) & 0x20) == 0;
        v22 = *(_QWORD *)(v17 + 40);
        if ( (*(_BYTE *)(v22 + 31) & 0x10) != 0
          && ((*(_BYTE *)(v22 + 16) & 8) != 0 || (*(_BYTE *)(v22 + 30) & 3) != 0)
          && !IsRectEmptyInl((const struct tagRECT *)(v22 + 104))
          && ((*(_BYTE *)(v36 + 26) & 8) == 0 || (*(_BYTE *)(v36 + 27) & 0x20) != 0)
          && (*(_QWORD *)(v37 + 464) == *(_QWORD *)(v38 + 464) || *(_QWORD *)(v37 + 456) == *(_QWORD *)(v38 + 456))
          && (((unsigned __int16)(*(_DWORD *)(v36 + 288) >> 8) ^ (unsigned __int16)(*(_DWORD *)(v39 + 288) >> 8)) & 0x1FF) == 0 )
        {
          if ( !v20 && !v21 )
          {
            goto LABEL_70;
          }
          v40 = (const RECT *)(v36 + 88);
          v41 = IsAdjacentRect((const struct tagRECT *)(v39 + 88), (const struct tagRECT *)(v36 + 88));
          if ( !v20 || v41 || IntersectRect(&rcDst, (const RECT *)(*((_QWORD *)a1 + 5) + 88LL), v40) )
          {
            if ( !v21 || v41 )
            {
              goto LABEL_70;
            }
            if ( UnionRect(&rcDst, (const RECT *)(*((_QWORD *)a1 + 5) + 88LL), v40) )
            {
              v43 = *(_QWORD *)&rcDst.left - *v42;
              if ( *(_QWORD *)&rcDst.left == *v42 )
              {
                v43 = *(_QWORD *)&rcDst.right - v42[1];
              }
              if ( !v43 )
              {
LABEL_70:
                v9 = *(_QWORD *)(v17 + 40);
                return ValidateHmonitorNoRip(*(_QWORD *)(v9 + 256));
              }
            }
          }
        }
        v18 = v47;
        v17 = *(_QWORD *)(v17 + 96);
        v48 = v17;
        if ( v47 )
        {
          goto LABEL_26;
        }
      }
      if ( !v18 )
      {
        return v5;
      }
LABEL_26:
      v23 = *((_QWORD *)a1 + 5);
      rcDst = 0LL;
      v24 = *(_BYTE *)(v23 + 27) & 8;
      v25 = (*(_BYTE *)(v23 + 26) & 8) != 0 && (*(_BYTE *)(v23 + 27) & 0x20) == 0;
      v26 = *(_QWORD *)(v18 + 40);
      if ( (*(_BYTE *)(v26 + 31) & 0x10) == 0 || (*(_BYTE *)(v26 + 16) & 8) == 0 && (*(_BYTE *)(v26 + 30) & 3) == 0 )
      {
        goto LABEL_29;
      }
      if ( IsRectEmptyInl((const struct tagRECT *)(v26 + 104))
        || (*(_BYTE *)(v28 + 26) & 8) != 0 && (*(_BYTE *)(v28 + 27) & 0x20) == 0 )
      {
        goto LABEL_29;
      }
      if ( *(_QWORD *)(v29 + 464) != *(_QWORD *)(v30 + 464) && *(_QWORD *)(v29 + 456) != *(_QWORD *)(v30 + 456) )
      {
        goto LABEL_29;
      }
      v31 = *((_QWORD *)a1 + 5);
      if ( (((unsigned __int16)(*(_DWORD *)(v31 + 288) >> 8) ^ (unsigned __int16)(*(_DWORD *)(v28 + 288) >> 8)) & 0x1FF) != 0 )
      {
        goto LABEL_29;
      }
      if ( v24 || v25 )
      {
        v32 = (const RECT *)(v28 + 88);
        v33 = v31 + 88;
        v34 = IsAdjacentRect((const struct tagRECT *)v33, (const struct tagRECT *)(v28 + 88));
        if ( v24 )
        {
          if ( !v34 && !IntersectRect(&rcDst, (const RECT *)v33, v32) )
          {
            goto LABEL_29;
          }
        }
        if ( v25 && !v34 )
        {
          if ( !UnionRect(&rcDst, (const RECT *)v33, v32) )
          {
            goto LABEL_29;
          }
          v35 = *(_QWORD *)&rcDst.left - *(_QWORD *)v33;
          if ( *(_QWORD *)&rcDst.left == *(_QWORD *)v33 )
          {
            v35 = *(_QWORD *)&rcDst.right - *(_QWORD *)(v33 + 8);
          }
          if ( v35 )
          {
LABEL_29:
            v17 = v48;
            v18 = *(_QWORD *)(v47 + 88);
            continue;
          }
        }
      }
      break;
    }
    v6 = v47;
LABEL_5:
    v9 = *(_QWORD *)(v6 + 40);
    return ValidateHmonitorNoRip(*(_QWORD *)(v9 + 256));
  }
  if ( *(_QWORD *)(*(_QWORD *)(v16 + 16) + 456LL) != *(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL)
    || (((unsigned __int16)(v15 >> 8) ^ (unsigned __int16)(*(_DWORD *)(*(_QWORD *)(v16 + 40) + 288LL) >> 8)) & 0x1FF) == 0 )
  {
    do
    {
      if ( (unsigned int)IsCandidateTransformOwner((struct tagWND *)v16, a1) )
      {
        break;
      }
      v16 = *(_QWORD *)(v16 + 120);
    }
    while ( v16 );
    goto LABEL_16;
  }
  return 0LL;
}
