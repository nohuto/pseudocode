/*
 * XREFs of PpmUnlockProcessors
 * Callers:
 *     PpmIdleExecuteTransition
 *     PpmIdleSelectStates
 * Callees:
 *     __security_check_cookie
 *     HalRequestIpi
 *     KeAddProcessorAffinityEx
 *     KeGetPrcb
 *     KeInterlockedClearProcessorAffinityEx
 *     KeRemoveProcessorAffinityEx
 *     memset_0
 *     PpmIdleUnlockProcessor
 */

__int64 __fastcall PpmUnlockProcessors(unsigned __int16 *a1, __int64 a2)
{
  unsigned int Number; // r12d
  unsigned __int16 v5; // bx
  unsigned __int64 i; // rdi
  unsigned __int64 v7; // rdx
  unsigned int v8; // ebp
  __int64 Prcb; // rax
  __int64 v10; // r14
  __int64 result; // rax
  unsigned __int16 j; // cx
  __int64 v13; // [rsp+30h] [rbp-148h] BYREF
  _QWORD v14[33]; // [rsp+38h] [rbp-140h] BYREF

  memset_0(v14, 0, 0x100uLL);
  v13 = 2097153LL;
  memset_0(v14, 0, 0x100uLL);
  Number = KeGetPcr()->Prcb.Number;
  v5 = 0;
  for ( i = *(_QWORD *)(a2 + 8); ; i = *(_QWORD *)(a2 + 8LL * v5 + 8) )
  {
    while ( i )
    {
      _BitScanForward64(&v7, i);
      i &= ~(1LL << v7);
      v8 = *((_DWORD *)qword_140F27D28 + 64 * v5 + (unsigned __int8)v7);
      Prcb = KeGetPrcb(v8);
      v10 = *(_QWORD *)(Prcb + 35008);
      if ( PpmIdleUnlockProcessor((unsigned __int32 *)(Prcb + 35100)) == 6 )
      {
        KeAddProcessorAffinityEx((unsigned __int16 *)&v13, v8);
      }
      KeInterlockedClearProcessorAffinityEx((struct _KAFFINITY_EX *)(v10 + 72), Number);
      KeRemoveProcessorAffinityEx(a1, v8);
    }
    result = ++v5;
    if ( v5 >= *(_WORD *)a2 )
    {
      break;
    }
  }
  for ( j = 0; j < (unsigned __int16)v13; ++j )
  {
    result = j;
    if ( v14[j] )
    {
      return HalRequestIpi(0, (unsigned __int16 *)&v13);
    }
  }
  return result;
}
