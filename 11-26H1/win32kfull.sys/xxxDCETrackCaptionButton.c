/*
 * XREFs of xxxDCETrackCaptionButton
 * Callers:
 *     ?xxxDWP_NCMouse@@YAXPEAUtagWND@@II_J@Z
 * Callees:
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ??1LeaveEnterCrit@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxDCECalcCaptionButton@@YAXPEAUtagWND@@HPEAG@Z
 *     DwmSyncHitTestQuery
 *     SetOrClrWF
 *     xxxDispatchMessage
 *     xxxInternalGetMessage
 *     xxxReleaseCapture
 *     xxxSetCapture
 *     xxxSleepThread
 *     xxxTrackCaptionButton
 *     xxxWindowEvent
 */

__int64 __fastcall xxxDCETrackCaptionButton(struct tagWND *a1, int a2)
{
  unsigned __int16 v2; // si
  unsigned int v5; // r14d
  unsigned __int16 v6; // r13
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  void *v10; // rdi
  unsigned __int16 v11; // r12
  __int16 v12; // di
  int v13; // ebx
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  void *v18; // rdi
  unsigned __int64 v19; // [rsp+20h] [rbp-59h]
  int v20; // [rsp+50h] [rbp-29h] BYREF
  BOOL v21; // [rsp+54h] [rbp-25h]
  __int64 v22; // [rsp+58h] [rbp-21h] BYREF
  struct tagTHREADINFO *v23; // [rsp+60h] [rbp-19h]
  struct tagMSG v24; // [rsp+68h] [rbp-11h] BYREF
  char v26; // [rsp+F0h] [rbp+77h] BYREF
  unsigned __int16 v27; // [rsp+F8h] [rbp+7Fh] BYREF

  v2 = 0;
  v20 = a2;
  v27 = 0;
  LOWORD(v21) = 0;
  v5 = 0;
  v22 = 1LL;
  v6 = 0;
  memset(&v24, 0, sizeof(v24));
  v23 = PtiCurrent();
  v7 = *((_QWORD *)PtiCurrent() + 100);
  v10 = (void *)ReferenceDwmApiPort(v9, v8);
  LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v26);
  DwmSyncHitTestQuery(v10, *(_QWORD *)a1, 512, v7, 1LL, 0LL, a2, &v20, &v22);
  LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v26);
  if ( !(_DWORD)v22 )
  {
    return xxxTrackCaptionButton((HWND)a1, a2);
  }
  switch ( a2 )
  {
    case 8:
      v5 = 2;
      v6 = 1344;
      break;
    case 9:
      v5 = 3;
      v6 = 1312;
      break;
    case 20:
      v5 = 5;
      v6 = 1296;
      break;
    case 21:
      v5 = 4;
      v6 = 1408;
      break;
  }
  xxxDCECalcCaptionButton(a1, v5, &v27);
  v11 = v27;
  if ( v27 )
  {
    v21 = 1;
    v12 = 1;
    SetOrClrWF(1, a1, v6, 1);
    xxxWindowEvent(0x800Au, (__int64 *)a1, 0xFFFFFFFE, v5, 0);
  }
  else
  {
    v12 = v21;
    v5 = 0;
  }
  xxxSetCapture((__int64)a1);
  v13 = v20;
  while ( !HIDWORD(v22) )
  {
    LODWORD(v19) = 1;
    if ( (unsigned int)xxxInternalGetMessage(&v24, 0LL, 0x200u, 0x20Eu, v19, 0) )
    {
      if ( v24.message == 514 )
      {
        xxxReleaseCapture();
        HIDWORD(v22) = 1;
      }
      else if ( v24.message == 512 )
      {
        if ( v11 )
        {
          v15 = *((_QWORD *)PtiCurrent() + 100);
          v18 = (void *)ReferenceDwmApiPort(v17, v16);
          LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v26);
          DwmSyncHitTestQuery(v18, *(_QWORD *)a1, 512, v15, v24.wParam, v24.lParam, a2, &v20, &v22);
          LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v26);
          v13 = v20;
          v12 = v21;
          if ( v21 != (v20 == a2) )
          {
            v12 = v20 == a2;
            v21 = v20 == a2;
            SetOrClrWF(v21, a1, v6, 1);
            xxxWindowEvent(0x800Au, (__int64 *)a1, 0xFFFFFFFE, v5, 0);
          }
        }
      }
    }
    else
    {
      LODWORD(v19) = 1;
      if ( (unsigned int)xxxInternalGetMessage(&v24, 0LL, 0x241u, 0x257u, v19, 0) )
      {
        _InterlockedOr((volatile signed __int32 *)v23 + 130, 0x8000u);
        xxxDispatchMessage(&v24);
        _InterlockedAnd((volatile signed __int32 *)v23 + 130, 0xFFFF7FFF);
      }
      else if ( !(unsigned int)xxxSleepThread(4102LL, 0LL, 1LL) )
      {
        break;
      }
    }
    if ( a1 != *(struct tagWND **)(*((_QWORD *)PtiCurrent() + 58) + 128LL) )
    {
      break;
    }
  }
  if ( v11 )
  {
    if ( v12 && v11 != 0xF180 )
    {
      SetOrClrWF(0, a1, v6, 1);
      xxxWindowEvent(0x800Au, (__int64 *)a1, 0xFFFFFFFE, v5, 0);
    }
    if ( HIDWORD(v22) )
    {
      if ( v13 == a2 )
      {
        return v11;
      }
    }
  }
  return v2;
}
