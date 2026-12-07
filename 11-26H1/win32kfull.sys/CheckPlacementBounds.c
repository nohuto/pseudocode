/*
 * XREFs of ?CheckPlacementBounds@@YAXPEAUtagRECT@@PEAUtagPOINT@@1PEAUtagMONITOR@@@Z
 * Callers:
 *     xxxSetWindowPlacement
 * Callees:
 *     ?GetCurrentThreadCompositedDpiContext@@YAKXZ
 *     GetMonitorWorkRectForDpi
 */

void __fastcall CheckPlacementBounds(
        struct tagRECT *a1,
        struct tagPOINT *a2,
        struct tagPOINT *a3,
        struct tagMONITOR *a4)
{
  unsigned int CurrentThreadCompositedDpiContext; // eax
  LONG v9; // esi
  int v10; // r11d
  LONG top; // r13d
  __int32 v12; // ebx
  unsigned __int64 v13; // r14
  __int64 v14; // r8
  __int32 bottom; // ecx
  int v16; // r10d
  LONG left; // ebp
  int v18; // r9d
  __int32 right; // edx
  __int32 v20; // edi
  __int32 v21; // r14d
  __int64 v22; // rcx
  int v23; // ebp
  int v24; // edx
  __int64 v25; // r8
  __int64 v26; // rcx
  LONG y; // eax
  int v28; // r8d
  __int32 v29; // edx
  int v30; // ecx
  LONG x; // eax
  int v32; // edx
  int v33; // eax
  LONG v34; // eax
  __m128i v35; // [rsp+20h] [rbp-38h] BYREF

  CurrentThreadCompositedDpiContext = GetCurrentThreadCompositedDpiContext();
  GetMonitorWorkRectForDpi(&v35, (__int64)a4, (CurrentThreadCompositedDpiContext >> 8) & 0x1FF);
  v9 = v35.m128i_i32[0];
  v10 = -1;
  top = a1->top;
  v12 = v35.m128i_i32[2];
  v13 = HIDWORD(v35.m128i_i64[0]);
  if ( top < v35.m128i_i32[1] )
  {
    v14 = 0xFFFFFFFFLL;
  }
  else
  {
    v14 = top > v35.m128i_i32[3];
  }
  bottom = a1->bottom;
  if ( bottom < v35.m128i_i32[1] )
  {
    v16 = -1;
  }
  else
  {
    v16 = bottom > v35.m128i_i32[3];
  }
  left = a1->left;
  if ( a1->left < v35.m128i_i32[0] )
  {
    v18 = -1;
  }
  else
  {
    v18 = left > v35.m128i_i32[2];
  }
  right = a1->right;
  if ( right >= v35.m128i_i32[0] )
  {
    v10 = right > v35.m128i_i32[2];
  }
  if ( (int)v14 * v16 > 0 || v18 * v10 > 0 )
  {
    if ( (int)v14 >= 0 )
    {
      if ( v16 <= 0 )
      {
        goto LABEL_39;
      }
      bottom -= top;
      if ( v35.m128i_i32[3] - bottom > v35.m128i_i32[1] )
      {
        LODWORD(v13) = v35.m128i_i32[3] - bottom;
      }
      a1->bottom = v13 + bottom;
    }
    else
    {
      bottom -= top;
      a1->bottom = bottom;
    }
    a1->top = v13;
LABEL_39:
    if ( v18 >= 0 )
    {
      if ( v10 > 0 )
      {
        right -= left;
        bottom = v12 - right;
        v34 = v9;
        if ( v12 - right > v9 )
        {
          v34 = v12 - right;
        }
        a1->left = v34;
        a1->right = right + v34;
      }
    }
    else
    {
      right -= left;
      a1->left = v9;
      a1->right = right;
    }
  }
  v20 = v35.m128i_i32[3];
  v21 = v35.m128i_i32[1];
  if ( a2->x != -1 )
  {
    v22 = *(_QWORD *)(W32GetUserSessionState(bottom, right, v14) + 21040);
    v23 = *(_DWORD *)(v22 + 2084);
    v26 = *(_QWORD *)(W32GetUserSessionState(v22, v24, v25) + 21040);
    y = a2->y;
    v28 = y >= v21 ? y > v20 : -1;
    v29 = y + *(_DWORD *)(v26 + 2088);
    v30 = v29 >= v21 ? v29 > v20 : -1;
    x = a2->x;
    v32 = a2->x >= v9 ? x > v12 : -1;
    v33 = x + v23 >= v9 ? x + v23 > v12 : -1;
    if ( v28 * v30 > 0 || v32 * v33 > 0 )
    {
      a2->y = -1;
      a2->x = -1;
    }
  }
  if ( a3->x != -1 && (v9 + a3->x >= v12 || v21 + a3->y >= v20) )
  {
    *a3 = 0LL;
  }
}
