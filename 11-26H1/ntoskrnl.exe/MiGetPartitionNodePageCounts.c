/*
 * XREFs of MiGetPartitionNodePageCounts
 * Callers:
 *     MiGetNodeChannelPageCounts
 *     MiGetPartitionNodeInformation
 * Callees:
 *     MiSnapPageMoveInProgress
 *     MiWaitForPageMoveComplete
 */

unsigned __int64 __fastcall MiGetPartitionNodePageCounts(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v3; // edi
  __int64 v5; // rsi
  unsigned int i; // r8d
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 j; // rcx
  __int64 k; // rdx
  unsigned __int64 result; // rax
  __int64 v12; // rbx
  _QWORD v13[7]; // [rsp+20h] [rbp-38h]

  v3 = 0;
  v5 = *(_QWORD *)(a1 + 16) + 56320LL * a2;
  while ( 1 )
  {
    for ( i = 0; i < 2; i = v8 + 1 )
    {
      v7 = MiSnapPageMoveInProgress(v5, 2 - (i != 0));
      v13[v8] = v7;
    }
    for ( j = 0LL; j != 4; ++j )
    {
      for ( k = 0LL; k != 2; ++k )
      {
        result = *(_QWORD *)(v5 + (j << 10) + 8 * k + 8);
        *(_QWORD *)(a3 + 16 * j + 8 * k) = result;
      }
    }
    if ( v3 >= 0x100 )
    {
      return result;
    }
    v12 = 0LL;
    while ( 1 )
    {
      result = (unsigned __int64)MiWaitForPageMoveComplete(v5, 2 - ((_DWORD)v12 != 0)) >> 16;
      if ( result != v13[v12] >> 16 )
      {
        break;
      }
      v12 = (unsigned int)(v12 + 1);
      if ( (unsigned int)v12 >= 2 )
      {
        if ( (_DWORD)v12 == 2 )
        {
          return result;
        }
        break;
      }
    }
    ++v3;
  }
}
