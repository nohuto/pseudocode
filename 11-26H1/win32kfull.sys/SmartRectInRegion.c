/*
 * XREFs of ?SmartRectInRegion@@YAIPEAUHRGN__@@PEAUtagRECT@@@Z
 * Callers:
 *     ?InternalInvalidate2@@YAHPEAUtagWND@@PEAUHRGN__@@1PEAUtagRECT@@K@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall SmartRectInRegion(__int64 a1, struct tagRECT *a2)
{
  int RgnBox; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  LONG left; // edx
  LONG v10; // ecx
  LONG right; // eax
  LONG top; // edx
  LONG v13; // ecx
  LONG bottom; // eax
  __int64 v16; // rax
  bool v17; // zf
  __int64 UserSessionState; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rax
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rax
  __int64 v35; // rcx
  __int128 v36; // [rsp+20h] [rbp-20h] BYREF

  v36 = 0LL;
  if ( !(unsigned int)GreRectInRegion(a1, (__int64)a2) )
  {
    return 0LL;
  }
  RgnBox = GreGetRgnBox(a1, (__int64)&v36);
  if ( !RgnBox )
  {
    return 3LL;
  }
  if ( RgnBox == 2 )
  {
    left = v36;
    v10 = DWORD2(v36);
    if ( (int)v36 <= a2->left )
    {
      left = a2->left;
    }
    right = a2->right;
    LODWORD(v36) = left;
    if ( SDWORD2(v36) >= right )
    {
      v10 = right;
    }
    DWORD2(v36) = v10;
    if ( left >= v10 )
    {
      return 0LL;
    }
    top = DWORD1(v36);
    v13 = HIDWORD(v36);
    if ( SDWORD1(v36) <= a2->top )
    {
      top = a2->top;
    }
    bottom = a2->bottom;
    DWORD1(v36) = top;
    if ( SHIDWORD(v36) >= bottom )
    {
      v13 = bottom;
    }
    HIDWORD(v36) = v13;
    if ( top >= v13 )
    {
      return 0LL;
    }
    v16 = *(_QWORD *)&a2->left - v36;
    if ( *(_QWORD *)&a2->left == (_QWORD)v36 )
    {
      v16 = *(_QWORD *)&a2->right - *((_QWORD *)&v36 + 1);
    }
    v17 = v16 == 0;
    goto LABEL_18;
  }
  UserSessionState = W32GetUserSessionState(v6, v5, v7, v8);
  SetRectRgnIndirect(*(_QWORD *)(UserSessionState + 64496), (__int64)a2);
  v23 = *(_QWORD *)(W32GetUserSessionState(v20, v19, v21, v22) + 64496);
  v28 = W32GetUserSessionState(v25, v24, v26, v27);
  v29 = GreCombineRgn(*(_QWORD *)(v28 + 64496), v23, a1, 1LL) - 1;
  if ( !v29 )
  {
    return 0LL;
  }
  if ( v29 != 1 )
  {
    return 1LL;
  }
  v34 = W32GetUserSessionState(v31, v30, v32, v33);
  if ( !(unsigned int)GreGetRgnBox(*(_QWORD *)(v34 + 64496), (__int64)&v36) )
  {
    return 3LL;
  }
  v35 = *(_QWORD *)&a2->left - v36;
  if ( *(_QWORD *)&a2->left == (_QWORD)v36 )
  {
    v35 = *(_QWORD *)&a2->right - *((_QWORD *)&v36 + 1);
  }
  v17 = v35 == 0;
LABEL_18:
  if ( !v17 )
  {
    return 1LL;
  }
  return 2LL;
}
