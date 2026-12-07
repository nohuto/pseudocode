/*
 * XREFs of HalpIommuInitializeAll
 * Callers:
 *     HalpInterruptReinitialize
 *     HalpIommuInitSystem
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HalpGetIrtEntryCount
 *     HalpInterruptIsRemappingRequired
 *     HalpIommuConfigureInterrupt
 *     HalpIommuPopulateExceptionList
 *     HalpIommuProcessReservedDomains
 *     HalpIommuSetupMessageInterruptRouting
 *     HalpIommuUpdatePageTableLevel
 *     HalpIommuUpdatePageWalkCapability
 *     HalpMmAllocateMemory
 *     HviGetHardwareFeatures
 *     RtlClearAllBits
 */

__int64 __fastcall HalpIommuInitializeAll(char a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  unsigned int v5; // esi
  ULONG_PTR v6; // r14
  int v7; // eax
  __int64 v8; // r12
  ULONG_PTR v9; // rdi
  int v10; // ebx
  RTL_BITMAP *v11; // r13
  unsigned int SizeOfBitMap; // ebx
  int v13; // ecx
  __int64 v14; // r9
  int v15; // edx
  char v16; // cl
  __int64 v17; // rdx
  __int128 v18; // [rsp+30h] [rbp-50h] BYREF
  __int128 v19; // [rsp+40h] [rbp-40h] BYREF
  __int64 v20; // [rsp+50h] [rbp-30h]
  __int128 v21; // [rsp+58h] [rbp-28h] BYREF
  __int64 v22; // [rsp+68h] [rbp-18h]

  v20 = a2;
  v22 = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  v21 = 0LL;
  if ( !a1 && (int)HalpIommuPopulateExceptionList() < 0 )
  {
    return 3221225473LL;
  }
  if ( HalpHvIommu )
  {
    if ( HalpHvCpuManager )
    {
      HviGetHardwareFeatures((__int64)&v19);
      if ( BYTE4(v19) )
      {
        HalpIommuDomainMaxInputBitWidth = BYTE4(v19);
      }
    }
    return 0LL;
  }
  if ( (ULONG_PTR *)HalpIommuList == &HalpIommuList && IommuRemappingPolicy )
  {
    return 3221225659LL;
  }
  v5 = 0;
LABEL_11:
  if ( v5 <= 5 )
  {
    v6 = HalpIommuList;
    while ( 1 )
    {
      if ( (ULONG_PTR *)v6 == &HalpIommuList )
      {
        ++v5;
        goto LABEL_11;
      }
      v7 = *(_DWORD *)(v6 + 464);
      if ( (v7 & 0x40) == 0 && IommuRemappingPolicy )
      {
        return 3221225659LL;
      }
      v8 = v6;
      v9 = v6;
      v10 = (*(_DWORD *)(v6 + 464) & 0x20) != 0;
      v11 = (RTL_BITMAP *)v6;
      v6 = *(_QWORD *)v6;
      if ( (v7 & 0x180) != 0 )
      {
        break;
      }
      if ( (v7 & 0x20) != 0 || IommuRemappingPolicy )
      {
LABEL_25:
        if ( v5 )
        {
          if ( v5 < 5 )
          {
            goto LABEL_31;
          }
          if ( *(_QWORD *)(v9 + 304) )
          {
            if ( a1 )
            {
              if ( (*(_DWORD *)(v9 + 384) & 2) != 0 )
              {
                result = HalpIommuSetupMessageInterruptRouting(v8, 0x10000LL);
                if ( (int)result < 0 )
                {
                  return result;
                }
              }
              else
              {
                result = 0LL;
              }
              if ( !*(_QWORD *)(v9 + 288) )
              {
                return result;
              }
              guard_dispatch_icall_no_overrides(*(_QWORD *)(v9 + 16));
            }
            else
            {
              v13 = *(_DWORD *)KiGlobalState;
              *((_QWORD *)&v18 + 1) = (unsigned __int16)(*(_DWORD *)KiGlobalState >> 6);
              *(_QWORD *)&v18 = 1LL << v13;
              if ( !HalpInterruptIsRemappingRequired() || (v15 = 6, (*(_DWORD *)(v9 + 464) & 0x10) != 0) )
              {
                v15 = 1073741822;
              }
              HalpIommuConfigureInterrupt(v14, v15, (unsigned __int64 *)&v18);
            }
          }
        }
        else
        {
          if ( !a1 && (int)HalpIommuProcessReservedDomains(v20, v8) < 0 )
          {
            return 3221225473LL;
          }
          *(_QWORD *)&v21 = 0LL;
          HIDWORD(v22) = 0;
          *((_QWORD *)&v21 + 1) = __PAIR64__(IommuRemappingPolicy, v10);
          LODWORD(v22) = HalpGetIrtEntryCount();
          if ( (int)guard_dispatch_icall_no_overrides(*(_QWORD *)(v9 + 16), &v21) < 0 )
          {
            return 3221225473LL;
          }
LABEL_31:
          LOBYTE(a3) = a1;
          result = guard_dispatch_icall_no_overrides(*(_QWORD *)(v9 + 16), v5, a3, 0LL);
          if ( (int)result < 0 )
          {
            return result;
          }
        }
      }
    }
    if ( !v5 && !a1 )
    {
      SizeOfBitMap = v11[27].SizeOfBitMap;
      if ( SizeOfBitMap > 0x10000 )
      {
        SizeOfBitMap = 0x10000;
      }
      v11[28].Buffer = (unsigned int *)HalpMmAllocateMemory(4 * ((SizeOfBitMap + 32) >> 5));
      v11[28].SizeOfBitMap = SizeOfBitMap;
      RtlClearAllBits(v11 + 28);
      v11[27].Buffer = 0LL;
    }
    v10 = (HalpIommuPolicy == 3) + 1;
    goto LABEL_25;
  }
  HalpIommuUpdatePageWalkCapability();
  HalpIommuUpdatePageTableLevel();
  if ( HalpIommuMaxPageTableDepth )
  {
    v16 = 12;
    v17 = 0LL;
    HalpIommuDomainMaxInputBitWidth = 12;
    do
    {
      v16 += *((_BYTE *)DmarCommonPageTableBits + 4 * v17);
      v17 = (unsigned int)(v17 + 1);
    }
    while ( (unsigned int)v17 < HalpIommuMaxPageTableDepth );
    HalpIommuDomainMaxInputBitWidth = v16;
  }
  return 0LL;
}
