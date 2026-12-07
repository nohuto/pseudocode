/*
 * XREFs of SmHwAcceleratorMgrAccelCallback
 * Callers:
 *     <none>
 * Callees:
 *     SmHwAcceleratorMgrHotRemoveAccelerator
 */

void __fastcall SmHwAcceleratorMgrAccelCallback(__int64 a1, ULONG_PTR a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  if ( *(_DWORD *)(a1 + 4) == 1 )
  {
    SmHwAcceleratorMgrHotRemoveAccelerator(a2, *(_QWORD *)(a1 + 16), a3, a4);
  }
}
