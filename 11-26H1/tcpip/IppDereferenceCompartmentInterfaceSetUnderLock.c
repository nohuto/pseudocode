/*
 * XREFs of IppDereferenceCompartmentInterfaceSetUnderLock @ 0x1400CED9C
 * Callers:
 *     IpFlcDeleteInterface @ 0x1400CE920 (IpFlcDeleteInterface.c)
 *     IppDereferenceCompartmentInterfaceSet @ 0x140152074 (IppDereferenceCompartmentInterfaceSet.c)
 * Callees:
 *     IppRemoveCompartment @ 0x140157714 (IppRemoveCompartment.c)
 */

__int64 __fastcall IppDereferenceCompartmentInterfaceSetUnderLock(_DWORD *a1)
{
  __int64 result; // rax

  if ( a1[46]-- == 1 )
    return IppRemoveCompartment(a1);
  return result;
}
