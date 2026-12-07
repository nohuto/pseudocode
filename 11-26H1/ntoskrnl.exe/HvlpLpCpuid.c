/*
 * XREFs of HvlpLpCpuid
 * Callers:
 *     HvlpDiscoverTopologyAmd
 *     HvlpDiscoverTopologyIntel
 * Callees:
 *     HvcallInitiateHypercall
 *     HvcallInitInputControl
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlpLpCpuid(int a1, unsigned int a2, int a3, _DWORD *a4)
{
  __int64 result; // rax
  _DWORD *v13; // rbx
  _QWORD *v14; // rax
  __int64 v15; // r8
  _DWORD *v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // [rsp+20h] [rbp-50h] BYREF
  __m256i v22; // [rsp+28h] [rbp-48h] BYREF
  __m256i v23; // [rsp+48h] [rbp-28h] BYREF

  v21 = 0LL;
  memset(&v23, 0, 28);
  memset(&v22, 0, 28);
  if ( a1 == -1 )
  {
    _RAX = a2;
    __asm { cpuid }
    *a4 = result;
    a4[1] = _RBX;
    a4[2] = _RCX;
    a4[3] = _RDX;
  }
  else
  {
    HvcallInitInputControl(136, &v21);
    HIDWORD(v21) = HIDWORD(v21) & 0xF000F000 | 1;
    v13 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v23, 1, 0LL, 16LL);
    v14 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v22, 2, 0LL, 16LL);
    v15 = v22.m256i_i64[3];
    v16 = v14;
    v17 = v23.m256i_i64[3];
    v18 = v21;
    *v13 = a1;
    v13[1] = 0x10000;
    v13[2] = a2;
    v13[3] = a3;
    HvcallInitiateHypercall(v18, v17, v15);
    *a4 = *v16;
    a4[1] = v16[1];
    a4[2] = v16[2];
    a4[3] = v16[3];
    HvlpReleaseHypercallPage((unsigned int *)&v22, v19);
    return HvlpReleaseHypercallPage((unsigned int *)&v23, v20);
  }
  return result;
}
