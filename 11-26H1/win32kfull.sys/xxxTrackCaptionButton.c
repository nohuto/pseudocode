/*
 * XREFs of xxxTrackCaptionButton
 * Callers:
 *     ?xxxDWP_NCMouse@@YAXPEAUtagWND@@II_J@Z
 *     xxxDCETrackCaptionButton
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     BitBltSysBmp
 *     PtInRect
 *     SetOrClrWF
 *     xxxCalcCaptionButton
 *     xxxDispatchMessage
 *     xxxInternalGetMessage
 *     xxxReleaseCapture
 *     xxxSetCapture
 *     xxxSleepThread
 *     xxxWindowEvent
 */

__int64 __fastcall xxxTrackCaptionButton(HWND hWnd, int a2)
{
  unsigned __int16 v2; // di
  unsigned __int16 v5; // r14
  struct tagTHREADINFO *v6; // r13
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  unsigned int v10; // esi
  int v11; // eax
  HDC DCEx; // rbx
  HDC v13; // rdx
  __int16 v14; // bx
  HDC v15; // rbx
  HDC v16; // rdx
  HDC v17; // rbx
  HDC v18; // rdx
  unsigned __int64 v20; // [rsp+28h] [rbp-39h]
  _WORD v21[2]; // [rsp+38h] [rbp-29h] BYREF
  int v22; // [rsp+3Ch] [rbp-25h]
  int v23; // [rsp+40h] [rbp-21h] BYREF
  int v24; // [rsp+44h] [rbp-1Dh]
  int v25; // [rsp+48h] [rbp-19h]
  int v26; // [rsp+4Ch] [rbp-15h]
  BOOL v27; // [rsp+50h] [rbp-11h]
  BOOL v28; // [rsp+54h] [rbp-Dh]
  RECT rc; // [rsp+58h] [rbp-9h] BYREF
  struct tagMSG v30; // [rsp+68h] [rbp+7h] BYREF

  v2 = 0;
  v21[0] = 0;
  v22 = 0;
  v23 = 0;
  memset(&v30, 0, sizeof(v30));
  v26 = 0;
  v5 = 0;
  rc = 0LL;
  v6 = PtiCurrent();
  v7 = a2 - 8;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      v9 = v8 - 11;
      if ( v9 )
      {
        if ( v9 == 1 )
        {
          v10 = 4;
          v5 = 1408;
        }
        else
        {
          v10 = 0;
        }
      }
      else
      {
        v10 = 5;
        v5 = 1296;
      }
    }
    else
    {
      v10 = 3;
      v5 = 1312;
    }
  }
  else
  {
    v10 = 2;
    v5 = 1344;
  }
  v11 = xxxCalcCaptionButton(hWnd, v10, v21, &rc, &v23, 0);
  v24 = SHIWORD(v11);
  v25 = (__int16)v11;
  if ( v21[0] )
  {
    DCEx = _GetDCEx(hWnd, 0LL, 0x10001u);
    BitBltSysBmp((__int64)DCEx, v25, v24, v23 + 1, 1);
    _ReleaseDC((HWND)DCEx, v13);
    v22 = 1;
    v14 = 1;
    SetOrClrWF(1, (struct tagWND *)hWnd, v5, 1);
    xxxWindowEvent(0x800Au, (__int64 *)hWnd, 0xFFFFFFFE, v10, 0);
  }
  else
  {
    v14 = v22;
    v10 = 0;
  }
  xxxSetCapture((__int64)hWnd);
  while ( !v26 )
  {
    LODWORD(v20) = 1;
    if ( (unsigned int)xxxInternalGetMessage(&v30, 0LL, 0x200u, 0x20Eu, v20, 0) )
    {
      if ( v30.message == 514 )
      {
        xxxReleaseCapture();
        v26 = 1;
      }
      else if ( v30.message == 512 )
      {
        if ( v21[0] )
        {
          v28 = PtInRect(&rc, v30.pt);
          v27 = v28;
          if ( v14 != v27 )
          {
            LOWORD(v22) = v28;
            v15 = _GetDCEx(hWnd, 0LL, 0x10001u);
            BitBltSysBmp((__int64)v15, v25, v24, v23 + v27, 1);
            _ReleaseDC((HWND)v15, v16);
            SetOrClrWF(v28, (struct tagWND *)hWnd, v5, 1);
            xxxWindowEvent(0x800Au, (__int64 *)hWnd, 0xFFFFFFFE, v10, 0);
          }
        }
      }
    }
    else
    {
      LODWORD(v20) = 1;
      if ( (unsigned int)xxxInternalGetMessage(&v30, 0LL, 0x241u, 0x257u, v20, 0) )
      {
        _InterlockedOr((volatile signed __int32 *)v6 + 130, 0x8000u);
        xxxDispatchMessage(&v30);
        _InterlockedAnd((volatile signed __int32 *)v6 + 130, 0xFFFF7FFF);
      }
      else if ( !(unsigned int)xxxSleepThread(4102LL, 0LL, 1LL) )
      {
        break;
      }
    }
    if ( hWnd != *(HWND *)(*((_QWORD *)PtiCurrent() + 58) + 128LL) )
    {
      break;
    }
    v14 = v22;
  }
  if ( v21[0] )
  {
    if ( (_WORD)v22 && v21[0] != 0xF180 )
    {
      v17 = _GetDCEx(hWnd, 0LL, 0x10001u);
      BitBltSysBmp((__int64)v17, v25, v24, v23, 1);
      _ReleaseDC((HWND)v17, v18);
      SetOrClrWF(0, (struct tagWND *)hWnd, v5, 1);
      xxxWindowEvent(0x800Au, (__int64 *)hWnd, 0xFFFFFFFE, v10, 0);
    }
    if ( v26 && PtInRect(&rc, v30.pt) )
    {
      return v21[0];
    }
  }
  return v2;
}
