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
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int v10; // ebx
  unsigned int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // r15d
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  int v17; // eax
  unsigned __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rdx
  unsigned __int64 v21; // rcx
  INT v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rcx
  int v25; // esi
  __int64 v26; // rcx
  unsigned int v27; // esi
  unsigned __int64 v28; // rcx
  __int64 v29; // rdx
  unsigned __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rdx
  unsigned __int64 v33; // rcx
  __int64 v34; // rdx
  unsigned __int64 v35; // rcx
  INT v36; // ebx
  __int64 v37; // rax
  INT v38; // eax
  __int64 v39; // rdx
  __int64 v40; // rcx
  INT v41; // ebx
  __int64 v42; // rax
  INT v43; // eax
  __int64 v44; // rcx
  unsigned int v45; // eax
  unsigned __int16 CurrentThreadCompositedDpi; // ax
  __m128i v47; // xmm6
  __int64 v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // rbx
  __int64 v51; // rdx
  unsigned int v53; // eax
  __int64 UserSessionState; // rax
  __int64 v55; // rax
  int v56; // [rsp+20h] [rbp-B8h]
  int v57; // [rsp+24h] [rbp-B4h]
  INT v58; // [rsp+24h] [rbp-B4h]
  INT b; // [rsp+28h] [rbp-B0h]
  int ba; // [rsp+28h] [rbp-B0h]
  unsigned int bb; // [rsp+28h] [rbp-B0h]
  unsigned __int64 v62; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v63; // [rsp+38h] [rbp-A0h] BYREF
  unsigned int v64; // [rsp+40h] [rbp-98h]
  __int128 v65; // [rsp+48h] [rbp-90h]
  INT v66; // [rsp+58h] [rbp-80h]
  __int64 v67; // [rsp+60h] [rbp-78h] BYREF
  __int64 v68; // [rsp+68h] [rbp-70h] BYREF
  __m128i v69[3]; // [rsp+80h] [rbp-58h] BYREF
  int ca; // [rsp+E0h] [rbp+8h]

  v64 = 0;
  v68 = 0LL;
  LODWORD(v67) = *a1;
  HIDWORD(v67) = a1[2];
  v63 = 0LL;
  v62 = 0LL;
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(a1);
  LogicalToPhysicalDPIPoint((__int64)&v68, (__int64)&v67, CurrentThreadDpiAwarenessContext, 0LL);
  if ( *(_DWORD *)(W32GetUserSessionState(v7, v6) + 15732) )
  {
    v10 = ((unsigned __int8)*(_DWORD *)(W32GetUserSessionState(v9, v8) + 15732) - 1) & 0x3F;
  }
  else
  {
    v10 = 63;
  }
  v11 = v10;
  v13 = *(_QWORD *)(W32GetUserSessionState(v9, v8) + 58104);
  v65 = *(_OWORD *)(*(_QWORD *)v13 + 24LL);
  while ( 1 )
  {
    v14 = 0;
    v15 = (unsigned __int64)*(unsigned int *)(W32GetUserSessionState(v13, v12) + 24LL * v11 + 15736) >> 16;
    v12 = 0LL;
    if ( !(_WORD)v15 )
    {
      break;
    }
    v16 = (unsigned __int64)*(unsigned int *)(W32GetUserSessionState(v15, 0LL) + 24LL * v11 + 15740) >> 16;
    v17 = 0;
    if ( !(_WORD)v16 )
    {
      goto LABEL_18;
    }
    v18 = (unsigned __int64)*(unsigned int *)(W32GetUserSessionState(v16, v12) + 24LL * v11 + 15736) >> 16;
    v57 = (unsigned __int16)v18 + 1;
    v21 = (unsigned __int64)*(unsigned int *)(W32GetUserSessionState(v18, v19) + 24LL * v11 + 15740) >> 16;
    v66 = (unsigned __int16)v21 + 1;
    b = DWORD2(v65) - v65;
    if ( v57 == DWORD2(v65) - (_DWORD)v65 )
    {
      v22 = *(__int16 *)(W32GetUserSessionState(v21, v20) + 24LL * v11 + 15736);
    }
    else
    {
      UserSessionState = W32GetUserSessionState(v21, v20);
      v22 = v65 + EngMulDiv(*(unsigned __int16 *)(UserSessionState + 24LL * v11 + 15736), b, v57);
    }
    v58 = v22;
    ba = HIDWORD(v65) - DWORD1(v65);
    if ( v66 == HIDWORD(v65) - DWORD1(v65) )
    {
      v25 = *(__int16 *)(W32GetUserSessionState(v24, v23) + 24LL * v11 + 15740);
    }
    else
    {
      v55 = W32GetUserSessionState(v24, v23);
      v25 = DWORD1(v65) + EngMulDiv(*(unsigned __int16 *)(v55 + 24LL * v11 + 15740), ba, v66);
    }
    if ( __PAIR64__(v25, v58) == v68 )
    {
      goto LABEL_57;
    }
    if ( (W32GetCurrentThreadDpiAwarenessContext(v13) & 0xF) != 2 )
    {
      v62 = __PAIR64__(v25, v58);
      v53 = W32GetCurrentThreadDpiAwarenessContext(v13);
      PhysicalToLogicalDPIPoint((__int64)&v63, (__int64)&v62, v53, 0LL);
      if ( v63 == v67 )
      {
        v14 = 1;
      }
    }
    if ( v14 )
    {
LABEL_57:
      if ( !*((_DWORD *)a1 + 2)
        || (v13 = W32GetUserSessionState(v13, v12), *((_DWORD *)a1 + 2) == *(_DWORD *)(v13 + 24LL * v11 + 15744)) )
      {
        v17 = 1;
        goto LABEL_18;
      }
    }
    if ( v11 )
    {
      v11 = ((_BYTE)v11 - 1) & 0x3F;
    }
    else
    {
      v11 = 63;
    }
    if ( v11 == v10 )
    {
      v17 = 0;
      goto LABEL_18;
    }
  }
  v17 = 0;
LABEL_18:
  if ( v17 )
  {
    v26 = v11 - v10 + 64;
    if ( v11 > v10 )
    {
      v26 = v11 - v10;
    }
    if ( (unsigned int)v26 >= a3 )
    {
      v26 = a3;
    }
    bb = v26;
    v27 = 0;
    v64 = 0;
    while ( v27 < (unsigned int)v26 )
    {
      v28 = (unsigned __int64)*(unsigned int *)(W32GetUserSessionState(v26, v12) + 24LL * v11 + 15736) >> 16;
      ca = (unsigned __int16)v28 + 1;
      v30 = (unsigned __int64)*(unsigned int *)(W32GetUserSessionState(v28, v29) + 24LL * v11 + 15740) >> 16;
      v56 = (unsigned __int16)v30 + 1;
      v33 = (unsigned __int64)*(unsigned int *)(W32GetUserSessionState(v30, v31) + 24LL * v11 + 15736) >> 16;
      if ( !(_WORD)v33 )
      {
        break;
      }
      v35 = (unsigned __int64)*(unsigned int *)(W32GetUserSessionState(v33, v32) + 24LL * v11 + 15740) >> 16;
      if ( !(_WORD)v35 )
      {
        break;
      }
      v36 = DWORD2(v65) - v65;
      v37 = W32GetUserSessionState(v35, v34);
      if ( ca == v36 )
      {
        v38 = EngMulDiv(*(__int16 *)(v37 + 24LL * v11 + 15736), v36, ca);
      }
      else
      {
        v38 = v65 + EngMulDiv(*(unsigned __int16 *)(v37 + 24LL * v11 + 15736), v36, ca);
      }
      LODWORD(v62) = v38;
      v41 = HIDWORD(v65) - DWORD1(v65);
      v42 = W32GetUserSessionState(v40, v39);
      if ( v56 == v41 )
      {
        v43 = EngMulDiv(*(__int16 *)(v42 + 24LL * v11 + 15740), v41, v56);
      }
      else
      {
        v43 = DWORD1(v65) + EngMulDiv(*(unsigned __int16 *)(v42 + 24LL * v11 + 15740), v41, v56);
      }
      HIDWORD(v62) = v43;
      v45 = W32GetCurrentThreadDpiAwarenessContext(v44);
      PhysicalToLogicalDPIPoint((__int64)&v63, (__int64)&v62, v45, 0LL);
      if ( a4 == 2 )
      {
        CurrentThreadCompositedDpi = GetCurrentThreadCompositedDpi();
        GetScreenRectForDpi(v69, CurrentThreadCompositedDpi);
        v47 = v69[0];
        v69[1] = v69[0];
        *(_DWORD *)(a2 + 24LL * v27) = EngMulDiv(
                                         (unsigned __int16)v63,
                                         0x10000,
                                         _mm_cvtsi128_si32(_mm_srli_si128(v69[0], 8)) - _mm_cvtsi128_si32(v69[0]) - 1);
        *(_DWORD *)(a2 + 24LL * v27 + 4) = EngMulDiv(
                                             WORD2(v63),
                                             0x10000,
                                             _mm_cvtsi128_si32(_mm_srli_si128(v47, 12))
                                           - _mm_cvtsi128_si32(_mm_srli_si128(v47, 4))
                                           - 1);
        v49 = v27;
      }
      else
      {
        *(_QWORD *)(a2 + 24LL * v27) = v63;
        v49 = v27;
        v48 = 3LL * v27;
        if ( *(int *)(a2 + 24LL * v27) < 0 )
        {
          *(_DWORD *)(a2 + 24LL * v27) += 0x10000;
        }
        if ( *(int *)(a2 + 24LL * v27 + 4) < 0 )
        {
          *(_DWORD *)(a2 + 24LL * v27 + 4) += 0x10000;
        }
      }
      v50 = 3 * v49;
      *(_DWORD *)(a2 + 8 * v50 + 8) = *(_DWORD *)(W32GetUserSessionState(v48, v49) + 24LL * v11 + 15744);
      *(_QWORD *)(a2 + 8 * v50 + 16) = *(_QWORD *)(W32GetUserSessionState(3LL * v11, v51) + 24LL * v11 + 15752);
      if ( v11 )
      {
        v11 = ((_BYTE)v11 - 1) & 0x3F;
      }
      else
      {
        v11 = 63;
      }
      v64 = ++v27;
      v26 = bb;
    }
    return v27;
  }
  else
  {
    UserSetLastError(1171);
    return 0xFFFFFFFFLL;
  }
}
