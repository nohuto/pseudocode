/*
 * XREFs of FreeProcessHidTable
 * Callers:
 *     DestroyProcessHidRequests
 * Callees:
 *     FreeHidProcessRequest
 */

void __fastcall FreeProcessHidTable(__int64 a1)
{
  __int64 *v1; // rbx
  struct tagPROCESS_HID_REQUEST **v2; // r14
  int v3; // ebp
  struct tagPROCESS_HID_REQUEST **v4; // rdi
  struct tagPROCESS_HID_REQUEST **v5; // rsi
  __int64 *v6; // rcx
  __int64 **v7; // rax
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  __int64 UserSessionState; // rax

  v1 = *(__int64 **)(a1 + 824);
  v1[13] = 0LL;
  v2 = (struct tagPROCESS_HID_REQUEST **)(v1 + 2);
  *(_QWORD *)(a1 + 824) = 0LL;
  if ( *v2 == (struct tagPROCESS_HID_REQUEST *)v2
    && (v4 = (struct tagPROCESS_HID_REQUEST **)(v1 + 4), *v4 == (struct tagPROCESS_HID_REQUEST *)v4)
    && (v5 = (struct tagPROCESS_HID_REQUEST **)(v1 + 6), *v5 == (struct tagPROCESS_HID_REQUEST *)v5)
    && (*(_DWORD *)(a1 + 808) & 0x8000000) == 0 )
  {
    v3 = 0;
  }
  else
  {
    v3 = 1;
    v4 = (struct tagPROCESS_HID_REQUEST **)(v1 + 4);
    v5 = (struct tagPROCESS_HID_REQUEST **)(v1 + 6);
  }
  HMAssignmentUnlock((__int64)(v1 + 9));
  HMAssignmentUnlock((__int64)(v1 + 8));
  while ( *v2 != (struct tagPROCESS_HID_REQUEST *)v2 )
  {
    FreeHidProcessRequest(*v2, 1, (struct tagPROCESS_HID_TABLE *)v1);
  }
  while ( *v4 != (struct tagPROCESS_HID_REQUEST *)v4 )
  {
    FreeHidProcessRequest(*v4, 2, (struct tagPROCESS_HID_TABLE *)v1);
  }
  while ( *v5 != (struct tagPROCESS_HID_REQUEST *)v5 )
  {
    FreeHidProcessRequest(*v5, 3, (struct tagPROCESS_HID_TABLE *)v1);
  }
  v6 = (__int64 *)*v1;
  if ( *(__int64 **)(*v1 + 8) != v1 || (v7 = (__int64 **)v1[1], *v7 != v1) )
  {
    __fastfail(3u);
  }
  *v7 = v6;
  v6[1] = (__int64)v7;
  Win32FreePool(v1);
  if ( v3 )
  {
    UserSessionState = W32GetUserSessionState(v9, v8, v10);
    CHidInput::HandleDirectStartStopDeviceReadRequest(*(_QWORD *)(UserSessionState + 17880));
  }
}
