/*
 * XREFs of ?GetMouseCoordinateAbsolute@CMouseProcessor@@AEAAXJJKPEAUtagPOINT@@PEAU_SUBPIXELS@@_K2W4GetMouseCoordinateOptions@@@Z
 * Callers:
 *     ?GetMouseCoord@CMouseProcessor@@AEAAXPEBVMouseInputDataEx@1@PEAUtagPOINT@@PEAU_SUBPIXELS@@@Z
 *     ?PrepareDataForIntercept@CMouseProcessor@@AEAAXAEBVMouseInputDataEx@1@_NPEAU_MouseInterceptorData@@@Z
 * Callees:
 *     ?GetPrimaryRegion@Mouse@InputConfig@@SA?AUCInputSpaceRegion@@XZ
 *     ?GetUnionRegion@Mouse@InputConfig@@SA?AUCInputSpaceRegion@@XZ
 *     ApiSetEditionMagnificationMousePosition
 */

__int64 (*__fastcall CMouseProcessor::GetMouseCoordinateAbsolute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        struct tagPOINT *a5,
        _DWORD *a6,
        unsigned int a7,
        __int64 a8,
        char a9))(void)
{
  int v10; // r14d
  int v11; // r12d
  char v13; // si
  __int128 *UnionRegion; // rax
  LONG v15; // eax
  int v16; // ecx
  __int64 x_high; // rdx
  __int64 y_high; // rcx
  __int64 (*result)(void); // rax
  __int64 UserSessionState; // rdi
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rdi
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rbx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rbx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int128 v38; // [rsp+20h] [rbp-5D8h]
  _OWORD v39[45]; // [rsp+30h] [rbp-5C8h] BYREF
  _OWORD v40[45]; // [rsp+300h] [rbp-2F8h] BYREF

  v10 = a3;
  v11 = a2;
  if ( (a4 & 2) != 0 )
  {
    v13 = 1;
    UnionRegion = InputConfig::Mouse::GetUnionRegion(v39, a2, a3);
  }
  else
  {
    v13 = 0;
    UnionRegion = InputConfig::Mouse::GetPrimaryRegion(v40, a2, a3);
  }
  v38 = *UnionRegion;
  v15 = v11 * (DWORD2(v38) - v38);
  v16 = HIDWORD(v38) - DWORD1(v38);
  a5->x = v15;
  if ( v15 < 0 )
  {
    *a6 = -(unsigned __int16)-(__int16)v15;
    x_high = -((unsigned int)-a5->x >> 16);
  }
  else
  {
    *a6 = (unsigned __int16)v15;
    x_high = HIWORD(a5->x);
  }
  a5->x = x_high;
  a5->y = v10 * v16;
  if ( v10 * v16 < 0 )
  {
    a6[1] = -(unsigned __int16)-(__int16)(v16 * v10);
    y_high = -((unsigned int)-a5->y >> 16);
  }
  else
  {
    a6[1] = (unsigned __int16)(v10 * v16);
    y_high = HIWORD(a5->y);
  }
  a5->y = y_high;
  if ( v13 )
  {
    a5->x += v38;
    a5->y = DWORD1(v38) + y_high;
  }
  result = 0LL;
  *(_QWORD *)(a1 + 36) = 0LL;
  if ( (a9 & 1) == 0 || (a4 & 0x20) != 0 )
  {
    result = ApiSetEditionMagnificationMousePosition((__int64)a5);
  }
  if ( (a9 & 4) == 0 )
  {
    UserSessionState = W32GetUserSessionState(y_high, x_high);
    v23 = *(unsigned int *)(W32GetUserSessionState(v22, v21) + 15732);
    *(_DWORD *)(UserSessionState + 24 * v23 + 15736) = v11 | 0xFFFF0000;
    v24 = W32GetUserSessionState(v23, 3 * v23);
    v27 = *(unsigned int *)(W32GetUserSessionState(v26, v25) + 15732);
    *(_DWORD *)(v24 + 24 * v27 + 15740) = v10 | 0xFFFF0000;
    v28 = W32GetUserSessionState(v27, 3 * v27);
    v31 = 3 * (*(unsigned int *)(W32GetUserSessionState(v30, v29) + 15732) + 656LL);
    *(_DWORD *)(v28 + 8 * v31) = a7;
    v32 = W32GetUserSessionState(a7, v31);
    v35 = 3LL * *(unsigned int *)(W32GetUserSessionState(v34, v33) + 15732);
    *(_QWORD *)(v32 + 8 * v35 + 15752) = a8;
    LODWORD(v32) = ((unsigned __int8)*(_DWORD *)(W32GetUserSessionState(a8, v35) + 15732) + 1) & 0x3F;
    result = (__int64 (*)(void))W32GetUserSessionState(v37, v36);
    *((_DWORD *)result + 3933) = v32;
  }
  return result;
}
