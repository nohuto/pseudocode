/*
 * XREFs of HvlGetSystemPasidCapabilities
 * Callers:
 *     HvlpInitializeSvmIommuSupport
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HviGetHardwareFeatures
 *     HviGetHypervisorFeatures
 *     HviGetHypervisorVendorAndMaxFunction
 *     HvlpAcquireHypercallPage
 *     HvlpGetRegister128
 *     HvlpReleaseHypercallPage
 */

void __fastcall HvlGetSystemPasidCapabilities(__int64 a1)
{
  char v2; // dl
  unsigned int v3; // ecx
  int v4; // eax
  _QWORD *v5; // rbx
  _QWORD *v6; // rax
  __int64 v7; // r8
  __int64 v8; // rdx
  _DWORD *v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int128 v12; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v13; // [rsp+30h] [rbp-D0h] BYREF
  __m256i v14; // [rsp+40h] [rbp-C0h] BYREF
  __m256i v15; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v16; // [rsp+80h] [rbp-80h] BYREF
  __int128 v17; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v18[32]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v19[2064]; // [rsp+C0h] [rbp-40h] BYREF

  *(_OWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 16) = 0;
  memset(&v15, 0, 28);
  memset(&v14, 0, 28);
  v13 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v12 = 0LL;
  if ( (HvlEnlightenments & 0x80u) != 0 )
  {
    HviGetHypervisorFeatures(&v16);
    if ( (BYTE14(v16) & 1) != 0 )
    {
      HviGetHypervisorVendorAndMaxFunction(&v17);
      if ( (unsigned int)v17 >= 0x40000008 )
      {
        HvlpGetRegister128(517, &v12);
        v2 = v12;
        v3 = ((unsigned int)v12 >> 1) & 1;
        if ( v3 || (v12 & 1) != 0 )
        {
          *(_DWORD *)(a1 + 4) = (unsigned int)v12 >> 11;
          if ( v3 )
          {
            *(_DWORD *)a1 |= 4u;
          }
          if ( (v2 & 1) != 0 )
          {
            v4 = DWORD1(v12);
            *(_DWORD *)a1 |= 1u;
            *(_DWORD *)(a1 + 8) = v4;
          }
          if ( (HvlpFlags & 2) != 0 )
          {
            HviGetHardwareFeatures((__int64)&v13);
            if ( (v13 & 0x80) == 0 )
            {
              *(_DWORD *)a1 |= 2u;
            }
            v5 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v15, 1, (__int64)v18, 16LL, v12);
            v6 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v14, 2, (__int64)v19, 1032LL);
            v7 = v14.m256i_i64[3];
            v8 = v15.m256i_i64[3];
            *(_OWORD *)v5 = 0LL;
            *(_DWORD *)v5 = 11;
            v9 = v6;
            if ( !(unsigned __int16)HvcallInitiateHypercall(123LL, v8, v7) )
            {
              *(_DWORD *)(a1 + 12) = *v9;
              *(_DWORD *)(a1 + 16) = v9[1];
            }
            HvlpReleaseHypercallPage((unsigned int *)&v14, v10);
            HvlpReleaseHypercallPage((unsigned int *)&v15, v11);
          }
        }
      }
    }
  }
}
