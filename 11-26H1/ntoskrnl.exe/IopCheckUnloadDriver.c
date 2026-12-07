/*
 * XREFs of IopCheckUnloadDriver
 * Callers:
 *     IopUnloadDriver
 *     IovpUnloadDriver
 * Callees:
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     ObfDereferenceObjectWithTag
 */

__int64 __fastcall IopCheckUnloadDriver(_QWORD *Object, char *a2)
{
  KIRQL v4; // al
  __int64 v5; // r9
  KIRQL v6; // r10
  unsigned int v7; // edi
  int v9; // edx
  char v10; // cl
  int v11; // eax

  v4 = KeAcquireQueuedSpinLock(0xAuLL);
  v5 = Object[1];
  v6 = v4;
  if ( !v5 && (Object[2] & 1) != 0
    || (v9 = *((_DWORD *)Object + 4), (v9 & 0x80u) == 0) && v5 && (*(_DWORD *)(*(_QWORD *)(v5 + 312) + 32LL) & 1) != 0 )
  {
    v7 = 0;
LABEL_4:
    KeReleaseQueuedSpinLock(0xAuLL, v4);
    ObfDereferenceObjectWithTag(Object, 'tlfD');
    return v7;
  }
  if ( (v9 & 0x10) == 0 )
  {
    v7 = -1073741808;
    goto LABEL_4;
  }
  *a2 = 1;
  v10 = 1;
  if ( v5 )
  {
    do
    {
      *(_DWORD *)(*(_QWORD *)(v5 + 312) + 32LL) |= 1u;
      if ( *(_DWORD *)(v5 + 4) || *(_QWORD *)(v5 + 24) )
      {
        *a2 = 0;
      }
      v5 = *(_QWORD *)(v5 + 16);
    }
    while ( v5 );
    v10 = *a2;
  }
  v11 = *((_DWORD *)Object + 4);
  if ( (v11 & 0x80u) != 0 && Object[1] )
  {
    *a2 = 0;
  }
  else if ( v10 )
  {
    *((_DWORD *)Object + 4) = v11 | 1;
  }
  KeReleaseQueuedSpinLock(0xAuLL, v6);
  return 3221225473LL;
}
