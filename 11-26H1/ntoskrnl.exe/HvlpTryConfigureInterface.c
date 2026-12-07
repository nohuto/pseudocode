/*
 * XREFs of HvlpTryConfigureInterface
 * Callers:
 *     HvlEnableVsmCalls
 *     HvlPhase0Initialize
 *     HvlRestoreEnlightenment
 * Callees:
 *     __security_check_cookie
 *     HviGetHypervisorFeatures
 *     HviIsHypervisorMicrosoftCompatible
 *     HvlpAllocateEarlyPages
 *     HvlpMapEarlyPages
 *     MmGetPhysicalAddress
 */

__int64 __fastcall HvlpTryConfigureInterface(__int64 a1)
{
  __int64 v2; // rax
  __int64 (*EarlyPages)(__int64, __int64, __int64); // r8
  bool v4; // r9
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rbx
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  __int64 result; // rax
  PHYSICAL_ADDRESS v9[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v10; // [rsp+30h] [rbp-38h] BYREF
  __int128 v11; // [rsp+40h] [rbp-28h] BYREF

  v9[0].QuadPart = 0LL;
  v11 = 0LL;
  HviGetHypervisorFeatures(&v11);
  if ( HviIsHypervisorMicrosoftCompatible() && (v10 = 0LL, HviGetHypervisorFeatures(&v10), (v10 & 0x20) != 0) )
  {
    if ( a1 )
    {
      v2 = *(_QWORD *)(a1 + 240);
      EarlyPages = *(__int64 (**)(__int64, __int64, __int64))(v2 + 2952);
      v4 = (*(_DWORD *)(v2 + 132) & 0x200) != 0;
      if ( EarlyPages )
      {
        goto LABEL_15;
      }
    }
    else
    {
      v4 = 0;
    }
    __writemsr(
      0x40000000u,
      (unsigned __int16)NtBuildNumber | ((((unsigned __int64)(unsigned __int16)CmNtCSDVersion >> 8) | 0x1040A0000LL) << 16));
    v5 = __readmsr(0x40000001u);
    v6 = v5 | 1;
    if ( (v11 & 0x100000000000LL) != 0 || v4 )
    {
      EarlyPages = (__int64 (*)(__int64, __int64, __int64))HvlpMapEarlyPages(
                                                             v5 & 0xFFFFFFFFFFFFF000uLL,
                                                             (unsigned __int64)HIDWORD(v5) << 32,
                                                             32LL);
      if ( EarlyPages )
      {
        goto LABEL_14;
      }
    }
    else
    {
      if ( !a1 )
      {
        PhysicalAddress = MmGetPhysicalAddress(HvlpHypercallCodeVa);
        EarlyPages = (__int64 (*)(__int64, __int64, __int64))HvlpHypercallCodeVa;
        v9[0] = PhysicalAddress;
        goto LABEL_13;
      }
      EarlyPages = (__int64 (*)(__int64, __int64, __int64))HvlpAllocateEarlyPages(a1, 1LL, (__int64)v9, 32LL);
      if ( EarlyPages )
      {
        PhysicalAddress = v9[0];
LABEL_13:
        v6 = PhysicalAddress.QuadPart & 0xFFFFFFFFFFFFF000uLL | v6 & 0xFFF;
LABEL_14:
        __writemsr(0x40000001u, v6);
LABEL_15:
        HvcallCodeVa = EarlyPages;
        result = 0LL;
        _InterlockedExchange64((volatile __int64 *)&HvlpHypercallCodeVa, (__int64)EarlyPages);
        return result;
      }
    }
    return 3221225626LL;
  }
  else
  {
    HvlpHypercallCodeVa = 0LL;
    return 3224702976LL;
  }
}
