/*
 * XREFs of NtUserRegisterTouchpadCapableWindow
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     UserSetLastError
 */

__int64 __fastcall NtUserRegisterTouchpadCapableWindow(__int64 a1, int a2)
{
  __int64 v4; // rsi
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // r8
  int v9; // eax
  int v10; // ecx
  unsigned int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  _BYTE v15[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v16; // [rsp+28h] [rbp-10h]

  v4 = 0LL;
  v5 = EnterCrit(0LL, 0LL);
  v15[0] = 0;
  v16 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v15, v6);
  v7 = ValidateHwndStrict(a1);
  v8 = v7;
  if ( v7 )
  {
    if ( *(_QWORD *)(v7 + 16) == v5 )
    {
      v4 = 1LL;
      v9 = *(_DWORD *)(v7 + 380);
      v10 = v9 | 0x800;
      v11 = v9 & 0xFFFFF7FF;
      if ( !a2 )
      {
        v10 = v11;
      }
      *(_DWORD *)(v8 + 380) = v10;
    }
    else
    {
      UserSetLastError(87);
    }
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v15);
  UserSessionSwitchLeaveCrit(v13, v12);
  return v4;
}
