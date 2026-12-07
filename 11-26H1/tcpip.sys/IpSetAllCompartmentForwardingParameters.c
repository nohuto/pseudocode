/*
 * XREFs of IpSetAllCompartmentForwardingParameters
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment
 *     IppFindCompartmentById
 *     IppIsCompartmentAccessibleByThread
 *     IppUpdateCompartment
 */

__int64 __fastcall IpSetAllCompartmentForwardingParameters(__int64 a1)
{
  int v1; // ebx
  unsigned int *CompartmentById; // rax
  __int64 v3; // r9
  unsigned int *v4; // rdi
  unsigned int v6; // ebx

  if ( *(_DWORD *)(a1 + 52) )
  {
    return 3221225485LL;
  }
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
  v4 = CompartmentById;
  if ( !CompartmentById )
  {
    return 3221226021LL;
  }
  if ( (unsigned __int8)IppIsCompartmentAccessibleByThread(CompartmentById, 0LL, 1u, v3) )
  {
    IppUpdateCompartment((__int64)v4, -1, 0xFFFFFFFF, -1, v1, 1, 255, 255, 255, 255, 255, 255, -1);
    v6 = 0;
  }
  else
  {
    v6 = -1073741275;
  }
  IppDereferenceCompartment(v4);
  return v6;
}
