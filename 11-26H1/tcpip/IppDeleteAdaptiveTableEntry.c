/*
 * XREFs of IppDeleteAdaptiveTableEntry @ 0x1400217DC
 * Callers:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x14001D930 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppDereferenceLocalMulticastAddress @ 0x140021270 (IppDereferenceLocalMulticastAddress.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1400CF3B8 (IppRemoveLocalAddressUnderLock.c)
 *     IppRemoveLocalEphemeralAddressUnderLock @ 0x14012927C (IppRemoveLocalEphemeralAddressUnderLock.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppDeleteAdaptiveTableEntry(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rax
  _QWORD *v4; // rcx
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 8) )
  {
    v3 = *a2;
    if ( *(_QWORD **)(*a2 + 8LL) != a2 || (v4 = (_QWORD *)a2[1], (_QWORD *)*v4 != a2) )
      __fastfail(3u);
    *v4 = v3;
    *(_QWORD *)(v3 + 8) = v4;
  }
  else
  {
    RtlDeleteElementGenericTableBasicAvl(*(_QWORD *)a1);
  }
  result = (unsigned int)(*(_DWORD *)(a1 + 16) - 1);
  *(_DWORD *)(a1 + 16) = result;
  return result;
}
