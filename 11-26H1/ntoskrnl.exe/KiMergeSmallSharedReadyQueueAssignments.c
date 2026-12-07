/*
 * XREFs of KiMergeSmallSharedReadyQueueAssignments
 * Callers:
 *     KiAssignCooperativeIdleSearchContexts
 *     KiComputeSharedReadyQueueAssignments
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall KiMergeSmallSharedReadyQueueAssignments(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned __int8 i; // r9
  unsigned __int8 v7; // r9
  unsigned int v8; // edx
  unsigned __int8 v9; // r8
  unsigned int v10; // r10d
  unsigned __int8 j; // cl
  __int64 result; // rax
  unsigned __int8 v13; // r10
  unsigned __int8 v14; // dl
  unsigned __int8 k; // cl
  _BYTE v16[64]; // [rsp+20h] [rbp-58h] BYREF

  memset_0(v16, 0, sizeof(v16));
  for ( i = 0; i < 0x40u; ++i )
  {
    if ( _bittest64(&a1, i) )
    {
      ++v16[*(unsigned __int8 *)(a3 + i)];
    }
  }
  while ( 2 )
  {
    v7 = -1;
    v8 = 255;
    v9 = -1;
    v10 = 255;
    for ( j = 0; j < 0x40u; ++j )
    {
      result = j;
      if ( !v16[j] )
      {
        continue;
      }
      result = (unsigned __int8)v16[j];
      if ( v7 == 0xFF )
      {
LABEL_14:
        v7 = j;
        v10 = (unsigned __int8)v16[j];
        continue;
      }
      if ( v9 != 0xFF )
      {
        if ( (unsigned int)result >= v10 )
        {
          if ( (unsigned int)result >= v8 )
          {
            continue;
          }
        }
        else if ( (unsigned int)result >= v8 || v10 >= v8 && (v10 > v8 || v7 < v9) )
        {
          goto LABEL_14;
        }
      }
      v8 = (unsigned __int8)v16[j];
      v9 = j;
    }
    if ( v7 != 0xFF && v9 != 0xFF )
    {
      result = v8 + v10;
      if ( (unsigned int)result <= a2 )
      {
        v13 = v7;
        if ( v7 >= v9 )
        {
          v13 = v9;
        }
        v14 = v9;
        if ( v7 >= v9 )
        {
          v14 = v7;
        }
        for ( k = 0; k < 0x40u; ++k )
        {
          if ( _bittest64(&a1, k) )
          {
            if ( *(_BYTE *)(a3 + k) == v14 )
            {
              *(_BYTE *)(a3 + k) = v13;
              ++v16[v13];
              --v16[v14];
            }
          }
        }
        continue;
      }
    }
    return result;
  }
}
