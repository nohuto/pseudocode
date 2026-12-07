/*
 * XREFs of KdRegisterDebuggerDataBlock
 * Callers:
 *     KdInitSystem
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

char __fastcall KdRegisterDebuggerDataBlock(__int64 a1, __int64 a2)
{
  KIRQL v3; // al
  __int64 v4; // r8
  KIRQL v5; // r9
  bool v6; // zf
  __int64 *v8; // rax

  v3 = KeAcquireSpinLockRaiseToDpc(&KdpDataSpinLock);
  v4 = KdpDebuggerDataListHead;
  v5 = v3;
  while ( (__int64 *)v4 != &KdpDebuggerDataListHead )
  {
    if ( v4 != a2 )
    {
      v6 = *(_DWORD *)(v4 + 16) == 1195525195;
      v4 = *(_QWORD *)v4;
      if ( !v6 )
      {
        continue;
      }
    }
    KeReleaseSpinLock(&KdpDataSpinLock, v3);
    return 0;
  }
  *(_DWORD *)(a2 + 16) = 1195525195;
  *(_DWORD *)(a2 + 20) = 936;
  v8 = (__int64 *)qword_140F5A9A8;
  if ( *(__int64 **)qword_140F5A9A8 != &KdpDebuggerDataListHead )
  {
    __fastfail(3u);
  }
  *(_QWORD *)a2 = &KdpDebuggerDataListHead;
  *(_QWORD *)(a2 + 8) = v8;
  *v8 = a2;
  qword_140F5A9A8 = a2;
  KeReleaseSpinLock(&KdpDataSpinLock, v5);
  return 1;
}
