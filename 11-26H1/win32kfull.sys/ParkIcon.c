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

int __fastcall ParkIcon(const struct tagWND *a1, LONG *a2)
{
  int v4; // esi
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // r15d
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 UserSessionState; // rax
  int v16; // r12d
  LONG v17; // r12d
  LONG v18; // edi
  __int64 v19; // rdx
  __int64 v20; // rcx
  LONG v21; // ebx
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // rdx
  int v25; // r15d
  __int64 Prop; // rax
  const struct tagWND *v27; // rsi
  int v28; // r13d
  int v29; // r12d
  __int64 v30; // rax
  LONG v31; // ecx
  LONG v32; // eax
  __int64 v33; // rbx
  __int64 v34; // rdx
  __int64 v35; // rcx
  int v37; // [rsp+30h] [rbp-39h]
  int v38; // [rsp+34h] [rbp-35h]
  int v39; // [rsp+38h] [rbp-31h]
  int v40; // [rsp+3Ch] [rbp-2Dh]
  tagRECT rcDst; // [rsp+40h] [rbp-29h] BYREF
  RECT rcSrc2; // [rsp+50h] [rbp-19h] BYREF
  int v43; // [rsp+60h] [rbp-9h]
  LONG v44; // [rsp+64h] [rbp-5h]
  int v45; // [rsp+68h] [rbp-1h]
  int v46; // [rsp+6Ch] [rbp+3h]
  const struct tagWND **v47; // [rsp+78h] [rbp+Fh]
  int v50; // [rsp+E0h] [rbp+77h]
  LONG v51; // [rsp+E8h] [rbp+7Fh]

  *(_QWORD *)&rcSrc2.left = 0LL;
  rcDst = 0LL;
  v4 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2) + 21040) + 2084LL);
  v40 = v4;
  v7 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v6, v5) + 21040) + 2088LL);
  v43 = v7;
  if ( IsTrayWindow(a1, 1) )
  {
    LODWORD(Prop) = -32000;
    *a2 = -32000;
    a2[1] = -32000;
    return Prop;
  }
  v47 = (const struct tagWND **)*((_QWORD *)a1 + 13);
  InternalGetRealClientRect((const struct tagWND *)v47, (__int64)&rcDst, 1, 0LL, 1);
  v11 = *(_QWORD *)(W32GetUserSessionState(v9, v8) + 21040);
  if ( (*(_DWORD *)(v11 + 2120) & 1) != 0 )
  {
    v17 = rcDst.right - v4;
    v45 = -v4;
  }
  else
  {
    v12 = *(_QWORD *)(W32GetUserSessionState(v11, v10) + 21040);
    UserSessionState = W32GetUserSessionState(v14, v13);
    v16 = *(_DWORD *)(v12 + 2084);
    v45 = v4;
    v11 = *(_QWORD *)(UserSessionState + 21040);
    v17 = rcDst.left + v16 - *(_DWORD *)(v11 + 2124);
  }
  rcSrc2.left = v17;
  v18 = v17;
  v44 = v17;
  v20 = *(_QWORD *)(W32GetUserSessionState(v11, v10) + 21040);
  if ( (*(_DWORD *)(v20 + 2120) & 2) != 0 )
  {
    v33 = *(_QWORD *)(W32GetUserSessionState(v20, v19) + 21040);
    v38 = v7;
    v20 = (unsigned int)(*(_DWORD *)(v33 + 2088)
                       - *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v35, v34) + 21040) + 2128LL));
    v51 = v20 + rcDst.top;
    v21 = v20 + rcDst.top;
    rcSrc2.top = v20 + rcDst.top;
  }
  else
  {
    v51 = rcDst.bottom - v7;
    v21 = rcDst.bottom - v7;
    v38 = -v7;
    rcSrc2.top = rcDst.bottom - v7;
  }
  v22 = *(_QWORD *)(W32GetUserSessionState(v20, v19) + 21040);
  if ( (*(_DWORD *)(v22 + 2120) & 4) != 0 )
  {
    v24 = (unsigned int)(rcDst.bottom >> 31);
    v37 = 0;
    LODWORD(v24) = rcDst.bottom % v7;
    v23 = rcDst.bottom / v7;
  }
  else
  {
    v24 = (unsigned int)(rcDst.right >> 31);
    v37 = 1;
    LODWORD(v24) = rcDst.right % v4;
    v23 = rcDst.right / v4;
  }
  v25 = v23;
  if ( v23 < 1 )
  {
    v25 = 1;
  }
  v39 = 0;
  v46 = v25;
  v50 = v25;
  do
  {
    rcSrc2.right = v18 + v4;
    rcSrc2.bottom = v21 + v43;
    LODWORD(Prop) = (_DWORD)v47;
    v27 = v47[14];
    if ( !v27 )
    {
      break;
    }
    v28 = v43;
    v29 = v39;
    do
    {
      Prop = *((_QWORD *)v27 + 5);
      LOBYTE(v22) = *(_BYTE *)(Prop + 31);
      if ( (v22 & 0x10) == 0 || v27 == a1 )
      {
        goto LABEL_14;
      }
      if ( (v22 & 0x20) != 0 )
      {
        GetRect(v27, (__int64)&rcDst, 66);
      }
      else
      {
        v30 = W32GetUserSessionState(v22, v24);
        Prop = GetProp((__int64)v27, *(unsigned __int16 *)(v30 + 42518), 1u);
        if ( !Prop )
        {
          goto LABEL_14;
        }
        v22 = *(_DWORD *)(Prop + 16) & 0x11;
        if ( (*(_BYTE *)(Prop + 16) & 0x11) != 0x11 )
        {
          goto LABEL_14;
        }
        v31 = *(_DWORD *)Prop;
        v32 = *(_DWORD *)(Prop + 4);
        rcDst.left = v31;
        rcDst.top = v32;
        rcDst.bottom = v28 + v32;
        rcDst.right = v40 + v31;
      }
      ++v29;
      LODWORD(Prop) = IntersectRect(&rcDst, &rcDst, &rcSrc2);
      if ( (_DWORD)Prop )
      {
        break;
      }
LABEL_14:
      v27 = (const struct tagWND *)*((_QWORD *)v27 + 11);
    }
    while ( v27 );
    v39 = v29;
    if ( !v27 )
    {
      break;
    }
    if ( --v50 )
    {
      if ( !v37 )
      {
LABEL_32:
        v21 += v38;
        goto LABEL_33;
      }
      v18 += v45;
      rcSrc2.left = v18;
    }
    else
    {
      v50 = v46;
      if ( v37 )
      {
        v18 = v44;
        rcSrc2.left = v44;
        goto LABEL_32;
      }
      v18 += v45;
      v21 = v51;
      rcSrc2.left = v18;
LABEL_33:
      rcSrc2.top = v21;
    }
    v4 = v40;
  }
  while ( v29 < 5000 );
  *a2 = v18;
  a2[1] = v21;
  return Prop;
}
