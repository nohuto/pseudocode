/*
 * XREFs of ?ValidateInjectedTouchFrame@@YAHIPEAUtagPOINTER_TOUCH_INFO@@PEAUtagINJECTED_CONTACT@@PEAUtagRECT@@I@Z
 * Callers:
 *     xxxInjectTouchInput
 * Callees:
 *     PtInRect
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

__int64 __fastcall ValidateInjectedTouchFrame(
        unsigned int a1,
        struct tagPOINTER_TOUCH_INFO *a2,
        struct tagINJECTED_CONTACT *a3,
        struct tagRECT *a4,
        unsigned int a5)
{
  __int64 v5; // r10
  struct tagPOINTER_TOUCH_INFO *v7; // r11
  char v9; // di
  POINT ptPixelLocation; // rbx
  int v11; // edx
  int v12; // r10d
  char v13; // si
  void *v14; // r9
  __int64 i; // rbx
  __int64 j; // rdx
  char v17; // si
  __int64 UserSessionState; // rax
  __int64 k; // r8
  int v20; // edx
  POINTER_FLAGS pointerFlags; // ecx
  __int64 pointerId; // r9
  unsigned int v23; // ecx
  int v24; // ebp
  char v25; // si
  void *v26; // r9
  char v27; // si
  void *v28; // r9
  char v29; // si
  POINTER_FLAGS v30; // ebx
  __int64 v31; // rax
  char v32; // si
  void *v33; // r9
  char v34; // si
  void *v35; // r9
  POINTER_FLAGS v37; // [rsp+40h] [rbp-28h]
  POINTER_FLAGS v38; // [rsp+40h] [rbp-28h]
  LONG x; // [rsp+40h] [rbp-28h]
  POINTER_FLAGS v40; // [rsp+40h] [rbp-28h]
  int v41; // [rsp+48h] [rbp-20h]
  int v42; // [rsp+48h] [rbp-20h]
  LONG y; // [rsp+48h] [rbp-20h]
  int v44; // [rsp+48h] [rbp-20h]
  POINT v45; // [rsp+50h] [rbp-18h]

  v5 = 0LL;
  v7 = a2;
  v9 = 1;
  while ( 1 )
  {
    if ( (unsigned int)v5 >= a1 )
    {
      for ( i = 0LL; (unsigned int)i < a5; i = (unsigned int)(i + 1) )
      {
        if ( ((*((_DWORD *)a3 + 3 * i + 2) - 0x20000) & 0xFFFDFFFF) != 0 )
        {
          for ( j = 0LL; (unsigned int)j < a1; j = (unsigned int)(j + 1) )
          {
            if ( v7[j].pointerInfo.pointerId == (_DWORD)i )
            {
              goto LABEL_20;
            }
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v9 = 0;
          }
          v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, j, a3);
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v9,
              v17,
              *(void **)(UserSessionState + 70528),
              2u,
              0x14u,
              0xBu,
              (GUID *)&WPP_55ba7c72b52f3516807b7b0ca8c19821_Traceguids,
              i);
          }
          return 0LL;
        }
LABEL_20:
        ;
      }
      for ( k = 0LL; ; k = (unsigned int)(k + 1) )
      {
        if ( (unsigned int)k >= a1 )
        {
          return 1LL;
        }
        v20 = 18 * k;
        pointerFlags = v7[k].pointerInfo.pointerFlags;
        if ( (pointerFlags & 0x8000) != 0 && ((pointerFlags - 163840) & 0xFFFDFFFF) != 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v9 = 0;
          }
          v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v30 = v7[k].pointerInfo.pointerFlags;
            v31 = W32GetUserSessionState(18 * (int)k, v20, k);
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v9,
              v29,
              *(void **)(v31 + 70528),
              2u,
              0x14u,
              0xCu,
              (GUID *)&WPP_55ba7c72b52f3516807b7b0ca8c19821_Traceguids,
              v30);
          }
          return 0LL;
        }
        pointerId = v7[k].pointerInfo.pointerId;
        v23 = pointerFlags & 0xFFFF7FFF;
        v24 = *((_DWORD *)a3 + 3 * pointerId + 2);
        if ( v23 == 65542 )
        {
          goto LABEL_54;
        }
        if ( v23 != 0x20000 )
        {
          break;
        }
        if ( ((v24 - 131074) & 0xFFFDFFFF) != 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v9 = 0;
          }
          v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v42 = *((_DWORD *)a3 + 3 * pointerId + 2);
            v38 = v7[k].pointerInfo.pointerFlags;
            v28 = *(void **)(W32GetUserSessionState(18 * (int)k, v20, k) + 70528);
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v9,
              v27,
              v28,
              2u,
              0x14u,
              0xFu,
              (GUID *)&WPP_55ba7c72b52f3516807b7b0ca8c19821_Traceguids,
              v38,
              v42,
              v45);
          }
          return 0LL;
        }
LABEL_57:
        if ( v7[k].pointerInfo.ptPixelLocation.x != *((_DWORD *)a3 + 3 * pointerId)
          || (v20 = 18 * k, v7[k].pointerInfo.ptPixelLocation.y != *((_DWORD *)a3 + 3 * pointerId + 1)) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v9 = 0;
          }
          v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            y = v7[k].pointerInfo.ptPixelLocation.y;
            x = v7[k].pointerInfo.ptPixelLocation.x;
            v33 = *(void **)(W32GetUserSessionState(18 * (int)k, v20, k) + 70528);
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v9,
              v32,
              v33,
              2u,
              0x14u,
              0x10u,
              (GUID *)&WPP_55ba7c72b52f3516807b7b0ca8c19821_Traceguids,
              x,
              y,
              v45);
          }
          return 0LL;
        }
LABEL_59:
        ;
      }
      if ( v23 == 131074 )
      {
LABEL_54:
        if ( ((v24 - 0x20000) & 0xFFFDFFFD) != 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v9 = 0;
          }
          v34 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v44 = *((_DWORD *)a3 + 3 * pointerId + 2);
            v40 = v7[k].pointerInfo.pointerFlags;
            v35 = *(void **)(W32GetUserSessionState(18 * (int)k, v20, k) + 70528);
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v9,
              v34,
              v35,
              2u,
              0x14u,
              0xDu,
              (GUID *)&WPP_55ba7c72b52f3516807b7b0ca8c19821_Traceguids,
              v40,
              v44,
              v45);
          }
          return 0LL;
        }
      }
      else if ( (v23 == 131078 || v23 == 0x40000 || v23 == 262146) && ((v24 - 65542) & 0xFFFEFFFF) != 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v9 = 0;
        }
        v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v41 = *((_DWORD *)a3 + 3 * pointerId + 2);
          v37 = v7[k].pointerInfo.pointerFlags;
          v26 = *(void **)(W32GetUserSessionState(18 * (int)k, v20, k) + 70528);
          WPP_RECORDER_AND_TRACE_SF_DD(
            WPP_GLOBAL_Control->Logger,
            v9,
            v25,
            v26,
            2u,
            0x14u,
            0xEu,
            (GUID *)&WPP_55ba7c72b52f3516807b7b0ca8c19821_Traceguids,
            v37,
            v41,
            v45);
        }
        return 0LL;
      }
      if ( (v23 & 2) != 0 && v23 != 262146 )
      {
        goto LABEL_59;
      }
      goto LABEL_57;
    }
    ptPixelLocation = v7[v5].pointerInfo.ptPixelLocation;
    v45 = ptPixelLocation;
    if ( !PtInRect(a4, ptPixelLocation) )
    {
      break;
    }
    v5 = (unsigned int)(v12 + 1);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
    || WPP_GLOBAL_Control->Level < 2u )
  {
    v9 = 0;
  }
  v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v14 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v11, a3) + 70528);
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v9,
      v13,
      v14,
      2u,
      0x14u,
      0xAu,
      (GUID *)&WPP_55ba7c72b52f3516807b7b0ca8c19821_Traceguids,
      ptPixelLocation.x,
      ptPixelLocation.y,
      ptPixelLocation);
  }
  return 0LL;
}
