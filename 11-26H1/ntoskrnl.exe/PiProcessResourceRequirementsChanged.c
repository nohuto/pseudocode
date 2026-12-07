/*
 * XREFs of PiProcessResourceRequirementsChanged
 * Callers:
 *     PnpDeviceActionWorker
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PipClearDevNodeFlags
 *     PipClearDevNodeProblem
 *     PipProcessDevNodeTree
 *     PipSetDevNodeFlags
 *     PnpReallocateResources
 *     PoFxActivateDevice
 *     PoFxIdleDevice
 *     PsReferenceSiloContext
 */

__int64 __fastcall PiProcessResourceRequirementsChanged(__int64 a1)
{
  _QWORD *v2; // rcx
  ULONG_PTR v3; // rsi
  _DWORD *v4; // rdi
  bool v5; // zf
  unsigned __int8 v6; // bl
  int v7; // ebx
  __int64 v9; // [rsp+70h] [rbp+8h] BYREF

  v9 = 0LL;
  v2 = *(_QWORD **)(a1 + 16);
  if ( v2 )
  {
    v3 = *(_QWORD *)(v2[39] + 40LL);
  }
  else
  {
    v3 = 0LL;
  }
  ObfReferenceObjectWithTag(v2, 'epnP');
  if ( (unsigned int)(*(_DWORD *)(v3 + 300) - 789) <= 1 )
  {
    v7 = -1073741738;
    v4 = (_DWORD *)(v3 + 704);
  }
  else
  {
    PoFxActivateDevice(*(_QWORD *)(a1 + 16));
    v4 = (_DWORD *)(v3 + 704);
    *(_DWORD *)(v3 + 704) |= 0x40u;
    PipClearDevNodeFlags(v3, 256);
    PipSetDevNodeFlags(v3, 0x400u);
    PipClearDevNodeProblem(v3);
    if ( *(_DWORD *)(v3 + 300) == 778 )
    {
      if ( *(_BYTE *)(a1 + 40) )
      {
        PipClearDevNodeFlags(v3, 2048);
      }
      else
      {
        PipSetDevNodeFlags(v3, 0x800u);
      }
      PnpReallocateResources(v3);
      v5 = *(_QWORD *)(a1 + 48) == 0LL;
      LODWORD(v9) = 3;
      BYTE4(v9) = PnPBootDriversInitialized;
      v6 = !v5;
      PsReferenceSiloContext(*((PVOID *)IopRootDeviceNode + 4));
      v7 = PipProcessDevNodeTree((__int64)IopRootDeviceNode, a1, (__int64)&v9, 0LL, 0, v6, 0);
      if ( v7 < 0 )
      {
        v7 = 0;
      }
    }
    else
    {
      v7 = -1073741823;
    }
  }
  if ( (*v4 & 0x40) != 0 )
  {
    PoFxIdleDevice(*(_QWORD *)(v3 + 32));
    *v4 &= ~0x40u;
  }
  ObfDereferenceObjectWithTag(*(PVOID *)(a1 + 16), 'epnP');
  return (unsigned int)v7;
}
