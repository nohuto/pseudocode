/*
 * XREFs of ?DerefExcludeRequest@@YAXPEAUtagPROCESS_HID_REQUEST@@HH@Z
 * Callers:
 *     ?RemoveProcRequest@@YAXPEAUtagPROCESSINFO@@PEAUtagPROCESS_HID_REQUEST@@KH@Z
 *     FreeHidProcessRequest
 * Callees:
 *     ??0RIMLOCKExclusiveIfNeeded@@QEAA@PEAURIMLOCK@@@Z
 *     ??1RIMLOCKExclusiveIfNeeded@@QEAA@XZ
 *     FreeHidTLCInfo
 */

void __fastcall DerefExcludeRequest(struct tagPROCESS_HID_REQUEST *a1, int a2, __int64 a3)
{
  int v3; // esi
  __int64 UserSessionState; // rax
  __int64 v7; // r8
  char *v8; // rcx
  __int64 v10; // rcx
  char v11; // [rsp+48h] [rbp+20h] BYREF

  v3 = a3;
  UserSessionState = W32GetUserSessionState((_DWORD)a1, a2, a3);
  RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded(
    (RIMLOCKExclusiveIfNeeded *)&v11,
    (struct _KTHREAD **)(UserSessionState + 96));
  if ( !a2 )
  {
    v8 = (char *)a1 + 24;
    if ( (*((_DWORD *)a1 + 5) & 8) != 0 )
    {
      --*(_DWORD *)(*(_QWORD *)v8 + 40LL);
    }
    if ( (*(_DWORD *)(*(_QWORD *)v8 + 36LL))-- == 1 )
    {
      if ( v3 )
      {
        v10 = *(_QWORD *)v8;
        if ( !(*(_DWORD *)(v10 + 20) | *(_DWORD *)(v10 + 24) | *(_DWORD *)(v10 + 32) | *(_DWORD *)(v10 + 36)) )
        {
          FreeHidTLCInfo((_QWORD *)v10, 0, v7);
        }
      }
    }
  }
  RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded((RIMLOCKExclusiveIfNeeded *)&v11);
}
