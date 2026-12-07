/*
 * XREFs of IopIsRootEnumeratedDeviceObjectActive
 * Callers:
 *     IopInitializeDeviceInstanceKey
 *     PiCMCreateDevice
 * Callees:
 *     <none>
 */

bool __fastcall IopIsRootEnumeratedDeviceObjectActive(__int64 a1)
{
  _DWORD *v1; // rax
  __int64 v2; // rax

  v1 = *(_DWORD **)(a1 + 64);
  if ( v1 && (*v1 & 1) != 0 )
  {
    return 0;
  }
  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 312) + 40LL);
  return !v2 || (*(_DWORD *)(v2 + 396) & 0x10000) == 0;
}
