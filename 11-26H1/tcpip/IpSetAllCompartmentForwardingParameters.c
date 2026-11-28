/*
 * XREFs of IpSetAllCompartmentForwardingParameters @ 0x14018FBD0
 * Callers:
 *     <none>
 * Callees:
 *     IppFindCompartmentById @ 0x14008DA00 (IppFindCompartmentById.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1400B74B0 (IppIsCompartmentAccessibleByThread.c)
 *     IppDereferenceCompartment @ 0x1400B7710 (IppDereferenceCompartment.c)
 *     IppUpdateCompartment @ 0x1401346C4 (IppUpdateCompartment.c)
 */

__int64 __fastcall IpSetAllCompartmentForwardingParameters(__int64 a1)
{
  int v1; // ebx
  unsigned int *CompartmentById; // rax
  unsigned int *v3; // rdi
  unsigned int v5; // ebx

  if ( *(_DWORD *)(a1 + 52) )
    return 3221225485LL;
  if ( *(_DWORD *)(a1 + 48) != 6 )
  {
    if ( *(_DWORD *)(a1 + 48) == 7 )
    {
      v1 = 1;
      goto LABEL_6;
    }
    return 3221225485LL;
  }
  v1 = 0;
LABEL_6:
  CompartmentById = (unsigned int *)IppFindCompartmentById(*(_QWORD *)(*(_QWORD *)a1 + 32LL), **(_DWORD **)(a1 + 16));
  v3 = CompartmentById;
  if ( !CompartmentById )
    return 3221226021LL;
  if ( (unsigned __int8)IppIsCompartmentAccessibleByThread(CompartmentById, 0LL, 1u) )
  {
    IppUpdateCompartment((__int64)v3, -1, 0xFFFFFFFF, -1, v1, 1, 255, 255, 255, 255, 255, 255, -1);
    v5 = 0;
  }
  else
  {
    v5 = -1073741275;
  }
  IppDereferenceCompartment(v3);
  return v5;
}
