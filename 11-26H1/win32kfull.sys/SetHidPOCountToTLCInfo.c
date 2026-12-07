/*
 * XREFs of ?SetHidPOCountToTLCInfo@@YAXGKH@Z
 * Callers:
 *     ?DerefPageOnlyRequest@@YAXPEAUtagPROCESS_HID_REQUEST@@PEAUtagPROCESS_HID_TABLE@@H@Z
 *     ?InsertProcRequest@@YAHPEAUtagPROCESSINFO@@PEBUtagRAWINPUTDEVICE@@PEAUtagPROCESS_HID_REQUEST@@KHPEAUtagWND@@H@Z
 * Callees:
 *     FreeHidTLCInfo
 */

void __fastcall SetHidPOCountToTLCInfo(int a1, int a2, __int64 a3)
{
  int v3; // edi
  __int16 v5; // r14
  __int64 UserSessionState; // rax
  int v7; // edx
  __int64 v8; // r8
  __int64 v9; // rbx
  __int64 v10; // rcx
  BOOL v11; // esi
  int v12; // edx
  _QWORD *v13; // rcx
  _QWORD *v14; // rdi
  __int64 v15; // r8

  v3 = a3;
  v5 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v9 = 0LL;
  v10 = UserSessionState + 96;
  if ( *(struct _KTHREAD **)(UserSessionState + 104) != KeGetCurrentThread() )
  {
    v9 = UserSessionState + 96;
    RIMLockExclusive(v10);
  }
  v11 = v3 && !a2;
  v14 = *(_QWORD **)(W32GetUserSessionState(v10, v7, v8) + 184);
  while ( v14 != (_QWORD *)(W32GetUserSessionState((_DWORD)v13, v12, v15) + 184) )
  {
    v13 = v14;
    v14 = (_QWORD *)*v14;
    if ( *((_WORD *)v13 + 8) == v5 )
    {
      *((_DWORD *)v13 + 8) = a2;
      if ( v11 )
      {
        v12 = a2 | *((_DWORD *)v13 + 5) | *((_DWORD *)v13 + 6) | *((_DWORD *)v13 + 9);
        if ( !v12 )
        {
          FreeHidTLCInfo(v13, 0, v15);
        }
      }
    }
  }
  if ( v9 )
  {
    RIMUnlockExclusive(v9);
  }
}
