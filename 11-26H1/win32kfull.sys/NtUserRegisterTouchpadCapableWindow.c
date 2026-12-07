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
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rax
  __int64 v10; // r8
  int v11; // eax
  int v12; // ecx
  unsigned int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  _BYTE v17[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v18; // [rsp+28h] [rbp-10h]

  v4 = 0LL;
  v5 = EnterCrit(0LL, 0LL);
  v17[0] = 0;
  v18 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v17, v6, v7, v8);
  v9 = ValidateHwndStrict(a1);
  v10 = v9;
  if ( v9 )
  {
    if ( *(_QWORD *)(v9 + 16) == v5 )
    {
      v4 = 1LL;
      v11 = *(_DWORD *)(v9 + 380);
      v12 = v11 | 0x800;
      v13 = v11 & 0xFFFFF7FF;
      if ( !a2 )
      {
        v12 = v13;
      }
      *(_DWORD *)(v10 + 380) = v12;
    }
    else
    {
      UserSetLastError(87);
    }
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v17);
  UserSessionSwitchLeaveCrit(v15, v14);
  return v4;
}
