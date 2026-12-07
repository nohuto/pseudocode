/*
 * XREFs of MiAllowProtectionChange
 * Callers:
 *     MiAllocateVirtualMemory
 *     MiCheckResetDiscardVirtualMemory
 *     MmProtectVirtualMemory
 * Callees:
 *     MiArbitraryCodeBlocked
 *     MiLockWorkingSetShared
 *     MiQueryAddressState
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiAllowProtectionChange(
        __int64 a1,
        __int64 a2,
        ULONG_PTR a3,
        char a4,
        unsigned __int64 a5,
        unsigned __int64 a6)
{
  int v9; // r14d
  __int64 v10; // r15
  unsigned int v11; // ebp
  int v12; // ebx
  unsigned __int8 v13; // al
  __int64 v14; // rdx
  unsigned __int8 v16; // r12
  int v17; // edi
  char v18; // al
  bool v19; // zf
  __int128 v21; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int64 v22; // [rsp+40h] [rbp-58h]

  v22 = 0LL;
  v21 = 0LL;
  v9 = a4 & 2;
  if ( (a4 & 2) != 0 && (*(_DWORD *)(a3 + 48) & 0x300) == 0x300 && (*(_DWORD *)(a3 + 48) & 0xE0) != 0 )
  {
    return 3221225541LL;
  }
  v10 = a1 + 1024;
  v11 = 0;
  v12 = 0;
  v13 = MiLockWorkingSetShared(a1 + 1024);
  v16 = v13;
  v17 = a4 & 4;
  while ( a5 <= a6 )
  {
    MiQueryAddressState(a5, a6, v16, a3, 0LL, (__int64)&v21);
    v18 = 0;
    if ( DWORD2(v21) != -1 )
    {
      v18 = BYTE8(v21);
    }
    if ( (v18 & 2) != 0 )
    {
      v19 = v17 == 0;
    }
    else
    {
      v19 = v9 == 0;
    }
    if ( !v19 )
    {
      v12 = 1;
      break;
    }
    a5 = v22;
  }
  LOBYTE(v14) = v16;
  MiUnlockWorkingSetShared(v10, v14);
  if ( v12 )
  {
    return (unsigned int)MiArbitraryCodeBlocked(a2);
  }
  return v11;
}
