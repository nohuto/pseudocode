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
        int *a5,
        _DWORD *a6,
        unsigned int a7,
        __int64 a8,
        char a9))(void)
{
  int v10; // r14d
  int v11; // r12d
  char v13; // si
  __int128 *UnionRegion; // rax
  int v15; // eax
  unsigned __int64 v16; // r8
  int v17; // ecx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 (*result)(void); // rax
  __int64 UserSessionState; // rdi
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rdi
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rbx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // rbx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  __int128 v48; // [rsp+20h] [rbp-5D8h]
  _OWORD v49[45]; // [rsp+30h] [rbp-5C8h] BYREF
  _OWORD v50[45]; // [rsp+300h] [rbp-2F8h] BYREF

  v10 = a3;
  v11 = a2;
  if ( (a4 & 2) != 0 )
  {
    v13 = 1;
    UnionRegion = InputConfig::Mouse::GetUnionRegion(v49, a2, a3);
  }
  else
  {
    v13 = 0;
    UnionRegion = InputConfig::Mouse::GetPrimaryRegion(v50, a2, a3);
  }
  v48 = *UnionRegion;
  v15 = v11 * (DWORD2(v48) - v48);
  v16 = DWORD1(v48);
  v17 = HIDWORD(v48) - DWORD1(v48);
  *a5 = v15;
  if ( v15 < 0 )
  {
    *a6 = -(unsigned __int16)-(__int16)v15;
    v18 = -((unsigned int)-*a5 >> 16);
  }
  else
  {
    *a6 = (unsigned __int16)v15;
    v18 = HIWORD(*a5);
  }
  *a5 = v18;
  a5[1] = v10 * v17;
  if ( v10 * v17 < 0 )
  {
    a6[1] = -(unsigned __int16)-(__int16)(v17 * v10);
    v19 = -((unsigned int)-a5[1] >> 16);
  }
  else
  {
    a6[1] = (unsigned __int16)(v10 * v17);
    v19 = HIWORD(a5[1]);
  }
  a5[1] = v19;
  if ( v13 )
  {
    *a5 += v48;
    a5[1] = DWORD1(v48) + v19;
  }
  result = 0LL;
  *(_QWORD *)(a1 + 36) = 0LL;
  if ( (a9 & 1) == 0 || (a4 & 0x20) != 0 )
  {
    result = ApiSetEditionMagnificationMousePosition((__int64)a5);
  }
  if ( (a9 & 4) == 0 )
  {
    UserSessionState = W32GetUserSessionState(v19, v18, v16);
    v25 = *(unsigned int *)(W32GetUserSessionState(v23, v22, v24) + 15732);
    *(_DWORD *)(UserSessionState + 24 * v25 + 15736) = v11 | 0xFFFF0000;
    v27 = W32GetUserSessionState(v25, 3 * v25, v26);
    v31 = *(unsigned int *)(W32GetUserSessionState(v29, v28, v30) + 15732);
    *(_DWORD *)(v27 + 24 * v31 + 15740) = v10 | 0xFFFF0000;
    v33 = W32GetUserSessionState(v31, 3 * v31, v32);
    v37 = 3 * (*(unsigned int *)(W32GetUserSessionState(v35, v34, v36) + 15732) + 656LL);
    *(_DWORD *)(v33 + 8 * v37) = a7;
    v39 = W32GetUserSessionState(a7, v37, v38);
    v43 = 3LL * *(unsigned int *)(W32GetUserSessionState(v41, v40, v42) + 15732);
    *(_QWORD *)(v39 + 8 * v43 + 15752) = a8;
    LODWORD(v39) = ((unsigned __int8)*(_DWORD *)(W32GetUserSessionState(a8, v43, v44) + 15732) + 1) & 0x3F;
    result = (__int64 (*)(void))W32GetUserSessionState(v46, v45, v47);
    *((_DWORD *)result + 3933) = v39;
  }
  return result;
}
