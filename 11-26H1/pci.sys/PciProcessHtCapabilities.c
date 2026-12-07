/*
 * XREFs of PciProcessHtCapabilities
 * Callers:
 *     PciProcessCapabilities
 * Callees:
 *     <none>
 */

void __fastcall PciProcessHtCapabilities(__int64 a1)
{
  __int64 v2; // rbx
  __int64 i; // rcx
  int v4; // eax

  if ( (*(_DWORD *)(a1 + 36) & 0xE0) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 144);
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(v2 + 200), Executive, 0, 0, 0LL);
    for ( i = *(_QWORD *)(v2 + 184); i; i = *(_QWORD *)(i + 152) )
    {
      v4 = *(_DWORD *)(i + 36);
      if ( (v4 & 0xE0) == 0 && ((*(_BYTE *)(a1 + 36) ^ (unsigned __int8)v4) & 0x1F) == 0 )
      {
        if ( (*(_DWORD *)(i + 1712) & 0x4000LL) != 0 )
        {
          _InterlockedOr64((volatile signed __int64 *)(a1 + 1712), 0x4000uLL);
        }
        else
        {
          _InterlockedAnd64((volatile signed __int64 *)(a1 + 1712), 0xFFFFFFFFFFFFBFFFuLL);
        }
        if ( (*(_DWORD *)(i + 1712) & 0x8000LL) != 0 )
        {
          _InterlockedOr64((volatile signed __int64 *)(a1 + 1712), 0x8000uLL);
        }
        else
        {
          _InterlockedAnd64((volatile signed __int64 *)(a1 + 1712), 0xFFFFFFFFFFFF7FFFuLL);
        }
        break;
      }
    }
    KeSetEvent((PRKEVENT)(v2 + 200), 0, 0);
    KeLeaveCriticalRegion();
  }
  else
  {
    if ( *(_BYTE *)(a1 + 62) )
    {
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1712), 0x4000uLL);
    }
    if ( *(_BYTE *)(a1 + 63) )
    {
      if ( (*(_DWORD *)(a1 + 1744) & 0x4000000) == 0 )
      {
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1712), 0x8000uLL);
      }
    }
  }
}
