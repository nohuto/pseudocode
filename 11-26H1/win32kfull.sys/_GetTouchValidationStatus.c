/*
 * XREFs of _GetTouchValidationStatus
 * Callers:
 *     ?_IsLegacyDevice@Edgy@@YAHPEAX@Z
 *     NtUserGetTouchValidationStatus
 * Callees:
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

__int64 __fastcall GetTouchValidationStatus(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // edi
  __int64 v4; // rax
  __int16 v5; // ax
  int v6; // ecx
  __int64 UserSessionState; // rax
  unsigned __int64 *Lock; // rbx
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 i; // rdx
  __int64 v14; // rax

  v3 = 3;
  if ( a1 )
  {
    if ( *(_DWORD *)(a1 + 48) == 2 )
    {
      v4 = *(_QWORD *)(a1 + 464);
      if ( *(_WORD *)(v4 + 42) == 13 )
      {
        v5 = *(_WORD *)(v4 + 40);
        if ( v5 == 4 || v5 == 5 )
        {
          v6 = *(_DWORD *)(*(_QWORD *)(a1 + 480) + 368LL);
          if ( (v6 & 8) == 0 )
          {
            return 2 - (unsigned int)((v6 & 0x100) != 0);
          }
        }
      }
    }
  }
  else
  {
    UserSessionState = W32GetUserSessionState(0, a2, a3);
    Lock = (unsigned __int64 *)CBaseInput::TmpGetLock(*(_QWORD *)(UserSessionState + 17880));
    W32AcquirePushLockSharedEx(Lock, 0);
    v12 = W32GetUserSessionState(v10, v9, v11);
    for ( i = CBaseInput::TmpGetDeviceList(*(_QWORD *)(v12 + 17880)); i; i = *(_QWORD *)(i + 56) )
    {
      if ( *(_DWORD *)(i + 48) == 2 && (*(_DWORD *)(i + 168) & 0x2000) == 0 )
      {
        v14 = *(_QWORD *)(i + 464);
        if ( *(_WORD *)(v14 + 42) == 13 && *(_WORD *)(v14 + 40) == 4 )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(i + 480) + 368LL) & 0x100) != 0 )
          {
            v3 = 1;
            break;
          }
          v3 = 2;
        }
      }
    }
    W32ReleasePushLockSharedEx((struct W32_PUSH_LOCK *)Lock, 0);
  }
  return v3;
}
