/*
 * XREFs of HvlpSlowFlushListTbEx
 * Callers:
 *     HvlpFlushRangeListTbEx
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpAffinityToHvProcessorSet
 *     HvlpCopyFlushVaList
 *     HvlpReleaseHypercallPage
 *     HvlpSecureFlushLargeRangeList
 *     memmove
 *     VslFlushSecureAddressSpace
 *     VslSlowFlushSecureRangeList
 */

__int64 __fastcall HvlpSlowFlushListTbEx(
        _QWORD *a1,
        __int64 a2,
        int a3,
        char a4,
        unsigned int a5,
        char *a6,
        unsigned int a7)
{
  char v10; // r14
  __int64 v11; // rbx
  _QWORD *v12; // rax
  __int64 v13; // rdx
  _QWORD *v14; // rsi
  int v15; // edi
  struct _KAFFINITY_EX *v16; // rcx
  unsigned int v17; // r12d
  char v18; // di
  char v20[8]; // [rsp+30h] [rbp-91h] BYREF
  __int64 v21; // [rsp+38h] [rbp-89h]
  char *v22; // [rsp+40h] [rbp-81h]
  __m256i v23; // [rsp+48h] [rbp-79h] BYREF
  __int64 v24; // [rsp+68h] [rbp-59h]
  _BYTE v25[64]; // [rsp+70h] [rbp-51h] BYREF

  v22 = a6;
  v24 = a2;
  LODWORD(v21) = 0;
  memset(&v23, 0, 28);
  v10 = 1;
  v11 = 0LL;
  v12 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v23, 1, (__int64)v25, 32LL);
  v14 = v12;
  if ( (v23.m256i_i8[0] & 2) != 0 )
  {
    if ( a4 )
    {
      *v12 = *a1;
      v12[1] = a1[1];
      v12[3] = 0LL;
      v11 = 19LL;
      v12[2] = 1LL;
    }
    v17 = v21;
  }
  else
  {
    v15 = 0;
    if ( a4 )
    {
      v16 = (struct _KAFFINITY_EX *)v24;
      *v12 = *a1;
      v12[1] = a1[1];
      v15 = HvlpAffinityToHvProcessorSet(v16, v12 + 2, 0xFE0u);
      v17 = v15 + 32;
    }
    else
    {
      v17 = 0;
    }
    v13 = v17;
    if ( v17 + 8 * (unsigned __int64)a7 > 0x1000 )
    {
      if ( a3 == 2 )
      {
        if ( a4 )
        {
          memmove(v25, v14, v17);
        }
        HvlpReleaseHypercallPage((unsigned int *)&v23, v13);
        v14 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v23, 9, (__int64)v25, 32LL);
      }
      if ( a4 )
      {
        v21 = ((v15 << 14) + 114688) & 0x3FE0000 | 0x13u;
        v11 = v21;
      }
    }
    else
    {
      HvlpCopyFlushVaList(a5, (__int64)v22, (HvlpFlags & 0x2000) != 0, (__int64)v14 + v17);
      if ( a4 )
      {
        if ( (HvlpFlags & 0x2000) == 0 )
        {
          v14[1] |= 8uLL;
        }
        v21 = ((v15 << 14) + 114688) & 0x3FE0000 | 0x14u;
        HIDWORD(v21) = a7 & 0xFFF;
        v11 = v21;
      }
      v10 = 0;
    }
  }
  if ( !a3 )
  {
    goto LABEL_27;
  }
  v18 = 0;
  v20[0] = 0;
  if ( v10 )
  {
    if ( a3 == 2 )
    {
      v18 = HvlpSecureFlushLargeRangeList(2, a5, v22);
    }
    else
    {
      VslFlushSecureAddressSpace();
    }
  }
  else
  {
    VslSlowFlushSecureRangeList(v23.m256i_u64[3], (__int64)v14, a3, a7, v17, v20);
    v18 = v20[0];
  }
  if ( !v18 )
  {
LABEL_27:
    if ( a4 )
    {
      HvcallInitiateHypercall(v11, v23.m256i_i64[3], 0LL);
    }
  }
  return HvlpReleaseHypercallPage((unsigned int *)&v23, v13);
}
