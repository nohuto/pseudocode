/*
 * XREFs of PpmTestAndLockProcessor
 * Callers:
 *     PpmIdleCheckCoordinatedDependency
 *     PpmIdleCheckCoordinatedProcessorDependency
 * Callees:
 *     KeAddProcessorAffinityEx
 *     KeCheckProcessorAffinityEx
 *     KeInterlockedClearProcessorAffinityEx
 *     KeInterlockedSetProcessorAffinityEx
 *     PpmIdleTransitionStall
 */

__int64 __fastcall PpmTestAndLockProcessor(__int64 a1, unsigned __int16 *a2, __int64 a3)
{
  unsigned int v3; // eax
  __int64 v7; // rdi
  __int64 v8; // rsi
  unsigned int v9; // r8d
  __int64 v10; // rdx
  unsigned int Number; // ebp
  __int64 v12; // r15
  unsigned __int32 v13; // eax
  unsigned __int32 v14; // r9d
  _QWORD v16[11]; // [rsp+20h] [rbp-58h] BYREF

  v3 = *(_DWORD *)(a1 + 35100);
  v16[3] = 0x100000000LL;
  v16[2] = a1;
  v16[0] = 0LL;
  for ( v16[1] = PopIdleTransitionTimeout; HIBYTE(v3) == 2; v3 = *(_DWORD *)(a1 + 35100) )
  {
    PpmIdleTransitionStall((__int64)v16);
  }
  if ( HIBYTE(v3) - 3 > 2u )
  {
    return 0xFFFFFFFFLL;
  }
  v8 = 0LL;
  v7 = 2147483653LL;
  if ( a3 )
  {
    v9 = *(_DWORD *)a3;
    v10 = 0LL;
    if ( *(_DWORD *)a3 )
    {
      while ( 1 )
      {
        v8 = *(_QWORD *)(a3 + 8) + 24 * v10;
        if ( *(_DWORD *)(v8 + 4) == *(_DWORD *)(a1 + 35088) )
        {
          break;
        }
        v10 = (unsigned int)(v10 + 1);
        if ( (unsigned int)v10 >= v9 )
        {
          goto LABEL_9;
        }
      }
    }
    else
    {
LABEL_9:
      if ( (_DWORD)v10 == v9 )
      {
        return v7;
      }
    }
    if ( !*(_BYTE *)(v8 + 2) )
    {
      return v7;
    }
    if ( !*(_BYTE *)v8 )
    {
      return 0LL;
    }
  }
  if ( (unsigned int)KeCheckProcessorAffinityEx(a2, *(_DWORD *)(a1 + 36)) )
  {
    return 0LL;
  }
  Number = KeGetPcr()->Prcb.Number;
  v12 = *(_QWORD *)(a1 + 35008);
  KeInterlockedSetProcessorAffinityEx((struct _KAFFINITY_EX *)(v12 + 72), Number);
  _m_prefetchw((const void *)(a1 + 35100));
  v13 = *(_DWORD *)(a1 + 35100);
  do
  {
    if ( HIBYTE(v13) - 4 > 1u )
    {
      KeInterlockedClearProcessorAffinityEx((struct _KAFFINITY_EX *)(v12 + 72), Number);
      return v7;
    }
    v14 = v13;
    v13 = _InterlockedCompareExchange(
            (volatile signed __int32 *)(a1 + 35100),
            (((int)((v13 & 0xFFFFFF | 0x5000000) << 8) >> 8) + 1) ^ ((v13 & 0xFFFFFF | 0x5000000) ^ (((int)((v13 & 0xFFFFFF | 0x5000000) << 8) >> 8) + 1)) & 0xFF000000,
            v13);
  }
  while ( v13 != v14 );
  KeAddProcessorAffinityEx(a2, *(_DWORD *)(a1 + 36));
  if ( !a3 || *(_DWORD *)(v8 + 4) == *(_DWORD *)(a1 + 35088) )
  {
    return 0LL;
  }
  return v7;
}
