/*
 * XREFs of HsaAllocateRemappingTableEntry
 * Callers:
 *     <none>
 * Callees:
 *     ExtEnvAllocateMemory
 *     ExtEnvAllocatePhysicalMemory
 *     ExtEnvFreeMemory
 *     ExtEnvFreePhysicalMemory
 *     HalpAcquireHighLevelLock
 *     HalpReleaseHighLevelLock
 *     HsaGetDeviceAperture
 *     HsaUpdateRemappingTableInDeviceTableEntry
 *     memset_0
 *     RtlClearBits
 */

__int64 __fastcall HsaAllocateRemappingTableEntry(
        __int64 a1,
        unsigned int a2,
        int a3,
        int a4,
        __int16 a5,
        char a6,
        char a7,
        int a8,
        __int64 a9)
{
  char v10; // r14
  unsigned __int64 v13; // r13
  int PhysicalMemory; // ebx
  unsigned int v15; // ecx
  __int64 v16; // rax
  __int64 v17; // r12
  unsigned __int64 DeviceAperture; // rax
  unsigned __int64 v19; // rdi
  __int64 v20; // rcx
  char v21; // r14
  __int64 v22; // rcx
  __int64 v23; // rcx
  unsigned __int64 v24; // rax
  __int128 v25; // xmm1
  __int64 v26; // rax
  __int64 v27; // xmm0_8
  __int64 v29; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int64 v30; // [rsp+38h] [rbp-38h] BYREF
  unsigned __int64 v31; // [rsp+40h] [rbp-30h] BYREF
  void *v32[2]; // [rsp+48h] [rbp-28h] BYREF
  _BYTE Size[24]; // [rsp+58h] [rbp-18h] BYREF
  char v35; // [rsp+C0h] [rbp+50h]

  v10 = 0;
  v29 = 0LL;
  if ( a3 && ((a3 - 1) & a3) == 0 )
  {
    v13 = 0LL;
    *(_OWORD *)&Size[8] = 0LL;
    v31 = 0LL;
    v30 = 0LL;
    v32[0] = 0LL;
    v32[1] = 0LL;
    if ( *(_DWORD *)(a1 + 160) == a4
      && (!a9 || *(_DWORD *)a9 != 1
        ? (HIDWORD(v29) = 0, v15 = a7 & 7 | (8 * (a6 & 0x1F | (32 * (unsigned __int8)a5))))
        : (v15 = *(unsigned __int16 *)(a9 + 12), HIDWORD(v29) = *(_WORD *)(a9 + 10) & 3),
          v16 = *(_QWORD *)(a1 + 192),
          LODWORD(v29) = v15,
          ((*(char *)(((unsigned __int64)v15 >> 3) + v16) >> (v15 & 7)) & 1) != 0) )
    {
      v17 = HIWORD(a2);
      if ( (unsigned int)v17 >= 0x20 || a2 >> 9 >= HsaTotalDeviceApertures || a3 + (a2 & 0x1FF) > 0x200 )
      {
        return (unsigned int)-1073741811;
      }
      else
      {
        PhysicalMemory = 0;
        byte_140F88898 = HalpAcquireHighLevelLock(&qword_140F88890);
        DeviceAperture = HsaGetDeviceAperture(a2);
        v19 = DeviceAperture;
        if ( DeviceAperture && *(_QWORD *)(DeviceAperture + 16) )
        {
          *(_DWORD *)(DeviceAperture + 48) += a3;
        }
        else
        {
          v10 = 1;
        }
        HalpReleaseHighLevelLock(&qword_140F88890, byte_140F88898);
        if ( v10 )
        {
          v21 = 0;
          if ( v19 )
          {
            goto LABEL_21;
          }
          PhysicalMemory = ExtEnvAllocateMemory(v20, 0x2000u, &v31);
          if ( PhysicalMemory >= 0 )
          {
            v13 = v31;
            v21 = 1;
LABEL_21:
            *(_QWORD *)Size = 0x20000002000LL;
            PhysicalMemory = ExtEnvAllocatePhysicalMemory(v20, 0x2000u, 0, MmCached, (PHYSICAL_ADDRESS *)v32, &v32[1]);
            if ( PhysicalMemory >= 0 )
            {
              memset_0(v32[1], 0, *(unsigned int *)Size);
              PhysicalMemory = ExtEnvAllocateMemory(
                                 v23,
                                 4 * (unsigned int)(((unsigned __int64)*(unsigned int *)&Size[4] + 31) >> 5),
                                 &v30);
              if ( PhysicalMemory < 0 )
              {
                goto LABEL_28;
              }
              *(_DWORD *)&Size[8] = *(_DWORD *)&Size[4];
              v35 = 1;
              *(_QWORD *)&Size[16] = v30;
              RtlClearBits((PRTL_BITMAP)&Size[8], 0, *(ULONG *)&Size[4]);
              byte_140F88898 = HalpAcquireHighLevelLock(&qword_140F88890);
              if ( !HsaDeviceApertureRanges[v17] )
              {
                HsaDeviceApertureRanges[v17] = v13;
                v24 = HsaGetDeviceAperture(a2);
                HsaAllocatedDeviceApertures += 128;
                v19 = v24;
                v21 = 0;
              }
              if ( !*(_QWORD *)(v19 + 16) )
              {
                v25 = *(_OWORD *)Size;
                v26 = v29;
                *(_OWORD *)(v19 + 8) = *(_OWORD *)v32;
                v27 = *(_QWORD *)&Size[16];
                *(_OWORD *)(v19 + 24) = v25;
                *(_QWORD *)(v19 + 40) = v27;
                *(_QWORD *)v19 = a1;
                *(_QWORD *)(v19 + 52) = v26;
                HsaUpdateRemappingTableInDeviceTableEntry((unsigned __int64 *)a1, (unsigned int *)&v29, (__int64)v32);
                v35 = 0;
              }
              *(_DWORD *)(v19 + 48) += a3;
              HalpReleaseHighLevelLock(&qword_140F88890, byte_140F88898);
              if ( v35 )
              {
LABEL_28:
                if ( v32[1] )
                {
                  ExtEnvFreePhysicalMemory(v22, v32[1], *(unsigned int *)Size, 1u);
                }
                if ( v30 )
                {
                  ExtEnvFreeMemory(v22, v30);
                }
              }
            }
            if ( v21 )
            {
              ExtEnvFreeMemory(v22, v13);
            }
          }
        }
      }
    }
    else
    {
      return (unsigned int)-1073741594;
    }
    return (unsigned int)PhysicalMemory;
  }
  return 3221225485LL;
}
