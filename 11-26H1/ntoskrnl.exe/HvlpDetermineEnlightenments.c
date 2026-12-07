/*
 * XREFs of HvlpDetermineEnlightenments
 * Callers:
 *     HvlPhase0Initialize
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HviGetEnlightenmentInformation
 *     HviGetHardwareFeatures
 *     HviGetHypervisorFeatures
 *     HvlpAcquireHypercallPage
 *     HvlpGetRegister128
 *     HvlpGetRegister64
 *     HvlpQueryExtendedCapabilities
 *     HvlpQueryHypervisorSchedulerType
 *     HvlpReleaseHypercallPage
 *     HvlpSetRegister64
 *     VslGetNestedPageProtectionFlags
 */

__int64 (__fastcall *(__fastcall *HvlpDetermineEnlightenments())(_DWORD *a1))()
{
  __int64 v0; // rbx
  __int16 v1; // si
  int v2; // r8d
  unsigned int v3; // r14d
  unsigned __int64 v4; // rax
  int v5; // edx
  int v6; // ecx
  int v7; // edx
  int v8; // ecx
  int v9; // edx
  int v10; // edi
  unsigned int v11; // ecx
  char v12; // r15
  int v13; // edx
  int v14; // ecx
  int v15; // edx
  ULONG v16; // eax
  int v17; // ecx
  int v18; // r15d
  __int64 *v19; // rdi
  __int64 v20; // rdx
  int v21; // ecx
  int v22; // edi
  int v23; // ebx
  char v24; // al
  __int64 v25; // rax
  int v26; // edx
  __int64 (__fastcall *(__fastcall *result)(_DWORD *))(); // rax
  __int64 v28; // [rsp+20h] [rbp-69h] BYREF
  __int128 v29; // [rsp+28h] [rbp-61h] BYREF
  __int128 v30; // [rsp+38h] [rbp-51h] BYREF
  __m256i v31; // [rsp+48h] [rbp-41h] BYREF
  __int128 v32; // [rsp+68h] [rbp-21h] BYREF
  __int128 v33; // [rsp+78h] [rbp-11h] BYREF
  __int128 v34; // [rsp+88h] [rbp-1h] BYREF
  _BYTE v35[16]; // [rsp+98h] [rbp+Fh] BYREF

  v28 = 0LL;
  memset(&v31, 0, 28);
  HvlEnableIdleYield = 0;
  v29 = 0LL;
  v32 = 0LL;
  v34 = 0LL;
  v30 = 0LL;
  HviGetEnlightenmentInformation(&v32);
  v33 = 0LL;
  HviGetHypervisorFeatures(&v33);
  v0 = v33;
  HviGetHypervisorFeatures(&v34);
  HviGetHardwareFeatures((__int64)&v30);
  v1 = v32;
  if ( (v32 & 1) != 0 )
  {
    v2 = 8388615;
  }
  else if ( (v32 & 2) != 0 )
  {
    v2 = 8388614;
  }
  else
  {
    v2 = 0;
    if ( (v32 & 4) != 0 )
    {
      if ( (v32 & 0x20000) != 0 || (v2 = 8388612, KeGetCurrentPrcb()->CpuVendor == 2) )
      {
        v2 = 4;
      }
    }
  }
  if ( (v0 & 0x10) != 0 )
  {
    HvlpFlags |= 0x80000u;
  }
  if ( (v32 & 8) != 0 )
  {
    v2 |= 0x10u;
    HvlpFlags |= 1u;
  }
  if ( (v32 & 0x200) != 0 )
  {
    v2 |= 0x1000u;
    HvlpFlags |= 0x10u;
  }
  v3 = HIDWORD(v34);
  if ( (HIDWORD(v34) & 0x40000) != 0 )
  {
    v4 = __readmsr(0x40000001u);
    if ( (v4 & 2) == 0 )
    {
      __writemsr(0x40000001u, v4 | 2);
    }
    v2 |= 0x100000u;
  }
  if ( (v32 & 0x40000) != 0 )
  {
    HvlpFlags |= 0x400000u;
  }
  if ( (BYTE2(v32) & 1) != 0 )
  {
    HvlpFlags |= 0x800000u;
  }
  v5 = v2 | 0x20000000;
  if ( (v32 & 0x100000) == 0 )
  {
    v5 = v2;
  }
  if ( (BYTE3(v32) & 1) != 0 && KeGetCurrentPrcb()->CpuVendor == 1 )
  {
    v5 |= 0x80000000;
  }
  v6 = v5 | 0x80;
  if ( ((HIDWORD(v34) >> 4) & 1) == 0 )
  {
    v6 = v5;
  }
  v7 = v6 | 0x40000000;
  if ( (v32 & 0x800000) == 0 )
  {
    v7 = v6;
  }
  if ( (v32 & 0x800) != 0 )
  {
    HvlpFlags |= 0x80u;
  }
  v8 = v7 | 0x20;
  if ( (v32 & 0x20) == 0 )
  {
    v8 = v7;
  }
  v9 = v8 | 0x4000;
  if ( (v32 & 0x400) == 0 )
  {
    v9 = v8;
  }
  v10 = v9 | 0x200;
  if ( (BYTE12(v34) & 0x20) == 0 )
  {
    v10 = v9;
  }
  if ( SDWORD1(v32) > 0 )
  {
    _BitScanReverse(&v11, DWORD1(v32));
    v10 |= 0x40u;
    HvlLongSpinCountMask = DWORD1(v32) | ((1 << v11) - 1);
  }
  if ( (v0 & 0x100000000000LL) != 0 )
  {
    *(_QWORD *)&v32 = 1LL;
    HvlpSetRegister64(589831, 1uLL);
    HvlpGetRegister64(589831, &v32);
    if ( (v32 & 0x4000000000000000LL) != 0 )
    {
      HvlpSetRegister64(589831, 0x8000000000000001uLL);
      HvlpFlags |= 2u;
    }
  }
  if ( (v0 & 0x100000000LL) != 0 )
  {
    HvlpFlags |= 0x2000000u;
  }
  if ( (v3 & 0x10000000) != 0 )
  {
    if ( ((v3 >> 4) & 1) != 0 )
    {
      v10 |= 0x4000000u;
    }
    else
    {
      v10 &= ~0x4000000u;
    }
  }
  if ( (HvlpFlags & 2) != 0 )
  {
    HvlpGetRegister128(516, &v29);
    v12 = v29;
    v13 = v10 | 0x400;
    if ( (BYTE4(v29) & 1) == 0 )
    {
      v13 = v10;
    }
    v14 = v13 | 0x10000000;
    if ( (BYTE4(v29) & 8) == 0 )
    {
      v14 = v13;
    }
    v15 = v14 | 0x20000;
    if ( (BYTE4(v29) & 2) == 0 )
    {
      v15 = v14;
    }
    v10 = v15 | 0x40000;
    if ( (BYTE4(v29) & 4) == 0 )
    {
      v10 = v15;
    }
    if ( (v29 & 1) != 0 )
    {
      HvlpRootFlags |= 0x20u;
    }
    if ( (v29 & 2) != 0 )
    {
      HvlpRootFlags |= 0x40u;
    }
    if ( (int)v29 < 0 )
    {
      HvlpRootFlags |= 0x187u;
      HvlHyperVRootPartition = 1;
      if ( (unsigned int)HvlpQueryHypervisorSchedulerType() == 4 )
      {
        v10 |= 0x50000u;
      }
      else
      {
        v10 |= 0x10000u;
      }
    }
    v16 = HvlpRootFlags;
    if ( (HvlpRootFlags & 1) != 0 && (v12 & 4) != 0 )
    {
      v16 = HvlpRootFlags | 0x200;
      HvlpRootFlags |= 0x200u;
    }
    if ( (v0 & 0x10000000000LL) != 0 )
    {
      v16 |= 0x10u;
      HvlpRootFlags = v16;
    }
    if ( (v1 & 0x1000) != 0 )
    {
      HvlpRootFlags = v16 | 0x400;
    }
  }
  v17 = v10 | 0x800;
  if ( (v3 & 0x80) == 0 )
  {
    v17 = v10;
  }
  if ( (v3 & 8) == 0 )
  {
    HvlpFlags |= 4u;
  }
  v18 = v17 | 0x100;
  if ( (v0 & 0x202) != 0x202 )
  {
    v18 = v17;
  }
  if ( (v0 & 0x200000000LL) != 0 )
  {
    v19 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v31, 2, (__int64)v35, 8LL);
    HvcallInitiateHypercall(70LL, 0LL, v31.m256i_i64[3]);
    HvlpReleaseHypercallPage((unsigned int *)&v31, v20);
    HvlPartitionId = *v19;
  }
  v21 = v18 | 0x2000;
  if ( (v3 & 0x400) == 0 )
  {
    v21 = v18;
  }
  if ( (v0 & 4) != 0 )
  {
    HvlpFlags |= 0x20u;
  }
  if ( (v3 & 0x4000) == 0 )
  {
    HvlpFlags |= 0x2000u;
  }
  if ( (v0 & 0x1000000000000LL) != 0 )
  {
    HvlpFlags |= 0x40u;
  }
  v22 = v21 | 0x8000;
  if ( (v0 & 0x20000000000000LL) == 0 )
  {
    v22 = v21;
  }
  if ( (v1 & 0x2000) != 0 )
  {
    v23 = v22 | 0x80000;
    if ( (VslGetNestedPageProtectionFlags(0LL) & 2) == 0 )
    {
      v23 = v22;
    }
  }
  else
  {
    v23 = v22;
    if ( (HvlpFlags & 0x40) != 0 )
    {
      HvlpFlags |= 0x20000u;
    }
  }
  if ( (v30 & 0x800000) != 0 )
  {
    HvlpFlags |= 0x1000000u;
  }
  if ( v1 < 0 && (v23 & 0x100) != 0 )
  {
    HvlpFlags |= 0x4000u;
  }
  if ( (BYTE2(v30) & 1) != 0 )
  {
    HvlpFlags |= 0x40000u;
  }
  v24 = HvlpQueryExtendedCapabilities(&v28);
  v25 = v28 & -(__int64)(v24 != 0);
  if ( (v25 & 0x10) != 0 )
  {
    HvlpFlags |= 0x8000u;
  }
  if ( (v25 & 0x20) != 0 )
  {
    HvlpFlags |= 0x10000u;
  }
  if ( (v25 & 8) != 0 )
  {
    HvlpFlags |= 0x180000u;
  }
  if ( (v25 & 0x40) != 0 )
  {
    HvlpFlags |= 0x200000u;
  }
  v26 = v23 | 0x200000;
  if ( (v25 & 2) == 0 )
  {
    v26 = v23;
  }
  if ( (v25 & 4) != 0 )
  {
    if ( (v25 & 0x80u) == 0LL )
    {
      v26 |= 0x400000u;
    }
    else
    {
      v26 |= 0x8400000u;
    }
  }
  HvlpEnlightenments = v26 & ~HvlpRescindedEnlightenments & 0xFCFFFFF7;
  HvlEnlightenments = v26 & ~HvlpRescindedEnlightenments & 0xFCFFFFF7;
  result = HvlGetEnlightenmentInfo;
  qword_140E00970 = (__int64)HvlGetEnlightenmentInfo;
  return result;
}
