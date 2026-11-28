/*
 * XREFs of PciLegacyDeviceInterface_GetLegacyDevice @ 0x140086D40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciLegacyDeviceInterface_GetLegacyDevice(__int64 a1, int a2, int a3, unsigned __int8 a4, _QWORD *a5)
{
  unsigned int v7; // ebx
  __int64 i; // rcx

  v7 = -1073741823;
  if ( a2 == 5 && *(_DWORD *)(a1 + 324) == a3 )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(a1 + 200), Executive, 0, 0, 0LL);
    for ( i = *(_QWORD *)(a1 + 184); i; i = *(_QWORD *)(i + 152) )
    {
      if ( ((a4 ^ *(_BYTE *)(i + 36)) & 0x1F) == 0 && ((a4 ^ (unsigned __int8)*(_DWORD *)(i + 36)) & 0xE0) == 0 )
      {
        if ( !*(_DWORD *)(i + 4) )
        {
          *a5 = *(_QWORD *)(i + 128);
          ObfReferenceObject(*(PVOID *)(i + 128));
          v7 = 0;
        }
        break;
      }
    }
    KeSetEvent((PRKEVENT)(a1 + 200), 0, 0);
    KeLeaveCriticalRegion();
  }
  return v7;
}
