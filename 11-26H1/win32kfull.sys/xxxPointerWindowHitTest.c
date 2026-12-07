/*
 * XREFs of ?xxxPointerWindowHitTest@@YAPEAUHWND__@@PEAUtagTHREADINFO@@PEAUtagWND@@I_K_JUtagPOINT@@PEAHW4WindowHitTestOption@@PEBUtagPOINTEREVENTINT@@2PEAU4@@Z
 * Callers:
 *     EditionPointerWindowHitTest
 * Callees:
 *     ?IsThreadDesktopComposed@@YAHPEBUtagTHREADINFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?TopLevelTouchTarget@@YAPEAUtagWND@@PEAU1@PEAUtagTOUCHTARGETINGCONTACT@@PEAUtagPOINT@@2H@Z
 *     ?xxxWindowHitTestWithoutTargeting@@YAPEAUHWND__@@PEAUtagTHREADINFO@@PEAUtagWND@@I_K_JUtagPOINT@@PEAHW4WindowHitTestOption@@PEBUtagPOINTEREVENTINT@@PEAU4@@Z
 *     ?xxxWindowHitTestWithTargeting@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAUtagPNTRWINDOWHITTTESTARGS@@UtagRECT@@W4tagTARGETING_PROPERTY@@@Z
 *     __security_check_cookie
 *     PopAndFreeW32ThreadLock
 *     TouchTargetingCreateContact
 */

HWND __fastcall xxxPointerWindowHitTest(
        const struct tagTHREADINFO *a1,
        struct tagWND *a2,
        int a3,
        __int64 a4,
        __int64 a5,
        struct tagPOINT a6,
        int *a7,
        unsigned int a8,
        __int64 a9,
        __int64 a10,
        struct tagPOINT *a11)
{
  HWND v14; // rbx
  __int64 v16; // rsi
  __int64 v17; // rdi
  struct tagTHREADINFO *v18; // rax
  struct tagTHREADINFO *v19; // rax
  const RECT *v20; // rcx
  __int128 v21; // xmm0
  int v22; // eax
  const struct tagTHREADINFO *v23; // rsi
  __int64 v24; // r8
  __int64 v25; // rax
  _OWORD *v26; // rcx
  __int128 v27; // xmm0
  struct tagWND *v28; // rax
  void *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rdx
  struct tagPOINT v34; // [rsp+68h] [rbp-98h] BYREF
  __int128 v35; // [rsp+70h] [rbp-90h] BYREF
  struct tagRECT v36; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v37[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v38; // [rsp+A0h] [rbp-60h]
  _QWORD v39[3]; // [rsp+A8h] [rbp-58h] BYREF
  struct tagRECT v40; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v41; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD v42[3]; // [rsp+E0h] [rbp-20h] BYREF

  v34 = (struct tagPOINT)a1;
  EtwTraceTouchTargetingWindowHitTestStart();
  if ( !(unsigned int)TouchTargetingEnabledForInput(*(_QWORD *)&a6, a9 + 8) )
  {
    v14 = xxxWindowHitTestWithoutTargeting(a1, (__int64)a2, a3, a4, a5, a6, a7, a8);
LABEL_3:
    EtwTraceTouchTargetingWindowHitTestStop();
    return v14;
  }
  v16 = Win32AllocPoolZInit(192LL, 1920103253LL);
  if ( v16 )
  {
    v17 = Win32AllocPoolZInit(184LL, 1920103253LL);
    if ( v17 )
    {
      v18 = PtiCurrent();
      v39[0] = *((_QWORD *)v18 + 47);
      *((_QWORD *)v18 + 47) = v39;
      v39[2] = Win32FreePool;
      v39[1] = v16;
      v19 = PtiCurrent();
      v40 = 0LL;
      v41 = 0LL;
      v37[0] = *((_QWORD *)v19 + 47);
      *((_QWORD *)v19 + 47) = v37;
      v38 = (__int64)Win32FreePool;
      *a11 = 0LL;
      v37[1] = v17;
      *(_QWORD *)(v16 + 184) = 0LL;
      *(_QWORD *)&v35 = 0LL;
      memset(v42, 0, sizeof(v42));
      if ( (unsigned int)_GetDeviceRects(a9 + 8, (__int64)&v40, (__int64)&v41) )
      {
        v35 = v41;
        v36 = v40;
        _SetHimetricToPixelRatio((__int64)&v36, (__int64)&v35, v16);
        v20 = &v40;
      }
      else
      {
        v20 = (const RECT *)v35;
      }
      v21 = *(_OWORD *)(a9 + 112);
      v22 = *(_DWORD *)(a9 + 108);
      *(struct tagPOINT *)((char *)v42 + 4) = a6;
      *(_OWORD *)((char *)v42 + 12) = v21;
      *(_OWORD *)((char *)&v42[1] + 12) = v21;
      if ( (v22 & 2) != 0 )
      {
        HIDWORD(v42[2]) = *(_DWORD *)(a9 + 144);
      }
      else
      {
        HIDWORD(v42[2]) = 0;
      }
      TouchTargetingCreateContact((__int64)v42, v20, 1LL, (RECT *)v16);
      *(_QWORD *)(v17 + 8) = a4;
      *(_QWORD *)(v17 + 16) = a5;
      *(_QWORD *)(v17 + 24) = a10;
      *(_DWORD *)v17 = a3;
      *(_DWORD *)(v17 + 32) = *a7;
      *(_QWORD *)(v17 + 40) = v16;
      v23 = (const struct tagTHREADINFO *)v34;
      *(_DWORD *)(v17 + 36) = a8;
      *(struct tagPOINT *)(v17 + 48) = *a11;
      *(_QWORD *)(v17 + 56) = 0LL;
      *(_DWORD *)(v17 + 64) = 0;
      *(_DWORD *)(v17 + 84) = IsThreadDesktopComposed(v23);
      *(_DWORD *)(v17 + 88) = v24;
      *(_QWORD *)(v17 + 96) = v24;
      *(_QWORD *)(v17 + 168) = v24;
      *(_QWORD *)(v17 + 176) = v24;
      v34 = a6;
      v25 = Win32AllocPoolZInit(192LL, 1920103253LL);
      *(_QWORD *)&v35 = v25;
      if ( v25 )
      {
        v26 = *(_OWORD **)(v17 + 40);
        *(_OWORD *)v25 = *v26;
        *(_OWORD *)(v25 + 16) = v26[1];
        *(_OWORD *)(v25 + 32) = v26[2];
        *(_OWORD *)(v25 + 48) = v26[3];
        *(_OWORD *)(v25 + 64) = v26[4];
        *(_OWORD *)(v25 + 80) = v26[5];
        *(_OWORD *)(v25 + 96) = v26[6];
        v27 = v26[7];
        v26 += 8;
        *(_OWORD *)(v25 + 112) = v27;
        *(_OWORD *)(v25 + 128) = *v26;
        *(_OWORD *)(v25 + 144) = v26[1];
        *(_OWORD *)(v25 + 160) = v26[2];
        *(_OWORD *)(v25 + 176) = v26[3];
        v28 = TopLevelTouchTarget(a2, (struct tagTOUCHTARGETINGCONTACT *)v25, &v34, a11, *(_DWORD *)(v17 + 84));
        v29 = (void *)v35;
        *(_QWORD *)(v17 + 168) = v28;
        Win32FreePool(v29);
      }
      v36 = *(struct tagRECT *)(*((_QWORD *)a2 + 5) + 88LL);
      xxxWindowHitTestWithTargeting((__int64)a2, a6, v17, &v36, 0);
      if ( *(_DWORD *)(v17 + 180) )
      {
        v14 = xxxWindowHitTestWithoutTargeting(v23, (__int64)a2, a3, a4, a5, a6, a7, a8);
      }
      else
      {
        *a7 = *(_DWORD *)(v17 + 32);
        *a11 = *(struct tagPOINT *)(v17 + 48);
        v14 = *(HWND *)(v17 + 56);
      }
      PopAndFreeW32ThreadLock((__int64)v37, v30);
      v38 = -1LL;
      PopAndFreeW32ThreadLock((__int64)v39, v31);
      goto LABEL_3;
    }
    Win32FreePool((void *)v16);
  }
  return 0LL;
}
