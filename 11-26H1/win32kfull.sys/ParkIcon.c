/*
 * XREFs of ParkIcon
 * Callers:
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     NtUserGetWindowMinimizeRect
 * Callees:
 *     ?IsTrayWindow@@YA_NPEBUtagWND@@W4TrayCheckOption@@@Z
 *     _GetProp
 *     GetRect
 *     InternalGetRealClientRect
 *     IntersectRect
 */

int __fastcall ParkIcon(const struct tagWND *a1, LONG *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r8
  int v7; // esi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r9
  int v11; // r15d
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 UserSessionState; // rax
  int v26; // r12d
  LONG v27; // r12d
  LONG v28; // edi
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  LONG v33; // ebx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  int v37; // eax
  __int64 v38; // rdx
  int v39; // r15d
  __int64 Prop; // rax
  const struct tagWND *v41; // rsi
  int v42; // r13d
  int v43; // r12d
  __int64 v44; // rax
  __int64 v45; // r9
  LONG v46; // ecx
  LONG v47; // eax
  __int64 v48; // rbx
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // r9
  int v54; // [rsp+30h] [rbp-39h]
  int v55; // [rsp+34h] [rbp-35h]
  int v56; // [rsp+38h] [rbp-31h]
  int v57; // [rsp+3Ch] [rbp-2Dh]
  tagRECT rcDst; // [rsp+40h] [rbp-29h] BYREF
  RECT rcSrc2; // [rsp+50h] [rbp-19h] BYREF
  int v60; // [rsp+60h] [rbp-9h]
  LONG v61; // [rsp+64h] [rbp-5h]
  int v62; // [rsp+68h] [rbp-1h]
  int v63; // [rsp+6Ch] [rbp+3h]
  const struct tagWND **v64; // [rsp+78h] [rbp+Fh]
  int v67; // [rsp+E0h] [rbp+77h]
  LONG v68; // [rsp+E8h] [rbp+7Fh]

  *(_QWORD *)&rcSrc2.left = 0LL;
  rcDst = 0LL;
  v6 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 21040);
  v7 = *(_DWORD *)(v6 + 2084);
  v57 = v7;
  v11 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v9, v8, v6, v10) + 21040) + 2088LL);
  v60 = v11;
  if ( IsTrayWindow(a1, 1) )
  {
    LODWORD(Prop) = -32000;
    *a2 = -32000;
    a2[1] = -32000;
    return Prop;
  }
  v64 = (const struct tagWND **)*((_QWORD *)a1 + 13);
  InternalGetRealClientRect((const struct tagWND *)v64, (__int64)&rcDst, 1, 0LL, 1);
  v17 = *(_QWORD *)(W32GetUserSessionState(v13, v12, v14, v15) + 21040);
  if ( (*(_DWORD *)(v17 + 2120) & 1) != 0 )
  {
    v27 = rcDst.right - v7;
    v62 = -v7;
  }
  else
  {
    v20 = *(_QWORD *)(W32GetUserSessionState(v17, v16, v18, v19) + 21040);
    UserSessionState = W32GetUserSessionState(v22, v21, v23, v24);
    v26 = *(_DWORD *)(v20 + 2084);
    v62 = v7;
    v17 = *(_QWORD *)(UserSessionState + 21040);
    v27 = rcDst.left + v26 - *(_DWORD *)(v17 + 2124);
  }
  rcSrc2.left = v27;
  v28 = v27;
  v61 = v27;
  v30 = *(_QWORD *)(W32GetUserSessionState(v17, v16, v18, v19) + 21040);
  if ( (*(_DWORD *)(v30 + 2120) & 2) != 0 )
  {
    v48 = *(_QWORD *)(W32GetUserSessionState(v30, v29, v31, v32) + 21040);
    v55 = v11;
    v30 = (unsigned int)(*(_DWORD *)(v48 + 2088)
                       - *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v50, v49, v51, v52) + 21040) + 2128LL));
    v68 = v30 + rcDst.top;
    v33 = v30 + rcDst.top;
    rcSrc2.top = v30 + rcDst.top;
  }
  else
  {
    v68 = rcDst.bottom - v11;
    v33 = rcDst.bottom - v11;
    v55 = -v11;
    rcSrc2.top = rcDst.bottom - v11;
  }
  v34 = *(_QWORD *)(W32GetUserSessionState(v30, v29, v31, v32) + 21040);
  if ( (*(_DWORD *)(v34 + 2120) & 4) != 0 )
  {
    v38 = (unsigned int)(rcDst.bottom >> 31);
    v54 = 0;
    LODWORD(v38) = rcDst.bottom % v11;
    v37 = rcDst.bottom / v11;
  }
  else
  {
    v38 = (unsigned int)(rcDst.right >> 31);
    v54 = 1;
    LODWORD(v38) = rcDst.right % v7;
    v37 = rcDst.right / v7;
  }
  v39 = v37;
  if ( v37 < 1 )
  {
    v39 = 1;
  }
  v56 = 0;
  v63 = v39;
  v67 = v39;
  do
  {
    rcSrc2.right = v28 + v7;
    rcSrc2.bottom = v33 + v60;
    LODWORD(Prop) = (_DWORD)v64;
    v41 = v64[14];
    if ( !v41 )
    {
      break;
    }
    v42 = v60;
    v43 = v56;
    do
    {
      Prop = *((_QWORD *)v41 + 5);
      LOBYTE(v34) = *(_BYTE *)(Prop + 31);
      if ( (v34 & 0x10) == 0 || v41 == a1 )
      {
        goto LABEL_14;
      }
      if ( (v34 & 0x20) != 0 )
      {
        GetRect(v41, (__int64)&rcDst, 66);
      }
      else
      {
        v44 = W32GetUserSessionState(v34, v38, v35, v36);
        Prop = GetProp((__int64)v41, *(unsigned __int16 *)(v44 + 42518), 1LL, v45);
        if ( !Prop )
        {
          goto LABEL_14;
        }
        v34 = *(_DWORD *)(Prop + 16) & 0x11;
        if ( (*(_BYTE *)(Prop + 16) & 0x11) != 0x11 )
        {
          goto LABEL_14;
        }
        v46 = *(_DWORD *)Prop;
        v47 = *(_DWORD *)(Prop + 4);
        rcDst.left = v46;
        rcDst.top = v47;
        rcDst.bottom = v42 + v47;
        rcDst.right = v57 + v46;
      }
      ++v43;
      LODWORD(Prop) = IntersectRect(&rcDst, &rcDst, &rcSrc2);
      if ( (_DWORD)Prop )
      {
        break;
      }
LABEL_14:
      v41 = (const struct tagWND *)*((_QWORD *)v41 + 11);
    }
    while ( v41 );
    v56 = v43;
    if ( !v41 )
    {
      break;
    }
    if ( --v67 )
    {
      if ( !v54 )
      {
LABEL_32:
        v33 += v55;
        goto LABEL_33;
      }
      v28 += v62;
      rcSrc2.left = v28;
    }
    else
    {
      v67 = v63;
      if ( v54 )
      {
        v28 = v61;
        rcSrc2.left = v61;
        goto LABEL_32;
      }
      v28 += v62;
      v33 = v68;
      rcSrc2.left = v28;
LABEL_33:
      rcSrc2.top = v33;
    }
    v7 = v57;
  }
  while ( v43 < 5000 );
  *a2 = v28;
  a2[1] = v33;
  return Prop;
}
