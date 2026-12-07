/*
 * XREFs of PoCopyDeepIdleMask
 * Callers:
 *     KiForwardTick
 *     KiGetDeepIdleProcessors
 *     PpmCheckContinueExecution
 *     PpmIdleSelectStates
 *     PpmPostProcessMediaBuffering
 *     RtlUpdateSwapReference
 * Callees:
 *     KeEnumerateNextNodeInSystem
 *     memset_0
 */

__int64 __fastcall PoCopyDeepIdleMask(unsigned __int16 *a1)
{
  __int64 v2; // r8
  unsigned int v3; // edx
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 result; // rax
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  __int128 v10; // [rsp+28h] [rbp-20h]
  unsigned __int64 v11; // [rsp+70h] [rbp+28h] BYREF

  memset_0(a1 + 4, 0, 8LL * *a1);
  v9 = 0LL;
  v11 = 0LL;
  *a1 = 1;
  v10 = 0LL;
  KeEnumerateNextNodeInSystem((unsigned __int16 *)&v9, (__int64 *)&v11);
  v2 = v11;
  v3 = 0;
  v10 = v11;
  while ( 1 )
  {
    v11 = 0LL;
    v4 = 0LL;
    while ( 1 )
    {
      v5 = v3;
      if ( v3 < *(_DWORD *)(v2 + 48) )
      {
        break;
      }
      result = KeEnumerateNextNodeInSystem((unsigned __int16 *)&v9, (__int64 *)&v11);
      if ( (int)result < 0 )
      {
        v3 = DWORD2(v10);
        v2 = v10;
        goto LABEL_6;
      }
      v2 = v11;
      v3 = 0;
      v10 = v11;
    }
    result = *(_QWORD *)(v2 + 32);
    ++v3;
    DWORD2(v10) = v5 + 1;
    v4 = *(_QWORD *)(result + 8 * v5);
LABEL_6:
    if ( !v4 )
    {
      return result;
    }
    v7 = *(_QWORD *)(v4 + 64);
    v8 = *(unsigned __int16 *)(v4 + 136);
    if ( *a1 > (unsigned __int16)v8 )
    {
      goto LABEL_10;
    }
    if ( a1[1] > (unsigned __int16)v8 )
    {
      *a1 = v8 + 1;
LABEL_10:
      *(_QWORD *)&a1[4 * v8 + 4] |= v7;
    }
  }
}
