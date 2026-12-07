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
  __int64 v8; // r8
  tagDCE *i; // rsi
  __int64 result; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  unsigned __int64 v14; // rax
  struct HOBJ__ *RectRgnIndirect; // rax
  __int64 *v16; // r14
  __int64 (__fastcall *StyleWindow)(__int64, __int64); // rax
  __int64 (__fastcall *RedirectionBitmap)(__int64); // rbx
  __int64 UserSessionState; // rax
  __int64 v20; // rax
  int v21; // ebx
  int v22; // edi
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rax
  struct HOBJ__ *MonitorRegion; // rdi
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  HRGN v31; // rbx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rax
  __int64 v40; // rax
  int v41; // edi
  int v42; // ebx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // rax
  HDC v51; // rbx
  __int64 v52; // rax
  int v53; // r8d
  int v54; // ecx
  int v55; // edi
  int v56; // r15d
  int v57; // r12d
  int v58; // ebx
  unsigned int CurrentThreadCompositedDpiContext; // eax
  int v60; // r8d
  int v61; // edx
  __int64 v62; // rax
  int v63; // edx
  int v64; // ecx
  int v65; // edi
  int v66; // ebx
  __int64 v67; // rax
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // r8
  HRGN v71; // rbx
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // r8
  __int64 v75; // rax
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // r8
  __int64 v79; // rax
  __int128 v80; // xmm0
  __int64 v81; // rcx
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // r8
  __int64 v85; // rcx
  unsigned int v86; // eax
  bool v87; // zf
  __int64 v88; // rax
  __int64 v89; // rcx
  __int64 v90; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v92; // rcx
  __int64 v93; // rax
  __int64 v94; // rdx
  _DWORD *v95; // rdx
  __int128 v96; // [rsp+30h] [rbp-59h] BYREF
  int v97; // [rsp+40h] [rbp-49h]
  struct _POINTL v98; // [rsp+48h] [rbp-41h] BYREF
  int *v99[8]; // [rsp+50h] [rbp-39h] BYREF
  __int128 v100; // [rsp+90h] [rbp+7h] BYREF

  v97 = a3;
  v96 = 0LL;
  v3 = a3;
  v98 = 0LL;
  while ( 2 )
  {
    v7 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 58104);
    for ( i = *(tagDCE **)(v7 + 24); ; i = *(tagDCE **)i )
    {
      v7 = *(_QWORD *)(W32GetUserSessionState(v7, v6, v8) + 58104) + 24LL;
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
        v14 = *(_QWORD *)(a1 + 24);
        if ( v14 <= 1 )
        {
          *((_QWORD *)i + 3) = v14;
        }
        else
        {
          v100 = 0LL;
          RectRgnIndirect = GreCreateRectRgnIndirect((int *)&v100);
          *((_QWORD *)i + 3) = RectRgnIndirect;
          GreReferenceObjectCheckOwner((__int64)RectRgnIndirect, 4);
          SetMonitorRegion(a2, *((HRGN *)i + 3), *(HRGN *)(a1 + 24));
        }
        v16 = 0LL;
        if ( (*((_DWORD *)i + 12) & 0x4000) != 0
          && (int)IsGetStyleWindowSupported() >= 0
          && (StyleWindow = GetStyleWindow(*((_QWORD *)i + 10)), (v16 = (__int64 *)StyleWindow) != 0LL) )
        {
          if ( (*(_BYTE *)(*((_QWORD *)StyleWindow + 5) + 26LL) & 0x20) == 0
            && (int)IsGetRedirectionBitmapSupported() >= 0 )
          {
            RedirectionBitmap = GetRedirectionBitmap((__int64)v16);
            if ( (int)IsGreSelectRedirectionBitmapSupported() >= 0
              && !(unsigned int)GreSelectRedirectionBitmap(*((_QWORD *)i + 2), (__int64)RedirectionBitmap) )
            {
              GreSelectVisRgn(*((_QWORD *)i + 2), 0LL, 1);
            }
          }
          UserSessionState = W32GetUserSessionState(v12, v11, v13);
          GreCopyVisRgn(*(HDC *)(a1 + 16), *(HRGN *)(UserSessionState + 44224));
          v20 = v16[5];
          v21 = *(_DWORD *)(v20 + 92);
          v22 = *(_DWORD *)(v20 + 88);
          v26 = W32GetUserSessionState(v24, v23, v25);
          GreOffsetRgn(*(HRGN *)(v26 + 44224), v22, v21);
          MonitorRegion = CreateMonitorRegion((__int64)a2);
          v31 = *(HRGN *)(W32GetUserSessionState(v29, v28, v30) + 44224);
          v35 = W32GetUserSessionState(v33, v32, v34);
          if ( !(unsigned int)GreCombineRgn(*(HRGN *)(v35 + 44224), v31, (HRGN)MonitorRegion, 1) )
          {
            v39 = W32GetUserSessionState(v37, v36, v38);
            GreSetRectRgn(*(HRGN *)(v39 + 44224), 0, 0, 0, 0);
          }
          GreDeleteObject(MonitorRegion);
          v40 = v16[5];
          v41 = -*(_DWORD *)(v40 + 92);
          v42 = -*(_DWORD *)(v40 + 88);
          v46 = W32GetUserSessionState(v44, v43, v45);
          GreOffsetRgn(*(HRGN *)(v46 + 44224), v42, v41);
          v50 = W32GetUserSessionState(v48, v47, v49);
          GreSelectVisRgn(*((_QWORD *)i + 2), *(HRGN *)(v50 + 44224), 2);
          v51 = *(HDC *)(a1 + 16);
          DCOBJA::DCOBJA((DCOBJA *)v99, v51);
          if ( v99[0] )
          {
            v96 = *(_OWORD *)(v99[0] + 258);
            GreGetDCPoint(v51, 32, &v98);
          }
          DCOBJA::~DCOBJA(v99);
          if ( v3 )
          {
            v52 = v16[5];
            v53 = *(_DWORD *)(v52 + 92);
            v54 = *(_DWORD *)(v52 + 88);
            v55 = v96 + 2 * v54;
            v56 = DWORD2(v96) + 2 * v54;
            v57 = HIDWORD(v96) + 2 * v53;
            v58 = DWORD1(v96) + 2 * v53;
            CurrentThreadCompositedDpiContext = GetCurrentThreadCompositedDpiContext();
            GetMonitorRectForDpi(
              (unsigned __int64 *)&v100,
              (__int64)a2,
              (CurrentThreadCompositedDpiContext >> 8) & 0x1FF);
            v60 = v55;
            if ( v55 <= (int)v100 )
            {
              v55 = v100;
              v60 = v100;
            }
            v61 = v56;
            if ( v56 >= SDWORD2(v100) )
            {
              v56 = DWORD2(v100);
              v61 = DWORD2(v100);
            }
            if ( v60 >= v61 )
            {
              goto LABEL_37;
            }
            if ( v58 <= SDWORD1(v100) )
            {
              v58 = DWORD1(v100);
            }
            if ( v57 >= SHIDWORD(v100) )
            {
              v57 = HIDWORD(v100);
            }
            if ( v58 >= v57 )
            {
LABEL_37:
              v57 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
              v58 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
              v96 = 0LL;
              v56 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
              v55 = _mm_cvtsi128_si32((__m128i)0LL);
            }
            v62 = v16[5];
            v63 = -*(_DWORD *)(v62 + 92);
            v64 = -*(_DWORD *)(v62 + 88);
            v65 = v55 - *(_DWORD *)(v62 + 88);
            HIDWORD(v96) = v57 - *(_DWORD *)(v62 + 92);
            v3 = v97;
            v66 = v63 + v58;
            *(_QWORD *)&v96 = __PAIR64__(v66, v65);
            DWORD2(v96) = v64 + v56;
          }
          else
          {
            v66 = DWORD1(v96);
            v65 = v96;
          }
          GreSetDCOrg(*((_QWORD *)i + 2), v65, v66, &v96);
          GreGetBounds(*((_QWORD *)i + 2), 0LL, 5);
        }
        else
        {
          v67 = W32GetUserSessionState(v12, v11, v13);
          GreCopyVisRgn(*(HDC *)(a1 + 16), *(HRGN *)(v67 + 44224));
          v71 = *(HRGN *)(W32GetUserSessionState(v69, v68, v70) + 44224);
          v75 = W32GetUserSessionState(v73, v72, v74);
          SetMonitorRegion(a2, *(HRGN *)(v75 + 44224), v71);
          v79 = W32GetUserSessionState(v77, v76, v78);
          GreSelectVisRgn(*((_QWORD *)i + 2), *(HRGN *)(v79 + 44224), 2);
          v80 = *(_OWORD *)GetMonitorRect((unsigned __int64 *)&v100, (__int64)a2);
          v100 = v80;
          if ( v3 )
          {
            v96 = v80;
          }
          else
          {
            GreGetDCOrgEx(*(HDC *)(a1 + 16), &v98, &v96);
          }
          HIDWORD(v96) -= DWORD1(v100);
          DWORD2(v96) -= v100;
          v81 = *((_QWORD *)i + 2);
          LODWORD(v96) = v96 - v100;
          DWORD1(v96) -= DWORD1(v100);
          GreSetDCOrg(v81, v96, SDWORD1(v96), &v96);
        }
        if ( (int)IsGreHintDCWndSupported() >= 0 )
        {
          GreHintDCWnd(*((_QWORD *)i + 2), **((_QWORD **)i + 10), 0LL, 0LL, 0, 0);
        }
        if ( v16 && (*(_BYTE *)(v16[5] + 26) & 8) != 0 && (int)IsGreHintDCWndSupported() >= 0 )
        {
          v85 = v16[5];
          v86 = *(_WORD *)(v85 + 42) & 0x2FFF;
          v87 = v86 == 669;
          LOBYTE(v86) = ~*(_BYTE *)(v85 + 27);
          GreHintDCWnd(*((_QWORD *)i + 2), **((_QWORD **)i + 10), *v16, *(_QWORD *)(v16[2] + 456), (v86 >> 1) & 1, v87);
        }
        v88 = W32GetUserSessionState(v83, v82, v84);
        --*(_DWORD *)(v88 + 20828);
        if ( v3 )
        {
          *((_DWORD *)i + 12) |= 0x80000000;
          *((_QWORD *)i + 7) = 0LL;
          CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v89);
          if ( CurrentProcessWin32Process )
          {
            v92 = -*(_QWORD *)CurrentProcessWin32Process;
            CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
          }
          *((_QWORD *)i + 8) = CurrentProcessWin32Process;
          v93 = PsGetCurrentProcessWin32Process(v92);
          if ( v93 )
          {
            v93 &= -(__int64)(*(_QWORD *)v93 != 0LL);
          }
          *(_DWORD *)(v93 + 12) |= 0x200u;
        }
        v94 = *((_QWORD *)i + 7);
        if ( v94 )
        {
          v95 = *(_DWORD **)(v94 + 456);
        }
        else
        {
          v95 = (_DWORD *)*((_QWORD *)i + 8);
        }
        UpdateDCEInUseCount(1LL, v95, v90);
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
