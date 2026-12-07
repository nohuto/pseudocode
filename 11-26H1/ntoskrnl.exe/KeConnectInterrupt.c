/*
 * XREFs of KeConnectInterrupt
 * Callers:
 *     IopConnectInterrupt
 * Callees:
 *     ?KiClearSystemPriority@@YAXPEAU_KTHREAD@@PEAJ@Z
 *     ?KiSetSystemPriorityThread@@YAXPEAU_KTHREAD@@JK@Z
 *     _guard_dispatch_icall_no_overrides
 *     HalEnableInterrupt
 *     KeDisconnectInterrupt
 *     KiConnectInterrupt
 *     KiConnectSecondaryInterrupt
 *     KiIntSteerConnect
 *     KiIntSteerEnable
 *     KiIsInterruptTypeSecondary
 *     KiUnmaskInterruptInternal
 *     KiUnmaskSecondaryInterruptInternal
 */

__int64 __fastcall KeConnectInterrupt(__int64 *a1, unsigned __int8 a2, __int64 a3)
{
  unsigned int v4; // r12d
  char IsInterruptTypeSecondary; // r13
  char v7; // r15
  unsigned __int8 i; // di
  __int64 v9; // rcx
  int v10; // eax
  int v11; // ebx
  char v12; // r15
  __int16 v13; // r12
  __int64 v14; // r13
  int v15; // eax
  __int64 v17; // rcx
  int v18; // eax
  int v19; // [rsp+30h] [rbp-30h] BYREF
  __int128 v20; // [rsp+38h] [rbp-28h] BYREF
  __int128 v21; // [rsp+48h] [rbp-18h]
  int v22; // [rsp+A8h] [rbp+48h] BYREF
  unsigned int v23; // [rsp+B8h] [rbp+58h] BYREF

  v4 = a2;
  v23 = 0;
  LOBYTE(v22) = 0;
  v20 = 0LL;
  v21 = 0LL;
  IsInterruptTypeSecondary = KiIsInterruptTypeSecondary((_DWORD *)a3);
  KiSetSystemPriorityThread((ULONG_PTR)KeGetCurrentThread(), 31);
  v7 = 0;
  for ( i = 0; i < (unsigned __int8)v4; ++i )
  {
    v9 = a1[i];
    *(_DWORD *)(v9 + 104) |= 1u;
    if ( IsInterruptTypeSecondary )
    {
      v10 = KiConnectSecondaryInterrupt(v9);
    }
    else
    {
      v10 = KiConnectInterrupt(v9);
    }
    v11 = v10;
    if ( v10 < 0 )
    {
      v22 = 31;
      KiClearSystemPriority((ULONG_PTR)KeGetCurrentThread(), &v22);
      goto LABEL_26;
    }
    if ( v10 == 295 )
    {
      v7 = 1;
    }
  }
  v19 = 31;
  KiClearSystemPriority((ULONG_PTR)KeGetCurrentThread(), &v19);
  v19 = v4;
  v11 = KiIntSteerConnect((__int64)a1, v4, a3 + 8, &v22, (__int64)&v20);
  if ( v11 >= 0 )
  {
    for ( i = 0; i < (unsigned __int8)v4; ++i )
    {
      _InterlockedAnd((volatile signed __int32 *)(a1[i] + 104), 0xFFFFFFFE);
    }
    if ( v7 )
    {
      if ( (int)guard_dispatch_icall_no_overrides(a3 + 8, &v23) < 0 )
      {
        return 295;
      }
      v18 = IsInterruptTypeSecondary
          ? KiUnmaskSecondaryInterruptInternal(*(_DWORD *)(*a1 + 88), v23)
          : KiUnmaskInterruptInternal(v17, v23);
      v11 = v18;
      if ( v18 >= 0 )
      {
        return 295;
      }
    }
    else
    {
      v12 = v22;
      if ( (_BYTE)v22 )
      {
        v13 = *(_WORD *)(a3 + 40);
        v14 = *(_QWORD *)(a3 + 32);
        *(_WORD *)(a3 + 40) = WORD4(v20);
        *(_QWORD *)(a3 + 32) = v20;
      }
      else
      {
        v13 = WORD4(v21);
        v14 = v21;
      }
      v15 = HalEnableInterrupt(a3);
      v11 = v15;
      if ( v12 )
      {
        *(_WORD *)(a3 + 40) = v13;
        *(_QWORD *)(a3 + 32) = v14;
      }
      if ( v15 >= 0 )
      {
        KiIntSteerEnable(a1, v19);
        return (unsigned int)v11;
      }
    }
  }
LABEL_26:
  if ( i )
  {
    KeDisconnectInterrupt(a1, i, (_KEVENT *)a3);
  }
  return (unsigned int)v11;
}
