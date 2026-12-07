/*
 * XREFs of MiUnlockAllBatchPages
 * Callers:
 *     MiAcquirePageListSynchronization
 *     MiCachedPageFinish
 *     MiFinishUnlinkBatch
 *     MiPurgeFinish
 *     MiUnlinkPageFromListEx
 *     MiUnlinkProtoPages
 * Callees:
 *     <none>
 */

void __fastcall MiUnlockAllBatchPages(__int64 a1, __int64 a2)
{
  unsigned int v4; // r11d
  __int64 *v5; // rax
  unsigned int i; // r8d
  __int64 v7; // rdx
  int v8; // ecx

  if ( *(_DWORD *)(a1 + 56) )
  {
    v4 = *(_DWORD *)(a1 + 60);
    v5 = (__int64 *)(a1 + 136);
    for ( i = 0; i < v4; ++i )
    {
      v7 = *v5;
      if ( *v5 )
      {
        if ( v7 != a2 )
        {
          *v5 = 0LL;
          v8 = --*(_DWORD *)(a1 + 56);
          _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( !v8 )
          {
            break;
          }
        }
      }
      ++v5;
    }
    if ( a2 )
    {
      *(_QWORD *)(a1 + 136) = a2;
      *(_DWORD *)(a1 + 60) = 1;
    }
    else
    {
      *(_DWORD *)(a1 + 60) = 0;
    }
  }
}
