/*
 * XREFs of KiDisconnectInterruptInternal
 * Callers:
 *     KiDisconnectInterruptCommon
 *     KiProcessPendingDisconnect
 * Callees:
 *     HalDisableInterrupt
 */

__int64 __fastcall KiDisconnectInterruptInternal(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax
  char v4; // r9
  __int64 v5; // rdi
  _QWORD *v6; // r8
  __int64 v7; // rcx
  _QWORD *v8; // rdx
  __int64 v9; // rax
  _QWORD *v10; // rcx
  __int64 v11; // rax

  result = 3221225711LL;
  if ( *(_BYTE *)(a1 + 95) )
  {
    v4 = 0;
    v5 = *(unsigned int *)(a1 + 88);
    v6 = KeGetCurrentPrcb()->InterruptObject[v5];
    if ( !*((_BYTE *)v6 + 93) )
    {
      v10 = (_QWORD *)v6[1];
      if ( !v10 || v10 == v6 + 1 )
      {
        v4 = 1;
      }
    }
    if ( (__int64 (__fastcall *)(int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, __int64, int, int, int, int, int, __int16))v6[10] != KiChainedDispatch
      || v4 )
    {
      HalDisableInterrupt(a2);
      KeGetCurrentPrcb()->InterruptObject[v5] = 0LL;
      result = 0LL;
    }
    else
    {
      if ( (_QWORD *)a1 == v6 )
      {
        v11 = v6[1];
        v6 = (_QWORD *)(v11 - 8);
        *(_QWORD *)(v11 + 72) = KiChainedDispatch;
        KeGetCurrentPrcb()->InterruptObject[v5] = (void *)(v11 - 8);
      }
      v7 = *(_QWORD *)(a1 + 8);
      if ( *(_QWORD *)(v7 + 8) != a1 + 8 || (v8 = *(_QWORD **)(a1 + 16), *v8 != a1 + 8) )
      {
        __fastfail(3u);
      }
      *v8 = v7;
      *(_QWORD *)(v7 + 8) = v8;
      v9 = v6[1];
      if ( v6 == (_QWORD *)(v9 - 8) )
      {
        if ( *(_BYTE *)(v9 + 85) )
        {
          *(_QWORD *)(v9 + 72) = KiInterruptDispatch;
          KeGetCurrentPrcb()->InterruptObject[v5] = (void *)(v9 - 8);
        }
      }
      result = 296LL;
    }
    *(_BYTE *)(a1 + 95) = 0;
  }
  return result;
}
