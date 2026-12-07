/*
 * XREFs of _GetDCEx
 * Callers:
 *     _GetDC
 *     UserGetDesktopDC
 *     UserGetMonitorDC
 * Callees:
 *     ?GrepLockVisRgn@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GrepUnlockVisRgn@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     ?SetPwndClip@tagDCE@@QEAAXPEAUtagWND@@@Z
 *     ?SetPwndOrg@tagDCE@@QEAAXPEAUtagWND@@@Z
 *     ?SetPwndRedirect@tagDCE@@QEAAXPEAUtagWND@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CalcVisRgn
 *     CreateCacheDC
 *     CreateEmptyRgnPublic
 *     DelayedDestroyCacheDC
 *     DeleteHrgnClip
 *     DestroyCacheDC
 *     FlushWEFCOMPOSITEDDCEBounds
 *     GetLayeredOrRedirectedParent
 *     GetRedirectionBitmap
 *     GreCombineRgn
 *     GreCreateRectRgnIndirect
 *     GreGetBounds
 *     GreGetStockObject
 *     GreHintDCWnd
 *     GreIsRendering
 *     GreOffsetRgn
 *     GreReferenceObjectCheckOwner
 *     GreSelectFont
 *     GreSelectRedirectionBitmap
 *     GreSelectVisRgn
 *     GreSetDCOwnerEx
 *     GreSetLayout
 *     GreSetRectRgn
 *     GreValidateVisrgn
 *     IsCalcVisRgnSupported
 *     IsDeleteHrgnClipSupported
 *     IsFlushWEFCOMPOSITEDDCEBoundsSupported
 *     IsGetLayeredOrRedirectedParentSupported
 *     IsGetRedirectionBitmapSupported
 *     IsGreHintDCWndSupported
 *     IsGreSelectRedirectionBitmapSupported
 *     UpdateDCEInUseCount
 */

__int64 __fastcall GetDCEx(struct tagWND *a1, HRGN a2, unsigned int a3)
{
  struct tagWND *v5; // r14
  __int64 SessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  struct tagWND *v9; // rbx
  __int64 v10; // rbp
  struct tagWND *i; // rcx
  __int64 v12; // rdx
  char v13; // al
  int v14; // r13d
  __int64 CurrentProcessWin32Process; // rax
  unsigned int v16; // edx
  _QWORD *v17; // r9
  char v18; // cl
  unsigned int v19; // eax
  int v20; // r8d
  __int64 v21; // rcx
  int v22; // ecx
  char v23; // dl
  struct tagWND *v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 (__fastcall *LayeredOrRedirectedParent)(__int64); // rax
  __int64 v28; // rdi
  __int64 (__fastcall *RedirectionBitmap)(__int64); // rax
  HRGN EmptyRgnPublic; // rax
  HRGN v31; // rdx
  unsigned int v32; // r15d
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 j; // rdi
  struct tagWND *v36; // rbp
  __int64 v37; // rcx
  int v38; // r13d
  __int64 v39; // rdx
  __int64 *v40; // rcx
  __int64 v41; // r8
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 k; // rbx
  int v49; // eax
  __int64 v50; // rcx
  bool v51; // zf
  __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 UserSessionState; // rax
  struct HOBJ__ *RectRgnIndirect; // rax
  __int64 v58; // rcx
  __int64 v59; // rdx
  __int64 v60; // r8
  __int64 v61; // rcx
  HRGN v62; // rbx
  __int64 v63; // rax
  int v64; // r9d
  struct HOBJ__ *v65; // rax
  __int64 v66; // rax
  __int64 v67; // rax
  struct HOBJ__ *v68; // rax
  __int64 v69; // rcx
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // r8
  __int64 v73; // rax
  __int64 v74; // r8
  __int64 v75; // rdx
  _DWORD *v76; // rdx
  int (*v77)(void); // rax
  __int64 v78; // rdx
  __int64 StockObject; // rax
  __int64 v80; // rcx
  __int64 v81; // rcx
  unsigned int v82; // eax
  __int64 v83; // rax
  __int64 v84; // rcx
  __int64 v85; // rax
  __int64 v86; // r8
  _DWORD *v87; // rdx
  __int64 v88; // rax
  __int64 v89; // rdx
  __int64 v90; // r8
  __int64 v92; // rax
  __int64 v93; // rdx
  __int64 v94; // r8
  int v95; // [rsp+30h] [rbp-78h]
  int v96; // [rsp+34h] [rbp-74h]
  struct tagWND *v97; // [rsp+38h] [rbp-70h]
  HRGN v98; // [rsp+40h] [rbp-68h] BYREF
  __int64 (__fastcall *v99)(__int64); // [rsp+48h] [rbp-60h]
  __int128 v100; // [rsp+50h] [rbp-58h] BYREF

  v98 = 0LL;
  v97 = 0LL;
  v5 = a1;
  v99 = 0LL;
  v95 = 0;
  v96 = 0;
  SessionState = W32GetSessionState(a1);
  GrepLockVisRgn(*(_ERESOURCE ***)(SessionState + 88), v7, v8);
  if ( !v5 )
  {
    v5 = *(struct tagWND **)(*(_QWORD *)(*((_QWORD *)PtiCurrent() + 61) + 8LL) + 24LL);
  }
  v9 = v5;
  v10 = 0LL;
  *(_QWORD *)&v100 = v5;
  for ( i = v5; i; i = (struct tagWND *)*((_QWORD *)i + 13) )
  {
    v12 = *((_QWORD *)i + 5);
    v13 = *(_BYTE *)(v12 + 31);
    if ( (v13 & 0x10) == 0 || (v13 & 0x20) != 0 && i != v5 )
    {
      v14 = 0;
      goto LABEL_12;
    }
    if ( (*(_WORD *)(v12 + 42) & 0x2FFF) == 0x29D )
    {
      break;
    }
  }
  v14 = 1;
LABEL_12:
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(i);
  if ( CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  if ( (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x200) != 0 )
  {
    DelayedDestroyCacheDC(0LL);
  }
  if ( (a3 & 0x10000) != 0 )
  {
    v16 = a3 & 0xFFFFFFC7;
    if ( (a3 & 1) != 0 )
    {
      a3 = v16 | 0x10;
      if ( (*(_BYTE *)(*((_QWORD *)v5 + 5) + 31LL) & 4) == 0 )
      {
        a3 = v16;
      }
    }
    else
    {
      v17 = (_QWORD *)*((_QWORD *)v5 + 17);
      v18 = *(_BYTE *)(v17[1] + 8LL);
      v19 = v16 | 0x20;
      if ( v18 >= 0 )
      {
        v19 = a3 & 0xFFFFFFC7;
      }
      v20 = v19;
      if ( (v19 & 2) == 0 && (v18 & 0x20) == 0 )
      {
        if ( (v18 & 0x40) != 0 )
        {
          v21 = v17[5];
          if ( v21 )
          {
            v10 = *(_QWORD *)(v21 + 16);
          }
        }
        else
        {
          v20 = v19 | 2;
        }
      }
      v22 = v20 | 8;
      v23 = *(_BYTE *)(*((_QWORD *)v5 + 5) + 31LL);
      if ( (v23 & 2) == 0 )
      {
        v22 = v20;
      }
      a3 = v22 | 0x10;
      if ( (v23 & 4) == 0 )
      {
        a3 = v22;
      }
      if ( (v23 & 0x20) == 0 )
      {
        goto LABEL_36;
      }
      a3 &= ~8u;
      if ( !v17[10] )
      {
        goto LABEL_36;
      }
    }
    a3 |= 2u;
  }
LABEL_36:
  if ( (a3 & 0x80000) != 0 )
  {
    a3 = a3 & 0xFFFFFFD5 | 2;
  }
  if ( (int)IsGetLayeredOrRedirectedParentSupported() >= 0 )
  {
    LayeredOrRedirectedParent = GetLayeredOrRedirectedParent((__int64)v5);
    v28 = (__int64)LayeredOrRedirectedParent;
    if ( LayeredOrRedirectedParent )
    {
      v25 = *((_QWORD *)LayeredOrRedirectedParent + 5);
      if ( (*(_DWORD *)(v25 + 24) & 0x20000000) != 0 )
      {
        if ( (int)IsGetRedirectionBitmapSupported() < 0 )
        {
          v99 = 0LL;
        }
        else
        {
          RedirectionBitmap = GetRedirectionBitmap(v28);
          v99 = RedirectionBitmap;
          if ( RedirectionBitmap )
          {
            v99 = RedirectionBitmap;
LABEL_46:
            a3 |= 0x4000u;
            v97 = (struct tagWND *)v28;
            if ( v5 == (struct tagWND *)v28 && (a3 & 0x20) != 0 )
            {
              a3 = a3 & 0xFFFFFFDD | 2;
            }
            if ( (unsigned __int64)a2 > 2 )
            {
              if ( (a3 & 0x40000) != 0 )
              {
                EmptyRgnPublic = (HRGN)CreateEmptyRgnPublic();
                v31 = a2;
                a2 = EmptyRgnPublic;
                GreCombineRgn(EmptyRgnPublic, v31, 0LL, 5);
                a3 &= ~0x40000u;
                v9 = v5;
              }
              GreOffsetRgn(a2, -*(_DWORD *)(*(_QWORD *)(v28 + 40) + 88LL), -*(_DWORD *)(*(_QWORD *)(v28 + 40) + 92LL));
            }
            goto LABEL_53;
          }
        }
        if ( (*(_BYTE *)(*(_QWORD *)(v28 + 40) + 26LL) & 0x20) == 0 )
        {
          goto LABEL_53;
        }
        goto LABEL_46;
      }
    }
  }
LABEL_53:
  if ( (a3 & 0x20) != 0 )
  {
    v24 = (struct tagWND *)*((_QWORD *)v5 + 13);
    if ( !v24 )
    {
      v25 = *((_QWORD *)PtiCurrent() + 61);
      v24 = *(struct tagWND **)(*(_QWORD *)(v25 + 8) + 24LL);
    }
    a3 |= 2u;
    if ( (a3 & 0x18) == 0 )
    {
      LOBYTE(v26) = *(_BYTE *)(*((_QWORD *)v24 + 5) + 31LL);
      LOBYTE(v25) = *(_BYTE *)(*((_QWORD *)v5 + 5) + 31LL) ^ v26;
      if ( (v25 & 0x10) == 0 )
      {
        a3 &= 0xFFFFFFE7;
        *(_QWORD *)&v100 = v24;
        v9 = v24;
        if ( (v26 & 4) != 0 )
        {
          a3 |= 0x10u;
        }
      }
    }
  }
  if ( (a3 & 2) == 0 && (!v5 || *((struct tagTHREADINFO **)v5 + 2) != PtiCurrent()) )
  {
    a3 |= 2u;
  }
  v32 = a3 & 0x8080441F;
  if ( (a3 & 2) != 0 )
  {
    while ( 1 )
    {
      v37 = *(_QWORD *)(W32GetUserSessionState(v25, v24, v26) + 58104);
      for ( j = *(_QWORD *)(v37 + 24); ; j = *(_QWORD *)j )
      {
        v37 = *(_QWORD *)(W32GetUserSessionState(v37, v33, v34) + 58104) + 24LL;
        if ( j == v37 )
        {
          break;
        }
        if ( *(struct tagWND **)(j + 88) == v9 )
        {
          v36 = v97;
          if ( *(struct tagWND **)(j + 96) == v97
            && !*(_QWORD *)(j + 72)
            && !(unsigned int)GreIsRendering(*(_QWORD *)(j + 16)) )
          {
            v33 = *(unsigned int *)(j + 48);
            if ( v32 == (*(_DWORD *)(j + 48) & 0x80C05C1F)
              && ((*(_BYTE *)(*((_QWORD *)v9 + 5) + 31LL) & 0x20) == 0 || *(_QWORD *)(j + 80) == *(_QWORD *)(j + 88))
              && (!v14 || (v33 & 0x10000000) == 0) )
            {
              LODWORD(v33) = v33 | 0x1000;
              *(_DWORD *)(j + 48) = v33;
              if ( v5 != *(struct tagWND **)(j + 80) )
              {
                tagDCE::SetPwndOrg((tagDCE *)j, v5);
                ResetOrg(0LL, (struct tagDCE *)j, 0LL);
              }
              goto LABEL_88;
            }
          }
        }
      }
      j = 0LL;
      v46 = *(_QWORD *)(W32GetUserSessionState(v37, v33, v34) + 58104);
      for ( k = *(_QWORD *)(v46 + 24); ; k = *(_QWORD *)k )
      {
        v46 = *(_QWORD *)(W32GetUserSessionState(v46, v45, v47) + 58104) + 24LL;
        if ( k == v46 )
        {
          break;
        }
        if ( (*(_DWORD *)(k + 48) & 0x400002) == 2
          && !(unsigned int)GreIsRendering(*(_QWORD *)(k + 16))
          && !*(_QWORD *)(k + 72) )
        {
          v49 = *(_DWORD *)(k + 48);
          if ( (v49 & 0x800) != 0 )
          {
            break;
          }
          if ( (v49 & 0x1000) == 0 )
          {
            j = k;
          }
        }
      }
      v50 = *(_QWORD *)(W32GetUserSessionState(v46, v45, v47) + 58104) + 24LL;
      v51 = k == v50;
      if ( k != v50 )
      {
        goto LABEL_125;
      }
      if ( j )
      {
        break;
      }
      if ( !CreateCacheDC(v5, a3 & 0x4000 | 0x802, 0LL) )
      {
        goto LABEL_185;
      }
      v9 = (struct tagWND *)v100;
    }
    v51 = k == v50;
LABEL_125:
    v36 = v97;
    if ( !v51 )
    {
      j = k;
    }
    v9 = (struct tagWND *)v100;
    goto LABEL_128;
  }
  v25 = *(_QWORD *)(W32GetUserSessionState(v25, v24, v26) + 58104);
  for ( j = *(_QWORD *)(v25 + 24); ; j = *(_QWORD *)j )
  {
    v25 = *(_QWORD *)(W32GetUserSessionState(v25, v33, v34) + 58104) + 24LL;
    if ( j == v25 )
    {
      goto LABEL_185;
    }
    if ( (*(_DWORD *)(j + 48) & 0x400002) == 0
      && !(unsigned int)GreIsRendering(*(_QWORD *)(j + 16))
      && (*(struct tagWND **)(j + 80) == v5 || *(_QWORD *)(j + 16) == v10) )
    {
      break;
    }
  }
  if ( *(_QWORD *)(j + 40) && (a3 & 0xC0) != 0 && (int)IsDeleteHrgnClipSupported() >= 0 )
  {
    DeleteHrgnClip(j);
  }
  if ( (*(_DWORD *)(j + 48) & 0x4000) != 0 )
  {
    if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(j + 96) + 40LL) + 27LL) & 2) != 0
      && (int)IsFlushWEFCOMPOSITEDDCEBoundsSupported() >= 0 )
    {
      FlushWEFCOMPOSITEDDCEBounds(j);
    }
    if ( (int)IsGreSelectRedirectionBitmapSupported() >= 0 )
    {
      GreSelectRedirectionBitmap(*(_QWORD *)(j + 16), 0LL);
    }
  }
  v36 = v97;
  if ( *(struct tagWND **)(j + 80) != v5 )
  {
    goto LABEL_128;
  }
  if ( *(struct tagWND **)(j + 96) != v97 )
  {
    goto LABEL_128;
  }
  if ( *(struct tagWND **)(j + 88) != v9 )
  {
    goto LABEL_128;
  }
  if ( !v14 )
  {
    goto LABEL_128;
  }
  v37 = *(unsigned int *)(j + 48);
  if ( ((a3 ^ *(_DWORD *)(j + 48)) & 0x4000) != 0 || (v37 & 0x10000000) != 0 )
  {
    goto LABEL_128;
  }
LABEL_88:
  v38 = 0;
  while ( ((*(_DWORD *)(j + 48) ^ a3) & 0x8080441F) != 0 )
  {
LABEL_128:
    v52 = *(_QWORD *)(j + 16);
    v96 = 1;
    *(_DWORD *)(j + 48) = v32 | 0x1000;
    GreValidateVisrgn(v52, 0);
    v98 = 0LL;
    if ( (int)IsCalcVisRgnSupported() < 0 || !(unsigned int)CalcVisRgn((__int64)&v98, (__int64)v5, (__int64)v9, v32) )
    {
      *(_DWORD *)(j + 48) |= 0x10000000u;
    }
    tagDCE::SetPwndOrg((tagDCE *)j, v5);
    tagDCE::SetPwndClip((tagDCE *)j, v9);
    tagDCE::SetPwndRedirect((tagDCE *)j, v36);
    *(_QWORD *)(j + 24) = 0LL;
    *(_QWORD *)(j + 32) = 0LL;
    ResetOrg(v98, (struct tagDCE *)j, 1LL);
    v38 = v95;
    if ( !v98 )
    {
      v38 = 1;
    }
    v95 = v38;
  }
  v40 = *(__int64 **)(W32GetUserSessionState(v37, v33, v34) + 58104);
  if ( v40[3] != j )
  {
    v42 = *(_QWORD *)j;
    if ( *(_QWORD *)j != j )
    {
      if ( *(_QWORD *)(v42 + 8) != j || (v40 = *(__int64 **)(j + 8), *v40 != j) )
      {
LABEL_96:
        __fastfail(3u);
      }
      *v40 = v42;
      *(_QWORD *)(v42 + 8) = v40;
    }
    v43 = *(_QWORD *)(W32GetUserSessionState(v40, v39, v41) + 58104) + 24LL;
    v44 = *(_QWORD *)v43;
    if ( *(_QWORD *)(*(_QWORD *)v43 + 8LL) != v43 )
    {
      goto LABEL_96;
    }
    *(_QWORD *)j = v44;
    *(_QWORD *)(j + 8) = v43;
    *(_QWORD *)(v44 + 8) = j;
    *(_QWORD *)v43 = j;
  }
  GreValidateVisrgn(*(_QWORD *)(j + 16), 0);
  if ( (a3 & 0x80u) != 0 )
  {
    if ( a2 == (HRGN)1 )
    {
      goto LABEL_153;
    }
    UserSessionState = W32GetUserSessionState(v54, v53, v55);
    GreSetRectRgn(*(HRGN *)(UserSessionState + 44224), 0, 0, 0, 0);
    v100 = 0LL;
    RectRgnIndirect = GreCreateRectRgnIndirect((int *)&v100);
    v58 = *(_QWORD *)(j + 16);
    *(_QWORD *)(j + 40) = RectRgnIndirect;
    GreSelectVisRgn(v58, (HRGN)RectRgnIndirect, 4);
    v61 = 0x40000LL;
    *(_QWORD *)(j + 24) = a2;
    if ( (a3 & 0x40000) != 0 )
    {
      *(_DWORD *)(j + 48) |= 0x40000u;
    }
    *(_DWORD *)(j + 48) |= 0x80u;
    if ( !a2 )
    {
      *(_QWORD *)(j + 32) = 0LL;
LABEL_145:
      *(_DWORD *)(j + 48) &= ~0x2000u;
      v66 = W32GetUserSessionState(v61, v59, v60);
      GreSelectVisRgn(*(_QWORD *)(j + 16), *(HRGN *)(v66 + 44224), 4);
      goto LABEL_153;
    }
    v62 = *(HRGN *)(j + 40);
    v63 = W32GetUserSessionState(0x40000LL, v59, v60);
    v64 = 1;
    goto LABEL_142;
  }
  if ( (a3 & 0x40) != 0 && a2 )
  {
    v67 = W32GetUserSessionState(v54, v53, v55);
    GreSetRectRgn(*(HRGN *)(v67 + 44224), 0, 0, 0, 0);
    v100 = 0LL;
    v68 = GreCreateRectRgnIndirect((int *)&v100);
    v69 = *(_QWORD *)(j + 16);
    *(_QWORD *)(j + 40) = v68;
    GreSelectVisRgn(v69, (HRGN)v68, 4);
    v61 = 0x40000LL;
    *(_QWORD *)(j + 24) = a2;
    if ( (a3 & 0x40000) != 0 )
    {
      *(_DWORD *)(j + 48) |= 0x40000u;
    }
    *(_DWORD *)(j + 48) |= 0x40u;
    if ( a2 == (HRGN)1 )
    {
      *(_QWORD *)(j + 32) = 1LL;
      goto LABEL_145;
    }
    v62 = *(HRGN *)(j + 40);
    v63 = W32GetUserSessionState(0x40000LL, v59, v60);
    v64 = 4;
LABEL_142:
    GreCombineRgn(*(HRGN *)(v63 + 44224), v62, a2, v64);
    v65 = CreateEmptyRgnPublic();
    *(_QWORD *)(j + 32) = v65;
    GreCombineRgn((HRGN)v65, a2, 0LL, 5);
    if ( (unsigned __int64)a2 > 2 && (*(_DWORD *)(j + 48) & 0x40000) == 0 )
    {
      GreReferenceObjectCheckOwner((__int64)a2, 4);
    }
    goto LABEL_145;
  }
LABEL_153:
  if ( (*(_DWORD *)(j + 48) & 0x4000) != 0 )
  {
    if ( (int)IsGreSelectRedirectionBitmapSupported() >= 0
      && !(unsigned int)GreSelectRedirectionBitmap(*(_QWORD *)(j + 16), (__int64)v99) )
    {
      v38 = 1;
    }
    GreGetBounds(*(_QWORD *)(j + 16), 0LL, 5);
    if ( v38 )
    {
      GreSelectVisRgn(*(_QWORD *)(j + 16), 0LL, 1);
    }
  }
  if ( (*(_DWORD *)(j + 48) & 2) == 0 )
  {
    goto LABEL_168;
  }
  if ( (unsigned int)GreSetDCOwnerEx(*(struct HOBJ__ **)(j + 16), -2147483646, 0, 0) )
  {
    *(_QWORD *)(j + 56) = PtiCurrent();
    *(_QWORD *)(j + 64) = 0LL;
    v73 = W32GetUserSessionState(v71, v70, v72);
    --*(_DWORD *)(v73 + 20828);
    v75 = *(_QWORD *)(j + 56);
    if ( v75 )
    {
      v76 = *(_DWORD **)(v75 + 456);
    }
    else
    {
      v76 = *(_DWORD **)(j + 64);
    }
    UpdateDCEInUseCount(1LL, v76, v74);
    if ( v96 )
    {
      v77 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 2624LL);
      if ( v77 )
      {
        if ( v77() >= 0 )
        {
          StockObject = GreGetStockObject(13LL, v78);
          GreSelectFont(*(_QWORD *)(j + 16), StockObject);
        }
      }
    }
LABEL_168:
    if ( (*(_BYTE *)(*((_QWORD *)v5 + 5) + 26LL) & 0x40) != 0 && (a3 & 0x40000000) == 0 )
    {
      GreSetLayout(*(HDC *)(j + 16), -1, 1);
    }
    GreValidateVisrgn(*(_QWORD *)(j + 16), 1);
    if ( (int)IsGreHintDCWndSupported() >= 0 )
    {
      GreHintDCWnd(*(_QWORD *)(j + 16), *(_QWORD *)v5, 0LL, 0LL, 0, 0);
    }
    if ( v36 && (*(_BYTE *)(*((_QWORD *)v36 + 5) + 26LL) & 8) != 0 && (int)IsGreHintDCWndSupported() >= 0 )
    {
      v81 = *((_QWORD *)v36 + 5);
      v82 = *(_WORD *)(v81 + 42) & 0x2FFF;
      v51 = v82 == 669;
      LOBYTE(v82) = ~*(_BYTE *)(v81 + 27);
      GreHintDCWnd(
        *(_QWORD *)(j + 16),
        *(_QWORD *)v5,
        *(_QWORD *)v36,
        *(_QWORD *)(*((_QWORD *)v36 + 2) + 456LL),
        (v82 >> 1) & 1,
        v51);
    }
    if ( *(int *)(j + 48) < 0 )
    {
      v83 = PsGetCurrentProcessWin32Process(v80);
      if ( v83 )
      {
        v84 = -*(_QWORD *)v83;
        v83 &= -(__int64)(*(_QWORD *)v83 != 0LL);
      }
      *(_DWORD *)(v83 + 12) |= 0x200u;
      *(_QWORD *)(j + 56) = 0LL;
      v85 = PsGetCurrentProcessWin32Process(v84);
      v87 = (_DWORD *)v85;
      if ( v85 )
      {
        v86 = -(__int64)(*(_QWORD *)v85 != 0LL);
        v87 = (_DWORD *)(v86 & v85);
      }
      *(_QWORD *)(j + 64) = v87;
      UpdateDCEInUseCount(1LL, v87, v86);
    }
    v88 = W32GetSessionState(v80);
    GrepUnlockVisRgn(*(_ERESOURCE ***)(v88 + 88), v89, v90);
    return *(_QWORD *)(j + 16);
  }
  *(_DWORD *)(j + 48) &= ~0x1000u;
  DestroyCacheDC((PVOID)j, 0LL);
LABEL_185:
  v92 = W32GetSessionState(v25);
  GrepUnlockVisRgn(*(_ERESOURCE ***)(v92 + 88), v93, v94);
  return 0LL;
}
