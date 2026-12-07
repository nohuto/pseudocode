/*
 * XREFs of PiProcessReenumeration
 * Callers:
 *     PnpDeviceActionWorker
 * Callees:
 *     ObfDereferenceObject
 *     PiMarkDeviceTreeForReenumeration
 *     PipClearDevNodeFlags
 *     PipProcessDevNodeTree
 */

__int64 __fastcall PiProcessReenumeration(__int64 a1)
{
  _QWORD *v2; // rcx
  __int64 v3; // rdi
  unsigned int v5; // esi
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF

  v6 = 0LL;
  v2 = *(_QWORD **)(a1 + 16);
  v3 = *(_QWORD *)(v2[39] + 40LL);
  if ( (unsigned int)(*(_DWORD *)(v3 + 300) - 789) > 1 )
  {
    if ( *(_DWORD *)(a1 + 24) == 8 )
    {
      if ( *(_BYTE *)(a1 + 40) )
      {
        PipClearDevNodeFlags(*(_QWORD *)(v2[39] + 40LL), 0x80000000);
      }
      v5 = 1;
    }
    else
    {
      v5 = 2;
    }
    PiMarkDeviceTreeForReenumeration(v3, v5 != 1);
    BYTE4(v6) = PnPBootDriversInitialized;
    LODWORD(v6) = 3;
    PipProcessDevNodeTree(v3, a1, (__int64)&v6, v5, 0, 0, 0);
    return 0LL;
  }
  else
  {
    ObfDereferenceObject(v2);
    return 3221225558LL;
  }
}
