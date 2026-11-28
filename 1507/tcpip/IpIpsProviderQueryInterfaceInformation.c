/*
 * XREFs of IpIpsProviderQueryInterfaceInformation @ 0x1C0166710
 * Callers:
 *     <none>
 * Callees:
 *     IppFindCompartmentById @ 0x1C003D89C (IppFindCompartmentById.c)
 *     IppFindInterfaceByIndex @ 0x1C00566B0 (IppFindInterfaceByIndex.c)
 */

__int64 __fastcall IpIpsProviderQueryInterfaceInformation(__int64 a1, int a2, unsigned int a3, __int64 a4)
{
  volatile signed __int32 *CompartmentById; // rax
  __int64 result; // rax
  __int64 InterfaceByIndex; // rax
  char v9; // cl

  CompartmentById = IppFindCompartmentById(*(_QWORD *)(a1 + 16), a2);
  if ( !CompartmentById )
    return 3221226021LL;
  InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, a3);
  if ( !InterfaceByIndex )
    return 3221226021LL;
  *(_DWORD *)a4 = *(_DWORD *)(*(_QWORD *)(InterfaceByIndex + 40) + 20LL);
  *(_DWORD *)(a4 + 4) = *(_DWORD *)(*(_QWORD *)(InterfaceByIndex + 40) + 32LL);
  *(_BYTE *)(a4 + 8) = *(_BYTE *)(*(_QWORD *)(InterfaceByIndex + 40) + 8LL);
  v9 = *(_BYTE *)(*(_QWORD *)(InterfaceByIndex + 40) + 10LL);
  result = 0LL;
  *(_BYTE *)(a4 + 9) = v9;
  return result;
}
