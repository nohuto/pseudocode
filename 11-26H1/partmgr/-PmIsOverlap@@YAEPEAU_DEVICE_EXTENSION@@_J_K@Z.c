/*
 * XREFs of ?PmIsOverlap@@YAEPEAU_DEVICE_EXTENSION@@_J_K@Z @ 0x14000A2FC
 * Callers:
 *     ?PmRead@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140001DB0 (-PmRead@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlRedirect@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14002039C (-PmIoctlRedirect@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall PmIsOverlap(KSPIN_LOCK *a1, __int64 a2, __int64 a3)
{
  KSPIN_LOCK *v3; // rbp
  bool v6; // di
  _QWORD *v7; // rbx
  KIRQL v8; // r10
  _QWORD *i; // r9
  __int64 v10; // rdx

  v3 = a1 + 14;
  v6 = 0;
  v7 = a1 + 112;
  v8 = KeAcquireSpinLockRaiseToDpc(a1 + 14);
  for ( i = (_QWORD *)*v7; i != v7; i = (_QWORD *)*i )
  {
    v10 = i[4];
    if ( v10 > a2 )
    {
      v6 = a3 > v10 - a2;
      break;
    }
    if ( a2 - v10 < i[5] )
    {
      v6 = 1;
      break;
    }
  }
  KeReleaseSpinLock(v3, v8);
  return v6;
}
