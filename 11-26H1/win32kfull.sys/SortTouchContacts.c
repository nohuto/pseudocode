/*
 * XREFs of ?SortTouchContacts@@YAHPEAUtagPOINTER_TOUCH_INFO@@I@Z
 * Callers:
 *     xxxInjectTouchInput
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

__int64 __fastcall SortTouchContacts(struct tagPOINTER_TOUCH_INFO *a1, unsigned int a2, __int64 a3)
{
  char v5; // bl
  char v6; // si
  __int64 v7; // rax
  char v8; // bl
  __int64 v9; // r8
  int v10; // r10d
  struct tagPOINTER_TOUCH_INFO *v11; // r9
  __int64 v12; // r14
  int v13; // r12d
  __int64 v14; // rbx
  struct tagPOINTER_TOUCH_INFO *v15; // rsi
  struct tagPOINTER_TOUCH_INFO *v16; // rdx
  __int128 v17; // xmm0
  __int64 v18; // rcx
  struct tagPOINTER_TOUCH_INFO *v19; // rdx
  unsigned int i; // edx
  UINT32 pointerId; // esi
  char v22; // di
  __int64 UserSessionState; // rax
  __int128 v25; // [rsp+50h] [rbp-B8h]
  __int128 v26; // [rsp+60h] [rbp-A8h]
  __int128 v27; // [rsp+70h] [rbp-98h]
  __int128 v28; // [rsp+80h] [rbp-88h]
  __int128 v29; // [rsp+90h] [rbp-78h]
  __int128 v30; // [rsp+A0h] [rbp-68h]
  __int128 v31; // [rsp+B0h] [rbp-58h]
  __int128 v32; // [rsp+C0h] [rbp-48h]
  __int128 v33; // [rsp+D0h] [rbp-38h]

  if ( a2 )
  {
    v8 = 1;
    LODWORD(v9) = 1;
    if ( a2 / 9 <= 1 )
    {
      goto LABEL_39;
    }
    do
    {
      v9 = (unsigned int)(3 * v9 + 1);
    }
    while ( (unsigned int)v9 < a2 / 9 );
    if ( (_DWORD)v9 )
    {
LABEL_39:
      do
      {
        if ( (unsigned int)v9 < a2 )
        {
          v10 = 0;
          v11 = &a1[(unsigned int)v9];
          do
          {
            v12 = v10;
            v13 = v10;
            v25 = *(_OWORD *)&v11->pointerInfo.pointerType;
            v26 = *(_OWORD *)&v11->pointerInfo.sourceDevice;
            v27 = *(_OWORD *)&v11->pointerInfo.ptPixelLocation.x;
            v28 = *(_OWORD *)&v11->pointerInfo.ptPixelLocationRaw.x;
            v29 = *(_OWORD *)&v11->pointerInfo.dwTime;
            v30 = *(_OWORD *)&v11->pointerInfo.PerformanceCount;
            v31 = *(_OWORD *)&v11->touchFlags;
            v32 = *(_OWORD *)&v11->rcContact.right;
            v33 = *(_OWORD *)&v11->rcContactRaw.right;
            if ( v10 >= 0 )
            {
              v14 = (unsigned int)(v10 + v9);
              v15 = &a1[v10];
              do
              {
                if ( v15->pointerInfo.pointerId <= DWORD1(v25) )
                {
                  break;
                }
                v13 -= v9;
                v16 = &a1[v14];
                v14 = (unsigned int)(v14 - v9);
                *(_OWORD *)&v16->pointerInfo.pointerType = *(_OWORD *)&v15->pointerInfo.pointerType;
                *(_OWORD *)&v16->pointerInfo.sourceDevice = *(_OWORD *)&v15->pointerInfo.sourceDevice;
                *(_OWORD *)&v16->pointerInfo.ptPixelLocation.x = *(_OWORD *)&v15->pointerInfo.ptPixelLocation.x;
                *(_OWORD *)&v16->pointerInfo.ptPixelLocationRaw.x = *(_OWORD *)&v15->pointerInfo.ptPixelLocationRaw.x;
                *(_OWORD *)&v16->pointerInfo.dwTime = *(_OWORD *)&v15->pointerInfo.dwTime;
                *(_OWORD *)&v16->pointerInfo.PerformanceCount = *(_OWORD *)&v15->pointerInfo.PerformanceCount;
                *(_OWORD *)&v16->touchFlags = *(_OWORD *)&v15->touchFlags;
                *(_OWORD *)&v16->rcContact.right = *(_OWORD *)&v15->rcContact.right;
                v17 = *(_OWORD *)&v15->rcContactRaw.right;
                v15 -= (int)v9;
                v12 -= (int)v9;
                *(_OWORD *)&v16->rcContactRaw.right = v17;
              }
              while ( v12 >= 0 );
              v8 = 1;
            }
            v18 = (unsigned int)(v13 + v9);
            if ( v10 + (_DWORD)v9 != (_DWORD)v18 )
            {
              v19 = &a1[v18];
              *(_OWORD *)&v19->pointerInfo.pointerType = v25;
              *(_OWORD *)&v19->pointerInfo.sourceDevice = v26;
              *(_OWORD *)&v19->pointerInfo.ptPixelLocation.x = v27;
              *(_OWORD *)&v19->pointerInfo.ptPixelLocationRaw.x = v28;
              *(_OWORD *)&v19->pointerInfo.dwTime = v29;
              *(_OWORD *)&v19->pointerInfo.PerformanceCount = v30;
              *(_OWORD *)&v19->touchFlags = v31;
              *(_OWORD *)&v19->rcContact.right = v32;
              *(_OWORD *)&v19->rcContactRaw.right = v33;
            }
            ++v10;
            ++v11;
          }
          while ( v10 + (int)v9 < a2 );
        }
        v9 = (unsigned int)v9 / 3;
      }
      while ( (_DWORD)v9 );
    }
    for ( i = 1; ; ++i )
    {
      if ( i >= a2 )
      {
        return 1LL;
      }
      pointerId = a1[i].pointerInfo.pointerId;
      if ( pointerId == a1[i - 1].pointerInfo.pointerId )
      {
        break;
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v8 = 0;
    }
    v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, i, v9);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v8,
        v22,
        *(void **)(UserSessionState + 70528),
        2u,
        0x14u,
        0x12u,
        (GUID *)&WPP_55ba7c72b52f3516807b7b0ca8c19821_Traceguids,
        pointerId);
    }
  }
  else
  {
    v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v7 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, 0, a3);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v5,
        v6,
        *(void **)(v7 + 70528),
        2u,
        0x14u,
        0x11u,
        (GUID *)&WPP_55ba7c72b52f3516807b7b0ca8c19821_Traceguids,
        a2);
    }
  }
  return 0LL;
}
