/*
 * XREFs of PnpIsChainDereferenced
 * Callers:
 *     PipSendQueryRemoveIrpAndCheckOpenHandles
 *     PnpProcessQueryRemoveAndEject
 * Callees:
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     PnpChainDereferenceComplete
 *     PnpUpdateExtensionFlags
 */

_BOOL8 __fastcall PnpIsChainDereferenced(__int64 a1, int a2, int a3, int a4, _QWORD *a5)
{
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // r8
  KIRQL v11; // r10
  __int64 v12; // rsi
  BOOL v13; // ebx
  __int64 i; // rcx
  int v16; // r11d

  if ( a5 )
  {
    *a5 = 0LL;
  }
  v8 = 0LL;
  v11 = KeAcquireQueuedSpinLock(0xAuLL);
  if ( a2 <= 0 )
  {
    v12 = 0LL;
    v13 = 0;
  }
  else
  {
    do
    {
      v12 = *(_QWORD *)(a1 + 8 * v8);
      v9 = 0LL;
      while ( v12 )
      {
        v9 = *(unsigned int *)(v12 + 4);
        if ( (_DWORD)v9 )
        {
          break;
        }
        v12 = *(_QWORD *)(v12 + 24);
      }
      v13 = v9 != 0;
      _mm_lfence();
      for ( i = *(_QWORD *)(a1 + 8 * v8); i; i = *(_QWORD *)(i + 24) )
      {
        *(_DWORD *)(*(_QWORD *)(i + 312) + 32LL) |= 4u;
      }
      if ( a3 )
      {
        if ( (_DWORD)v9 )
        {
          goto LABEL_13;
        }
      }
      else if ( !(_DWORD)v9 )
      {
        KeReleaseQueuedSpinLock(0xAuLL, v11);
        PnpChainDereferenceComplete(*(_QWORD *)(a1 + 8 * v8), a4);
        v11 = KeAcquireQueuedSpinLock(0xAuLL);
      }
      v8 = (unsigned int)(v8 + 1);
    }
    while ( (int)v8 < a2 );
  }
  if ( a3 )
  {
LABEL_13:
    if ( v13 )
    {
      if ( a5 )
      {
        *a5 = v12;
      }
      for ( ; (int)v8 >= 0; v8 = (unsigned int)(v8 - v16) )
      {
        PnpUpdateExtensionFlags((__int64 *)(a1 + 8 * v8), v9, v10, 0);
      }
    }
  }
  KeReleaseQueuedSpinLock(0xAuLL, v11);
  if ( !a3 )
  {
    return 1;
  }
  return v13;
}
