/*
 * XREFs of AcquireResidentSystemAddress_0
 * Callers:
 *     ?AcquireResidentSystemAddress@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEBAPEAXPEAUVIDMM_PHYSICAL_ALLOC@@PEAUVIDMM_SYSTEM_ADDRESS_CONTEXT@@@Z
 * Callees:
 *     ?GetAddressForPageTableInCpuHostAperture@VIDMM_MEMORY_SEGMENT@@QEAAPEAX_KI@Z
 *     AcquireResidentSystemAddressInCpuHostAperture
 */

// write access to const memory has been detected, the output may be wrong!
PVOID __fastcall AcquireResidentSystemAddress_0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r11
  int v6; // eax
  unsigned __int64 v8; // rdx
  VIDMM_CPU_HOST_APERTURE *v9; // rax
  __int64 v10; // r9
  unsigned int v11; // r11d
  unsigned __int64 v12; // r8
  _QWORD *v13; // rdx
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // [rsp+48h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a2 + 72);
  v6 = *(_DWORD *)(v3 + 64);
  if ( (v6 & 0x1000) != 0 )
  {
    return *(PVOID *)(*(_QWORD *)a2 + 224LL);
  }
  if ( (v6 & 0x2000) != 0 )
  {
    v8 = *(_QWORD *)(a2 + 80);
    v9 = *(VIDMM_CPU_HOST_APERTURE **)(v3 + 520);
    v17 = 0LL;
    if ( *(_BYTE *)(a3 + 16) )
    {
      return VIDMM_MEMORY_SEGMENT::GetAddressForPageTableInCpuHostAperture(
               (VIDMM_MEMORY_SEGMENT *)v3,
               v8,
               *(_DWORD *)(a2 + 16));
    }
    else if ( (int)AcquireResidentSystemAddressInCpuHostAperture(
                     (struct VIDMM_PHYSICAL_ALLOC *)a2,
                     v8,
                     v9,
                     (struct VIDMM_CPU_HOST_APERTURE_RANGE **)(a3 + 8),
                     (PMDL *)a3,
                     &v17) >= 0 )
    {
      return (PVOID)v17;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    if ( (v6 & 4) == 0 )
    {
      v16 = *(_QWORD *)a2;
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 73LL, a1, v16, v3);
      WdLogGlobalForLineNumber = 217;
      JUMPOUT(0x140117CB4LL);
    }
    v10 = *(_QWORD *)(v3 + 32) + *(_QWORD *)(a2 + 80);
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 56) + 24LL) + 444LL) & 8) != 0 )
    {
      return (PVOID)(*(_QWORD *)(v3 + 32) + *(_QWORD *)(a2 + 80));
    }
    else if ( *(_BYTE *)(a3 + 16) )
    {
      v11 = 0;
      v12 = *(_QWORD *)(a2 + 16);
      v13 = (_QWORD *)(*(_QWORD *)(a1 + 1728) + 48LL);
      v14 = v10 >> 12;
      if ( (v12 & 0xFFFFFFFFFFFFF000uLL) != 0 )
      {
        do
        {
          ++v11;
          *v13 = v14++;
          v12 = *(_QWORD *)(a2 + 16);
          ++v13;
        }
        while ( v11 < v12 >> 12 );
      }
      v15 = *(_QWORD *)(a1 + 1728);
      *(_WORD *)(v15 + 8) = 8 * (((v12 + 4095) >> 12) + 6);
      *(_QWORD *)v15 = 0LL;
      *(_WORD *)(v15 + 10) = 0;
      *(_QWORD *)(v15 + 32) = 0LL;
      *(_DWORD *)(v15 + 44) = 0;
      *(_DWORD *)(v15 + 40) = v12;
      *(_WORD *)(*(_QWORD *)(a1 + 1728) + 10LL) |= 0x802u;
      return MmMapLockedPagesWithReservedMapping(*(PVOID *)(a1 + 1720), 'mMiV', *(PMDL *)(a1 + 1728), MmWriteCombined);
    }
    else
    {
      return MmMapIoSpaceEx((PHYSICAL_ADDRESS)v10, *(_QWORD *)(a2 + 16), 0x404u);
    }
  }
}
