/*
 * XREFs of _GetMouseMovePointsEx
 * Callers:
 *     NtUserGetMouseMovePointsEx
 * Callees:
 *     GetCurrentThreadCompositedDpi
 *     GetScreenRectForDpi
 *     UserSetLastError
 */

__int64 __fastcall GetMouseMovePointsEx(__int16 *a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  unsigned int v12; // ebx
  unsigned int v13; // edi
  int v14; // edx
  __int64 v15; // rcx
  __int64 v16; // r8
  int v17; // r15d
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rcx
  int v20; // eax
  unsigned __int64 v21; // rcx
  int v22; // edx
  __int64 v23; // r8
  int v24; // edx
  unsigned __int64 v25; // rcx
  __int64 v26; // r8
  INT v27; // eax
  int v28; // edx
  int v29; // ecx
  __int64 v30; // r8
  int v31; // esi
  __int64 v32; // rax
  unsigned int v33; // ecx
  unsigned int v34; // esi
  unsigned __int64 v35; // rcx
  int v36; // edx
  __int64 v37; // r8
  unsigned __int64 v38; // rcx
  int v39; // edx
  __int64 v40; // r8
  int v41; // edx
  unsigned __int64 v42; // rcx
  __int64 v43; // r8
  int v44; // edx
  unsigned __int64 v45; // rcx
  __int64 v46; // r8
  INT v47; // ebx
  __int64 v48; // rax
  INT v49; // eax
  int v50; // edx
  int v51; // ecx
  __int64 v52; // r8
  INT v53; // ebx
  __int64 v54; // rax
  INT v55; // eax
  __int64 v56; // rcx
  unsigned int v57; // eax
  __int64 v58; // r8
  unsigned __int16 CurrentThreadCompositedDpi; // ax
  __m128i v60; // xmm6
  int v61; // ecx
  __int64 v62; // rdx
  __int64 v63; // rbx
  int v64; // edx
  __int64 v65; // r8
  unsigned int v67; // eax
  __int64 UserSessionState; // rax
  __int64 v69; // rax
  int v70; // [rsp+20h] [rbp-B8h]
  int v71; // [rsp+24h] [rbp-B4h]
  INT v72; // [rsp+24h] [rbp-B4h]
  INT b; // [rsp+28h] [rbp-B0h]
  int ba; // [rsp+28h] [rbp-B0h]
  INT bb; // [rsp+28h] [rbp-B0h]
  unsigned __int64 v76; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v77; // [rsp+38h] [rbp-A0h] BYREF
  unsigned int v78; // [rsp+40h] [rbp-98h]
  __int128 v79; // [rsp+48h] [rbp-90h]
  INT v80; // [rsp+58h] [rbp-80h]
  __int64 v81; // [rsp+60h] [rbp-78h] BYREF
  __int64 v82; // [rsp+68h] [rbp-70h] BYREF
  __m128i v83[3]; // [rsp+80h] [rbp-58h] BYREF
  int ca; // [rsp+E0h] [rbp+8h]

  v78 = 0;
  v82 = 0LL;
  LODWORD(v81) = *a1;
  HIDWORD(v81) = a1[2];
  v77 = 0LL;
  v76 = 0LL;
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(a1);
  LogicalToPhysicalDPIPoint((__int64)&v82, (__int64)&v81, CurrentThreadDpiAwarenessContext, 0LL);
  if ( *(_DWORD *)(W32GetUserSessionState(v7, v6, v8) + 15732) )
  {
    v12 = ((unsigned __int8)*(_DWORD *)(W32GetUserSessionState(v10, v9, v11) + 15732) - 1) & 0x3F;
  }
  else
  {
    v12 = 63;
  }
  v13 = v12;
  v15 = *(_QWORD *)(W32GetUserSessionState(v10, v9, v11) + 58104);
  v79 = *(_OWORD *)(*(_QWORD *)v15 + 24LL);
  while ( 1 )
  {
    v17 = 0;
    v18 = (unsigned __int64)*(unsigned int *)(W32GetUserSessionState(v15, v14, v16) + 24LL * v13 + 15736) >> 16;
    v14 = 0;
    if ( !(_WORD)v18 )
    {
      break;
    }
    v19 = (unsigned __int64)*(unsigned int *)(W32GetUserSessionState(v18, 0, v16) + 24LL * v13 + 15740) >> 16;
    v20 = 0;
    if ( !(_WORD)v19 )
    {
      goto LABEL_18;
    }
    v21 = (unsigned __int64)*(unsigned int *)(W32GetUserSessionState(v19, v14, v16) + 24LL * v13 + 15736) >> 16;
    v71 = (unsigned __int16)v21 + 1;
    v25 = (unsigned __int64)*(unsigned int *)(W32GetUserSessionState(v21, v22, v23) + 24LL * v13 + 15740) >> 16;
    v80 = (unsigned __int16)v25 + 1;
    b = DWORD2(v79) - v79;
    if ( v71 == DWORD2(v79) - (_DWORD)v79 )
    {
      v27 = *(__int16 *)(W32GetUserSessionState(v25, v24, v26) + 24LL * v13 + 15736);
    }
    else
    {
      UserSessionState = W32GetUserSessionState(v25, v24, v26);
      v27 = v79 + EngMulDiv(*(unsigned __int16 *)(UserSessionState + 24LL * v13 + 15736), b, v71);
    }
    v72 = v27;
    ba = HIDWORD(v79) - DWORD1(v79);
    if ( v80 == HIDWORD(v79) - DWORD1(v79) )
    {
      v31 = *(__int16 *)(W32GetUserSessionState(v29, v28, v30) + 24LL * v13 + 15740);
    }
    else
    {
      v69 = W32GetUserSessionState(v29, v28, v30);
      v31 = DWORD1(v79) + EngMulDiv(*(unsigned __int16 *)(v69 + 24LL * v13 + 15740), ba, v80);
    }
    if ( __PAIR64__(v31, v72) == v82 )
    {
      goto LABEL_57;
    }
    if ( (W32GetCurrentThreadDpiAwarenessContext(v15) & 0xF) != 2 )
    {
      v76 = __PAIR64__(v31, v72);
      v67 = W32GetCurrentThreadDpiAwarenessContext(v15);
      PhysicalToLogicalDPIPoint((__int64)&v77, (__int64)&v76, v67, 0LL);
      if ( v77 == v81 )
      {
        v17 = 1;
      }
    }
    if ( v17 )
    {
LABEL_57:
      if ( !*((_DWORD *)a1 + 2)
        || (v32 = W32GetUserSessionState(v15, v14, v16),
            LODWORD(v15) = v32,
            *((_DWORD *)a1 + 2) == *(_DWORD *)(v32 + 24LL * v13 + 15744)) )
      {
        v20 = 1;
        goto LABEL_18;
      }
    }
    if ( v13 )
    {
      v13 = ((_BYTE)v13 - 1) & 0x3F;
    }
    else
    {
      v13 = 63;
    }
    if ( v13 == v12 )
    {
      v20 = 0;
      goto LABEL_18;
    }
  }
  v20 = 0;
LABEL_18:
  if ( v20 )
  {
    v33 = v13 - v12 + 64;
    if ( v13 > v12 )
    {
      v33 = v13 - v12;
    }
    if ( v33 >= a3 )
    {
      v33 = a3;
    }
    bb = v33;
    v34 = 0;
    v78 = 0;
    while ( v34 < v33 )
    {
      v35 = (unsigned __int64)*(unsigned int *)(W32GetUserSessionState(v33, v14, v16) + 24LL * v13 + 15736) >> 16;
      ca = (unsigned __int16)v35 + 1;
      v38 = (unsigned __int64)*(unsigned int *)(W32GetUserSessionState(v35, v36, v37) + 24LL * v13 + 15740) >> 16;
      v70 = (unsigned __int16)v38 + 1;
      v42 = (unsigned __int64)*(unsigned int *)(W32GetUserSessionState(v38, v39, v40) + 24LL * v13 + 15736) >> 16;
      if ( !(_WORD)v42 )
      {
        break;
      }
      v45 = (unsigned __int64)*(unsigned int *)(W32GetUserSessionState(v42, v41, v43) + 24LL * v13 + 15740) >> 16;
      if ( !(_WORD)v45 )
      {
        break;
      }
      v47 = DWORD2(v79) - v79;
      v48 = W32GetUserSessionState(v45, v44, v46);
      if ( ca == v47 )
      {
        v49 = EngMulDiv(*(__int16 *)(v48 + 24LL * v13 + 15736), v47, ca);
      }
      else
      {
        v49 = v79 + EngMulDiv(*(unsigned __int16 *)(v48 + 24LL * v13 + 15736), v47, ca);
      }
      LODWORD(v76) = v49;
      v53 = HIDWORD(v79) - DWORD1(v79);
      v54 = W32GetUserSessionState(v51, v50, v52);
      if ( v70 == v53 )
      {
        v55 = EngMulDiv(*(__int16 *)(v54 + 24LL * v13 + 15740), v53, v70);
      }
      else
      {
        v55 = DWORD1(v79) + EngMulDiv(*(unsigned __int16 *)(v54 + 24LL * v13 + 15740), v53, v70);
      }
      HIDWORD(v76) = v55;
      v57 = W32GetCurrentThreadDpiAwarenessContext(v56);
      PhysicalToLogicalDPIPoint((__int64)&v77, (__int64)&v76, v57, 0LL);
      if ( a4 == 2 )
      {
        CurrentThreadCompositedDpi = GetCurrentThreadCompositedDpi();
        GetScreenRectForDpi(v83, CurrentThreadCompositedDpi);
        v60 = v83[0];
        v83[1] = v83[0];
        *(_DWORD *)(a2 + 24LL * v34) = EngMulDiv(
                                         (unsigned __int16)v77,
                                         0x10000,
                                         _mm_cvtsi128_si32(_mm_srli_si128(v83[0], 8)) - _mm_cvtsi128_si32(v83[0]) - 1);
        *(_DWORD *)(a2 + 24LL * v34 + 4) = EngMulDiv(
                                             WORD2(v77),
                                             0x10000,
                                             _mm_cvtsi128_si32(_mm_srli_si128(v60, 12))
                                           - _mm_cvtsi128_si32(_mm_srli_si128(v60, 4))
                                           - 1);
        v62 = v34;
      }
      else
      {
        *(_QWORD *)(a2 + 24LL * v34) = v77;
        v62 = v34;
        v61 = 3 * v34;
        if ( *(int *)(a2 + 24LL * v34) < 0 )
        {
          *(_DWORD *)(a2 + 24LL * v34) += 0x10000;
        }
        if ( *(int *)(a2 + 24LL * v34 + 4) < 0 )
        {
          *(_DWORD *)(a2 + 24LL * v34 + 4) += 0x10000;
        }
      }
      v63 = 3 * v62;
      *(_DWORD *)(a2 + 8 * v63 + 8) = *(_DWORD *)(W32GetUserSessionState(v61, v62, v58) + 24LL * v13 + 15744);
      *(_QWORD *)(a2 + 8 * v63 + 16) = *(_QWORD *)(W32GetUserSessionState(3 * v13, v64, v65) + 24LL * v13 + 15752);
      if ( v13 )
      {
        v13 = ((_BYTE)v13 - 1) & 0x3F;
      }
      else
      {
        v13 = 63;
      }
      v78 = ++v34;
      v33 = bb;
    }
    return v34;
  }
  else
  {
    UserSetLastError(1171);
    return 0xFFFFFFFFLL;
  }
}
