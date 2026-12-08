/*
 * XREFs of GetMonitorDC
 * Callers:
 *     UserGetMonitorDC
 *     xxxEnumDisplayMonitors
 * Callees:
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJA@@QEAA@XZ
 *     ?GetCurrentThreadCompositedDpiContext@@YAKXZ
 *     ?GreGetDCPoint@@YAHPEAUHDC__@@IPEAU_POINTL@@@Z
 *     ?SetMonitorRegion@@YAXPEAUtagMONITOR@@PEAUHRGN__@@1@Z
 *     ?SetPwndClip@tagDCE@@QEAAXPEAUtagWND@@@Z
 *     ?SetPwndOrg@tagDCE@@QEAAXPEAUtagWND@@@Z
 *     ?SetPwndRedirect@tagDCE@@QEAAXPEAUtagWND@@@Z
 *     __security_check_cookie
 *     CreateCacheDC
 *     CreateMonitorRegion
 *     GetMonitorRect
 *     GetMonitorRectForDpi
 *     GetRedirectionBitmap
 *     GetStyleWindow
 *     GreCombineRgn
 *     GreCopyVisRgn
 *     GreCreateRectRgnIndirect
 *     GreDeleteObject
 *     GreGetBounds
 *     GreGetDCOrgEx
 *     GreHintDCWnd
 *     GreIsRendering
 *     GreOffsetRgn
 *     GreReferenceObjectCheckOwner
 *     GreSelectRedirectionBitmap
 *     GreSelectVisRgn
 *     GreSetDCOrg
 *     GreSetDCOwnerEx
 *     GreSetRectRgn
 *     IsGetRedirectionBitmapSupported
 *     IsGetStyleWindowSupported
 *     IsGreHintDCWndSupported
 *     IsGreSelectRedirectionBitmapSupported
 *     UpdateDCEInUseCount
 */

__int64 __fastcall GetMonitorDC(__int64 a1, struct tagMONITOR *a2, __int64 a3)
{
  int v3; // r12d
  __int64 v6; // rdx
  __int64 v7; // rcx
  tagDCE *i; // rsi
  __int64 result; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // rax
  struct HOBJ__ *RectRgnIndirect; // rax
  __int64 *v14; // r14
  __int64 (__fastcall *StyleWindow)(__int64, __int64); // rax
  __int64 (__fastcall *RedirectionBitmap)(__int64); // rbx
  __int64 UserSessionState; // rax
  __int64 v18; // rax
  int v19; // ebx
  int v20; // edi
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  struct HOBJ__ *MonitorRegion; // rdi
  __int64 v25; // rdx
  __int64 v26; // rcx
  HRGN v27; // rbx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rax
  int v35; // edi
  int v36; // ebx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rax
  HDC v43; // rbx
  __int64 v44; // rax
  int v45; // r8d
  int v46; // ecx
  int v47; // edi
  int v48; // r15d
  int v49; // r12d
  int v50; // ebx
  unsigned int CurrentThreadCompositedDpiContext; // eax
  int v52; // r8d
  int v53; // edx
  __int64 v54; // rax
  int v55; // edx
  int v56; // ecx
  int v57; // edi
  int v58; // ebx
  __int64 v59; // rax
  __int64 v60; // rdx
  __int64 v61; // rcx
  HRGN v62; // rbx
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // rax
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // rax
  __int128 v69; // xmm0
  __int64 v70; // rcx
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // rcx
  unsigned int v74; // eax
  bool v75; // zf
  __int64 v76; // rax
  __int64 v77; // rcx
  __int64 v78; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v80; // rcx
  __int64 v81; // rax
  __int64 v82; // rdx
  _DWORD *v83; // rdx
  __int128 v84; // [rsp+30h] [rbp-59h] BYREF
  int v85; // [rsp+40h] [rbp-49h]
  struct _POINTL v86; // [rsp+48h] [rbp-41h] BYREF
  int *v87[8]; // [rsp+50h] [rbp-39h] BYREF
  __int128 v88; // [rsp+90h] [rbp+7h] BYREF

  v85 = a3;
  v84 = 0LL;
  v3 = a3;
  v86 = 0LL;
  while ( 2 )
  {
    v7 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 58104);
    for ( i = *(tagDCE **)(v7 + 24); ; i = *(tagDCE **)i )
    {
      v7 = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 58104) + 24LL;
      if ( i == (tagDCE *)v7 )
      {
        break;
      }
      if ( (*((_DWORD *)i + 12) & 0x401000) == 0
        && !(unsigned int)GreIsRendering(*((_QWORD *)i + 2))
        && *((struct tagMONITOR **)i + 9) == a2
        && (unsigned int)GreSetDCOwnerEx(*((struct HOBJ__ **)i + 2), -2147483646, 0, 0) )
      {
        tagDCE::SetPwndOrg(i, *(struct tagWND **)(a1 + 80));
        tagDCE::SetPwndClip(i, *(struct tagWND **)(a1 + 88));
        tagDCE::SetPwndRedirect(i, *(struct tagWND **)(a1 + 96));
        *((_QWORD *)i + 7) = *(_QWORD *)(a1 + 56);
        *((_QWORD *)i + 8) = *(_QWORD *)(a1 + 64);
        *((_DWORD *)i + 12) = *(_DWORD *)(a1 + 48) & 0x947F9 | 0x1002;
        v12 = *(_QWORD *)(a1 + 24);
        if ( v12 <= 1 )
        {
          *((_QWORD *)i + 3) = v12;
        }
        else
        {
          v88 = 0LL;
          RectRgnIndirect = GreCreateRectRgnIndirect((int *)&v88);
          *((_QWORD *)i + 3) = RectRgnIndirect;
          GreReferenceObjectCheckOwner((__int64)RectRgnIndirect, 4);
          SetMonitorRegion(a2, *((HRGN *)i + 3), *(HRGN *)(a1 + 24));
        }
        v14 = 0LL;
        if ( (*((_DWORD *)i + 12) & 0x4000) != 0
          && (int)IsGetStyleWindowSupported() >= 0
          && (StyleWindow = GetStyleWindow(*((_QWORD *)i + 10)), (v14 = (__int64 *)StyleWindow) != 0LL) )
        {
          if ( (*(_BYTE *)(*((_QWORD *)StyleWindow + 5) + 26LL) & 0x20) == 0
            && (int)IsGetRedirectionBitmapSupported() >= 0 )
          {
            RedirectionBitmap = GetRedirectionBitmap((__int64)v14);
            if ( (int)IsGreSelectRedirectionBitmapSupported() >= 0
              && !(unsigned int)GreSelectRedirectionBitmap(*((_QWORD *)i + 2), (__int64)RedirectionBitmap) )
            {
              GreSelectVisRgn(*((_QWORD *)i + 2), 0LL, 1);
            }
          }
          UserSessionState = W32GetUserSessionState(v11, v10);
          GreCopyVisRgn(*(HDC *)(a1 + 16), *(HRGN *)(UserSessionState + 44224));
          v18 = v14[5];
          v19 = *(_DWORD *)(v18 + 92);
          v20 = *(_DWORD *)(v18 + 88);
          v23 = W32GetUserSessionState(v22, v21);
          GreOffsetRgn(*(HRGN *)(v23 + 44224), v20, v19);
          MonitorRegion = CreateMonitorRegion((__int64)a2);
          v27 = *(HRGN *)(W32GetUserSessionState(v26, v25) + 44224);
          v30 = W32GetUserSessionState(v29, v28);
          if ( !(unsigned int)GreCombineRgn(*(HRGN *)(v30 + 44224), v27, (HRGN)MonitorRegion, 1) )
          {
            v33 = W32GetUserSessionState(v32, v31);
            GreSetRectRgn(*(HRGN *)(v33 + 44224), 0, 0, 0, 0);
          }
          GreDeleteObject(MonitorRegion);
          v34 = v14[5];
          v35 = -*(_DWORD *)(v34 + 92);
          v36 = -*(_DWORD *)(v34 + 88);
          v39 = W32GetUserSessionState(v38, v37);
          GreOffsetRgn(*(HRGN *)(v39 + 44224), v36, v35);
          v42 = W32GetUserSessionState(v41, v40);
          GreSelectVisRgn(*((_QWORD *)i + 2), *(HRGN *)(v42 + 44224), 2);
          v43 = *(HDC *)(a1 + 16);
          DCOBJA::DCOBJA((DCOBJA *)v87, v43);
          if ( v87[0] )
          {
            v84 = *(_OWORD *)(v87[0] + 258);
            GreGetDCPoint(v43, 32, &v86);
          }
          DCOBJA::~DCOBJA(v87);
          if ( v3 )
          {
            v44 = v14[5];
            v45 = *(_DWORD *)(v44 + 92);
            v46 = *(_DWORD *)(v44 + 88);
            v47 = v84 + 2 * v46;
            v48 = DWORD2(v84) + 2 * v46;
            v49 = HIDWORD(v84) + 2 * v45;
            v50 = DWORD1(v84) + 2 * v45;
            CurrentThreadCompositedDpiContext = GetCurrentThreadCompositedDpiContext();
            GetMonitorRectForDpi(
              (unsigned __int64 *)&v88,
              (__int64)a2,
              (CurrentThreadCompositedDpiContext >> 8) & 0x1FF);
            v52 = v47;
            if ( v47 <= (int)v88 )
            {
              v47 = v88;
              v52 = v88;
            }
            v53 = v48;
            if ( v48 >= SDWORD2(v88) )
            {
              v48 = DWORD2(v88);
              v53 = DWORD2(v88);
            }
            if ( v52 >= v53 )
            {
              goto LABEL_37;
            }
            if ( v50 <= SDWORD1(v88) )
            {
              v50 = DWORD1(v88);
            }
            if ( v49 >= SHIDWORD(v88) )
            {
              v49 = HIDWORD(v88);
            }
            if ( v50 >= v49 )
            {
LABEL_37:
              v49 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
              v50 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
              v84 = 0LL;
              v48 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
              v47 = _mm_cvtsi128_si32((__m128i)0LL);
            }
            v54 = v14[5];
            v55 = -*(_DWORD *)(v54 + 92);
            v56 = -*(_DWORD *)(v54 + 88);
            v57 = v47 - *(_DWORD *)(v54 + 88);
            HIDWORD(v84) = v49 - *(_DWORD *)(v54 + 92);
            v3 = v85;
            v58 = v55 + v50;
            *(_QWORD *)&v84 = __PAIR64__(v58, v57);
            DWORD2(v84) = v56 + v48;
          }
          else
          {
            v58 = DWORD1(v84);
            v57 = v84;
          }
          GreSetDCOrg(*((_QWORD *)i + 2), v57, v58, &v84);
          GreGetBounds(*((_QWORD *)i + 2), 0LL, 5);
        }
        else
        {
          v59 = W32GetUserSessionState(v11, v10);
          GreCopyVisRgn(*(HDC *)(a1 + 16), *(HRGN *)(v59 + 44224));
          v62 = *(HRGN *)(W32GetUserSessionState(v61, v60) + 44224);
          v65 = W32GetUserSessionState(v64, v63);
          SetMonitorRegion(a2, *(HRGN *)(v65 + 44224), v62);
          v68 = W32GetUserSessionState(v67, v66);
          GreSelectVisRgn(*((_QWORD *)i + 2), *(HRGN *)(v68 + 44224), 2);
          v69 = *(_OWORD *)GetMonitorRect((unsigned __int64 *)&v88, (__int64)a2);
          v88 = v69;
          if ( v3 )
          {
            v84 = v69;
          }
          else
          {
            GreGetDCOrgEx(*(HDC *)(a1 + 16), &v86, &v84);
          }
          HIDWORD(v84) -= DWORD1(v88);
          DWORD2(v84) -= v88;
          v70 = *((_QWORD *)i + 2);
          LODWORD(v84) = v84 - v88;
          DWORD1(v84) -= DWORD1(v88);
          GreSetDCOrg(v70, v84, SDWORD1(v84), &v84);
        }
        if ( (int)IsGreHintDCWndSupported() >= 0 )
        {
          GreHintDCWnd(*((_QWORD *)i + 2), **((_QWORD **)i + 10), 0LL, 0LL, 0, 0);
        }
        if ( v14 && (*(_BYTE *)(v14[5] + 26) & 8) != 0 && (int)IsGreHintDCWndSupported() >= 0 )
        {
          v73 = v14[5];
          v74 = *(_WORD *)(v73 + 42) & 0x2FFF;
          v75 = v74 == 669;
          LOBYTE(v74) = ~*(_BYTE *)(v73 + 27);
          GreHintDCWnd(*((_QWORD *)i + 2), **((_QWORD **)i + 10), *v14, *(_QWORD *)(v14[2] + 456), (v74 >> 1) & 1, v75);
        }
        v76 = W32GetUserSessionState(v72, v71);
        --*(_DWORD *)(v76 + 20828);
        if ( v3 )
        {
          *((_DWORD *)i + 12) |= 0x80000000;
          *((_QWORD *)i + 7) = 0LL;
          CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v77);
          if ( CurrentProcessWin32Process )
          {
            v80 = -*(_QWORD *)CurrentProcessWin32Process;
            CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
          }
          *((_QWORD *)i + 8) = CurrentProcessWin32Process;
          v81 = PsGetCurrentProcessWin32Process(v80);
          if ( v81 )
          {
            v81 &= -(__int64)(*(_QWORD *)v81 != 0LL);
          }
          *(_DWORD *)(v81 + 12) |= 0x200u;
        }
        v82 = *((_QWORD *)i + 7);
        if ( v82 )
        {
          v83 = *(_DWORD **)(v82 + 456);
        }
        else
        {
          v83 = (_DWORD *)*((_QWORD *)i + 8);
        }
        UpdateDCEInUseCount(1LL, v83, v78);
        return *((_QWORD *)i + 2);
      }
    }
    result = CreateCacheDC(0LL, *(_DWORD *)(a1 + 48) & 0x4000 | 0x802u, (__int64)a2);
    if ( result )
    {
      continue;
    }
    return result;
  }
}
