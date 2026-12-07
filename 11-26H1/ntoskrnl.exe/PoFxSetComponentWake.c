/*
 * XREFs of PoFxSetComponentWake
 * Callers:
 *     DifPoFxSetComponentWakeWrapper
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     PopFxAddLogEntry
 *     PopPepComponentSetWakeHint
 */

void PoFxSetComponentWake(POHANDLE Handle, ULONG Component, BOOLEAN WakeHint)
{
  int v3; // ebx
  int v6; // [rsp+40h] [rbp-9h] BYREF
  ULONG v7; // [rsp+48h] [rbp-1h] BYREF
  __int64 v8; // [rsp+50h] [rbp+7h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+58h] [rbp+Fh] BYREF
  ULONG *v10; // [rsp+68h] [rbp+1Fh]
  __int64 v11; // [rsp+70h] [rbp+27h]
  int *v12; // [rsp+78h] [rbp+2Fh]
  __int64 v13; // [rsp+80h] [rbp+37h]

  v3 = WakeHint;
  v8 = *((_QWORD *)Handle + 6);
  v7 = Component;
  v6 = 0;
  PopFxAddLogEntry(v8, Component, 11, WakeHint);
  if ( PopDiagHandleRegistered && EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_COMPONENT_WAKE) )
  {
    UserData.Ptr = (ULONGLONG)&v8;
    v6 = v3;
    v10 = &v7;
    *(_QWORD *)&UserData.Size = 8LL;
    v12 = &v6;
    v11 = 4LL;
    v13 = 4LL;
    EtwWriteEx(PopDiagHandle, &POP_ETW_EVENT_COMPONENT_WAKE, 0LL, 0, 0LL, 0LL, 3u, &UserData);
  }
  PopPepComponentSetWakeHint(*((_QWORD *)Handle + 7), Component, v3);
}
