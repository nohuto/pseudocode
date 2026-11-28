/*
 * XREFs of PmQueryStopDevice @ 0x1C000790C
 * Callers:
 *     PmPnp @ 0x1C0013050 (PmPnp.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmQueryStopDevice(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  int v4; // esi

  v2 = *(_QWORD *)(a1 + 64);
  KeWaitForSingleObject((PVOID)(v2 + 40), Executive, 0, 0, 0LL);
  v4 = 0;
  if ( *(_DWORD *)(v2 + 560) )
    v4 = -1073741823;
  KeReleaseMutex((PRKMUTEX)(v2 + 40), 0);
  *(_DWORD *)(a2 + 48) = v4;
  if ( v4 < 0 )
  {
    *(_DWORD *)(a2 + 48) = v4;
    IofCompleteRequest((PIRP)a2, 0);
  }
  else
  {
    ++*(_BYTE *)(a2 + 67);
    *(_QWORD *)(a2 + 184) += 72LL;
    return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 24), (PIRP)a2);
  }
  return (unsigned int)v4;
}
