/*
 * XREFs of PostDeviceNotification
 * Callers:
 *     ?InsertProcRequest@@YAHPEAUtagPROCESSINFO@@PEBUtagRAWINPUTDEVICE@@PEAUtagPROCESS_HID_REQUEST@@KHPEAUtagWND@@H@Z
 *     EditionDevicePnpNotification
 *     Win32kRIMDevChangeCallback
 * Callees:
 *     ?InProcessDeviceTypeRequestTable@@YAPEAUtagPROCESS_HID_REQUEST@@PEAUtagPROCESS_HID_TABLE@@GG@Z
 *     ?OnDeviceRemoval@Edgy@@YAXPEAX@Z
 *     ?PostHidNotification@@YAHPEAUtagPROCESS_HID_REQUEST@@PEAUDEVICEINFO@@I_K@Z
 *     _PostMessage
 *     PostPointerEventMessage
 */

void __fastcall PostDeviceNotification(
        struct tagPROCESS_HID_REQUEST *a1,
        struct DEVICEINFO *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6)
{
  __int64 UserSessionState; // rax
  unsigned __int64 v10; // rdx
  __int16 v11; // si
  __int16 v12; // bp
  struct tagPROCESS_HID_TABLE *v13; // r14
  int v14; // ecx
  __int64 v15; // r8
  __int64 v16; // rax
  unsigned int v17; // r12d
  __int64 i; // rax
  struct tagPROCESS_HID_REQUEST *v19; // rax
  int v20; // edx
  int v21; // ecx
  __int64 v22; // r8

  UserSessionState = W32GetUserSessionState((_DWORD)a1, (_DWORD)a2, a3);
  v10 = *((unsigned int *)a2 + 12);
  v11 = 0;
  v12 = 0;
  v13 = *(struct tagPROCESS_HID_TABLE **)(UserSessionState + 216);
  v14 = 1;
  v15 = 2LL;
  if ( (_DWORD)v10 )
  {
    v10 = (unsigned int)(v10 - 1);
    if ( (_DWORD)v10 )
    {
      if ( (_DWORD)v10 == 1 )
      {
        v16 = *((_QWORD *)a2 + 58);
        v11 = *(_WORD *)(v16 + 42);
        v12 = *(_WORD *)(v16 + 40);
      }
    }
    else
    {
      v11 = 1;
      v12 = 6;
    }
  }
  else
  {
    v11 = 1;
    v12 = 2;
  }
  v17 = 0;
  if ( (*((_DWORD *)a2 + 46) & 0x80u) != 0 )
  {
    if ( a4 == 2 )
    {
      Edgy::OnDeviceRemoval(*(Edgy **)a2, (void *)v10, 2LL);
      v14 = 1;
    }
    if ( !a6 )
    {
      PostPointerEventMessage(*((_QWORD *)a2 + 60), 0x238u, a4, 1u);
      v14 = a5;
      if ( a5 )
      {
        if ( a4 == 1 )
        {
          v17 = 712;
        }
        else if ( a4 == 2 )
        {
          v17 = 713;
        }
        PostMessage((struct tagWND *)0xFFFFFFFFFFFFFFFFLL, v17, a5, 0LL);
      }
    }
  }
  if ( a1 )
  {
    if ( *((_WORD *)a1 + 9) == v12 && *((_WORD *)a1 + 8) == v11 )
    {
      PostHidNotification(a1, a2, v15, a4);
    }
  }
  else
  {
    for ( i = W32GetUserSessionState(v14, v10, v15);
          v13 != (struct tagPROCESS_HID_TABLE *)(i + 216);
          i = W32GetUserSessionState(v21, v20, v22) )
    {
      v19 = InProcessDeviceTypeRequestTable(v13, v11, v12);
      if ( v19 )
      {
        PostHidNotification(v19, a2, v22, a4);
      }
      v13 = *(struct tagPROCESS_HID_TABLE **)v13;
    }
  }
}
