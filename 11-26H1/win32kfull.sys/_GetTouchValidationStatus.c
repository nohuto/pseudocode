/*
 * XREFs of _GetTouchValidationStatus
 * Callers:
 *     ?_IsLegacyDevice@Edgy@@YAHPEAX@Z
 *     NtUserGetTouchValidationStatus
 * Callees:
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

__int64 __fastcall GetTouchValidationStatus(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  __int64 v3; // rax
  __int16 v4; // ax
  int v5; // ecx
  __int64 UserSessionState; // rax
  unsigned __int64 *Lock; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 i; // rdx
  __int64 v12; // rax

  v2 = 3;
  if ( a1 )
  {
    if ( *(_DWORD *)(a1 + 48) == 2 )
    {
      v3 = *(_QWORD *)(a1 + 464);
      if ( *(_WORD *)(v3 + 42) == 13 )
      {
        v4 = *(_WORD *)(v3 + 40);
        if ( v4 == 4 || v4 == 5 )
        {
          v5 = *(_DWORD *)(*(_QWORD *)(a1 + 480) + 368LL);
          if ( (v5 & 8) == 0 )
          {
            return 2 - (unsigned int)((v5 & 0x100) != 0);
          }
        }
      }
    }
  }
  else
  {
    UserSessionState = W32GetUserSessionState(0LL, a2);
    Lock = (unsigned __int64 *)CBaseInput::TmpGetLock(*(_QWORD *)(UserSessionState + 17880));
    W32AcquirePushLockSharedEx(Lock, 0);
    v10 = W32GetUserSessionState(v9, v8);
    for ( i = CBaseInput::TmpGetDeviceList(*(_QWORD *)(v10 + 17880)); i; i = *(_QWORD *)(i + 56) )
    {
      if ( *(_DWORD *)(i + 48) == 2 && (*(_DWORD *)(i + 168) & 0x2000) == 0 )
      {
        v12 = *(_QWORD *)(i + 464);
        if ( *(_WORD *)(v12 + 42) == 13 && *(_WORD *)(v12 + 40) == 4 )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(i + 480) + 368LL) & 0x100) != 0 )
          {
            v2 = 1;
            break;
          }
          v2 = 2;
        }
      }
    }
    W32ReleasePushLockSharedEx((struct W32_PUSH_LOCK *)Lock, 0);
  }
  return v2;
}
