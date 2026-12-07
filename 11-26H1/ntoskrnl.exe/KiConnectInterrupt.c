/*
 * XREFs of KiConnectInterrupt
 * Callers:
 *     KeConnectInterrupt
 * Callees:
 *     __security_check_cookie
 *     KeRevertToUserGroupAffinityThread
 *     KiAcquireInterruptConnectLock
 *     KiInsertInterruptObjectOrdered
 *     KiIsInterruptVectorConnectedToThunk
 *     KiLowerIrqlProcessIrqlFlags
 */

__int64 __fastcall KiConnectInterrupt(__int64 a1)
{
  __int64 v1; // rdi
  int v3; // edx
  unsigned int v4; // ecx
  unsigned __int8 v5; // al
  char v6; // si
  char v7; // r14
  bool IsInterruptVectorConnectedToThunk; // al
  char *v9; // r11
  __int64 (__fastcall *v11)(int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, __int64, int, int, int, int, int, __int16); // rax
  __int64 v12; // r11
  unsigned __int8 v13[8]; // [rsp+20h] [rbp-38h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+28h] [rbp-30h] BYREF

  v1 = *(unsigned int *)(a1 + 88);
  v13[0] = 0;
  PreviousAffinity = 0LL;
  if ( (unsigned int)v1 > 0xFF )
  {
    return 3221225711LL;
  }
  v3 = *(unsigned __int8 *)(a1 + 92);
  if ( (unsigned __int8)v3 > 0xFu || v3 != (unsigned int)v1 >> 4 && (_BYTE)v3 )
  {
    return 3221225711LL;
  }
  v4 = *(_DWORD *)(a1 + 96);
  if ( v4 >= (unsigned int)KeNumberProcessors_0 )
  {
    return 3221225711LL;
  }
  v5 = *(_BYTE *)(a1 + 93);
  if ( v5 < (unsigned __int8)v3 )
  {
    if ( v5 )
    {
      return 3221225711LL;
    }
  }
  v6 = 0;
  v7 = 0;
  KiAcquireInterruptConnectLock(v4, v13, &PreviousAffinity);
  IsInterruptVectorConnectedToThunk = KiIsInterruptVectorConnectedToThunk(v1);
  if ( !*(_BYTE *)(a1 + 95) && IsInterruptVectorConnectedToThunk )
  {
    v9 = (char *)KeGetCurrentPrcb()->InterruptObject[v1];
    if ( !v9 )
    {
      if ( !*(_BYTE *)(a1 + 93) )
      {
        *(_QWORD *)(a1 + 16) = a1 + 8;
        *(_QWORD *)(a1 + 8) = a1 + 8;
        *(_QWORD *)(a1 + 80) = KiChainedDispatch;
      }
      v7 = 1;
      *(_BYTE *)(a1 + 95) = 1;
      goto LABEL_12;
    }
    if ( (unsigned int)v1 >= 0x30 )
    {
      v6 = 1;
      if ( *(_DWORD *)(a1 + 108) == *((_DWORD *)v9 + 27) )
      {
        if ( *(_BYTE *)(a1 + 100) )
        {
          if ( v9[100] )
          {
            if ( *(__int64 (__fastcall **)(int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, __int64, int, int, int, int, int, __int16))(a1 + 80) == KiInterruptDispatch )
            {
              v11 = (__int64 (__fastcall *)(int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, __int64, int, int, int, int, int, __int16))*((_QWORD *)v9 + 10);
              if ( v11 == KiChainedDispatch || v11 == KiInterruptDispatch )
              {
                *(_BYTE *)(a1 + 95) = 1;
                v7 = 1;
                if ( *((__int64 (__fastcall **)(int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, __int64, int, int, int, int, int, __int16))v9
                     + 10) != KiChainedDispatch )
                {
                  *((_QWORD *)v9 + 2) = v9 + 8;
                  *((_QWORD *)v9 + 1) = v9 + 8;
                  *((_QWORD *)v9 + 10) = KiChainedDispatch;
                }
                KiInsertInterruptObjectOrdered((__int64)v9, a1);
                if ( !*(_BYTE *)(v12 + 93) )
                {
                  if ( *(_BYTE *)(a1 + 93) )
                  {
                    *(_QWORD *)(a1 + 80) = KiChainedDispatch;
LABEL_12:
                    KeGetCurrentPrcb()->InterruptObject[v1] = (void *)a1;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v13[0]);
  }
  __writecr8(v13[0]);
  KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  if ( v7 )
  {
    return v6 != 0 ? 0x127 : 0;
  }
  return 3221225711LL;
}
