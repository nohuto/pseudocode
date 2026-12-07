/*
 * XREFs of xxxSetInternalWindowPos
 * Callers:
 *     NtUserSetInternalWindowPos
 * Callees:
 *     ?SetNormalRect@CHECKPOINT@@QEAAXPEBUtagWND@@AEBUtagRECT@@G@Z
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     _GetDesktopWindow
 *     _MonitorFromRect
 *     GetMonitorRect
 *     GetMonitorWorkRect
 *     UpdateCheckpoint
 *     xxxSetWindowPos
 */

__int64 __fastcall xxxSetInternalWindowPos(struct tagWND *a1, unsigned __int8 a2, struct tagRECT *a3, _QWORD *a4)
{
  __int64 result; // rax
  int v9; // edx
  __int64 v10; // r8
  unsigned int *v11; // rdi
  __int64 v12; // rbx
  __m128i v13; // xmm6
  __int64 v14; // rcx
  int v15; // edx
  int v16; // eax
  __int64 v17; // rbx
  __m128i v18; // xmm6
  __m128i *MonitorRect; // rax
  __m128i v20; // xmm0
  unsigned int v21; // ecx
  struct tagRECT v22; // [rsp+40h] [rbp-30h] BYREF
  __m128i v23; // [rsp+50h] [rbp-20h] BYREF

  result = (__int64)UpdateCheckpoint(a1);
  v11 = (unsigned int *)result;
  if ( result )
  {
    if ( a3 )
    {
      v22 = *a3;
      if ( *((_QWORD *)a1 + 13) == GetDesktopWindow((__int64)a1) )
      {
        v12 = MonitorFromRect((__int64)a3, 1u, 0);
        v13 = *GetMonitorWorkRect(&v23, v12);
        v14 = GetMonitorRect(&v23, v12)->m128i_i64[0];
        v15 = _mm_cvtsi128_si32(_mm_srli_si128(v13, 4)) - HIDWORD(v14);
        v22.bottom += v15;
        v16 = _mm_cvtsi128_si32(v13) - v14;
        v22.left += v16;
        v22.right += v16;
        v22.top += v15;
      }
      CHECKPOINT::SetNormalRect((CHECKPOINT *)v11, a1, &v22, 0);
    }
    if ( !a4 || *(_DWORD *)a4 == -1 )
    {
      v11[4] &= ~0x10u;
      v21 = v11[4] & 0xFFFFFFFE;
    }
    else
    {
      *(_QWORD *)v11 = *a4;
      if ( *((_QWORD *)a1 + 13) == GetDesktopWindow((__int64)a1) )
      {
        v22 = *(struct tagRECT *)(v11 + 5);
        v17 = MonitorFromRect((__int64)&v22, 1u, 0);
        v18 = *GetMonitorWorkRect(&v23, v17);
        MonitorRect = GetMonitorRect(&v23, v17);
        v20 = *MonitorRect;
        *v11 += _mm_cvtsi128_si32(v18) - *(_OWORD *)MonitorRect;
        v11[1] += _mm_cvtsi128_si32(_mm_srli_si128(v18, 4)) - v20.m128i_i32[1];
      }
      v11[4] |= 1u;
      v21 = v11[4] | 0x10;
    }
    v11[4] = v21;
    LOBYTE(v9) = *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL);
    if ( (v9 & 0x20) != 0 )
    {
      if ( (v21 & 0x10) != 0 )
      {
        xxxSetWindowPos(a1, 0LL, *v11, v11[1], 0, 0, 21);
      }
    }
    else if ( (v9 & 1) == 0 && a3 )
    {
      xxxSetWindowPos(
        a1,
        0LL,
        (unsigned int)a3->left,
        (unsigned int)a3->top,
        a3->right - a3->left,
        a3->bottom - a3->top,
        4);
    }
    W32GetUserSessionState(v21, v9, v10);
    xxxShowWindowEx(a1, a2, 0);
    return 1LL;
  }
  return result;
}
