/*
 * XREFs of PiIommuUninitializeDeviceAts
 * Callers:
 *     PiDmaGuardProcessPostRemove
 *     PnpSurpriseRemoveLockedDeviceNode
 * Callees:
 *     ExUninitializeDeviceAts
 */

__int64 __fastcall PiIommuUninitializeDeviceAts(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 720);
  if ( *(_BYTE *)(result + 16) >> 7 == 1 )
  {
    return ExUninitializeDeviceAts(*(PVOID *)(a1 + 32));
  }
  return result;
}
