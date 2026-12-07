/*
 * XREFs of DwmpNotifyUserLogoff
 * Callers:
 *     <none>
 * Callees:
 *     ?DoStackCaptureDirect@@YAXJI@Z
 *     ?SendRequest@CApiPortClient@@QEAAJPEBXFPEAXIPEAJ1F@Z
 *     ?TraceLoggingWriteEtw@@YAXW4DwmInitEtwType@@JI@Z
 */

__int64 DwmpNotifyUserLogoff()
{
  unsigned int v0; // ebx
  CApiPortClient *v1; // rcx
  __int16 v2; // r8
  void *v3; // r9
  int v4; // eax
  unsigned int v6; // [rsp+20h] [rbp-28h]
  int v7; // [rsp+50h] [rbp+8h] BYREF
  ULONG v8; // [rsp+58h] [rbp+10h] BYREF

  v0 = 0;
  AcquireSRWLockShared(&gDwmStateLock);
  if ( ghDwmProcess )
  {
    v7 = 0;
    v8 = 536870915;
    v4 = CApiPortClient::SendRequest(v1, &v8, v2, v3, v6, &v7);
    v0 = v4;
    if ( v4 < 0 )
    {
      DoStackCaptureDirect(v4, 1809);
    }
  }
  TraceLoggingWriteEtw(8, v0, 0);
  ReleaseSRWLockShared(&gDwmStateLock);
  return v0;
}
