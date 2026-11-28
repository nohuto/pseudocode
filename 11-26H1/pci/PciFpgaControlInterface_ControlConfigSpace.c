/*
 * XREFs of PciFpgaControlInterface_ControlConfigSpace @ 0x1400828E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciFpgaControlInterface_ControlConfigSpace(__int64 a1, char a2)
{
  unsigned int v4; // edi

  KeEnterCriticalRegion();
  v4 = 0;
  KeWaitForSingleObject((PVOID)(a1 + 1352), Executive, 0, 0, 0LL);
  if ( *(_DWORD *)(a1 + 1376) )
  {
    v4 = -1073741267;
  }
  else if ( a2 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 1112), 0xFFFFFFFFDFFFFFFFuLL);
  }
  else
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x20000000uLL);
  }
  KeSetEvent((PRKEVENT)(a1 + 1352), 0, 0);
  KeLeaveCriticalRegion();
  return v4;
}
