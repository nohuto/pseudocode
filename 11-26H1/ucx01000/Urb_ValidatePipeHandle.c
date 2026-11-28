/*
 * XREFs of Urb_ValidatePipeHandle @ 0x1400092E0
 * Callers:
 *     Urb_USBPORTStyle_ProcessURB @ 0x140008010 (Urb_USBPORTStyle_ProcessURB.c)
 * Callees:
 *     <none>
 */

char __fastcall Urb_ValidatePipeHandle(__int64 a1, __int64 a2)
{
  char v4; // si
  KIRQL v5; // dl
  __int64 i; // rax
  __int64 v7; // rax
  _QWORD *v9; // rdi
  char v10; // cl
  __int64 v11; // rdx
  _QWORD *v12; // rax

  if ( !a2 || *(_BYTE *)(a2 + 8) )
    goto LABEL_13;
  if ( *(_BYTE *)(a1 + 417) )
  {
    v4 = 0;
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 128));
    for ( i = *(_QWORD *)(a1 + 112); ; i = *(_QWORD *)(v7 + 272) )
    {
      v7 = i - 272;
      if ( a1 == v7 + 160 )
        break;
      if ( a2 == v7 + 16 )
      {
        v4 = 1;
        break;
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 128), v5);
    if ( v4 )
      return v4;
    goto LABEL_14;
  }
  if ( *(_QWORD *)(a2 + 32) != a2 )
  {
LABEL_13:
    v4 = 0;
LABEL_14:
    v9 = (_QWORD *)(a1 + 464);
    v10 = 0;
    v11 = *v9 - 56LL;
    if ( v9 != (_QWORD *)*v9 )
    {
      do
      {
        v12 = *(_QWORD **)(v11 + 56);
        if ( *(_BYTE *)(v11 + 138) )
          v10 = 1;
        v11 = (__int64)(v12 - 7);
      }
      while ( v9 != v12 );
      if ( v10 )
      {
        DbgPrint("Client attempted I/O on stale or invalid pipe handle 0x%p", (const void *)a2);
        if ( !KdRefreshDebuggerNotPresent() )
          __debugbreak();
      }
    }
    return v4;
  }
  return 1;
}
