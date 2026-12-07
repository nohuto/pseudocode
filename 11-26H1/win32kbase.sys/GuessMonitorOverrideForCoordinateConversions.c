/*
 * XREFs of GuessMonitorOverrideForCoordinateConversions
 * Callers:
 *     NtUserClipCursor
 *     NtUserGetClipCursor
 *     NtUserLockCursor
 * Callees:
 *     _guard_dispatch_icall
 *     HMValidateSharedHandleNoRip
 */

__int64 __fastcall GuessMonitorOverrideForCoordinateConversions(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // esi
  unsigned int v4; // edi
  __int64 v5; // rbx
  _DWORD **v6; // rcx
  int (*v8)(void); // rax
  __int64 v9; // rcx
  __int64 (__fastcall *v10)(__int64 *, __int64); // rax
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // [rsp+30h] [rbp+8h] BYREF

  v15 = a1;
  v3 = a3;
  v4 = a2;
  v5 = 0LL;
  v6 = *(_DWORD ***)(W32GetUserSessionState(a1, a2, a3) + 58104);
  if ( **v6 > 1u )
  {
    v8 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v6) + 48) + 3480LL);
    if ( v8 )
    {
      if ( v8() >= 0 )
      {
        v10 = *(__int64 (__fastcall **)(__int64 *, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v9) + 48) + 3488LL);
        if ( v10 )
        {
          v12 = 18LL;
          if ( !v3 )
          {
            v12 = v4;
          }
          v13 = v10(&v15, v12);
        }
        else
        {
          v13 = 0LL;
        }
        if ( v13 )
        {
          v14 = *(_QWORD *)(v13 + 40);
          if ( (((unsigned __int16)(v4 >> 8) ^ (unsigned __int16)(*(_DWORD *)(v14 + 288) >> 8)) & 0x1FF) == 0 )
          {
            return HMValidateSharedHandleNoRip(*(_QWORD *)(v14 + 256), 511LL, v11);
          }
        }
      }
    }
  }
  return v5;
}
