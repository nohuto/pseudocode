/*
 * XREFs of ?LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z @ 0x180101818
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x180101004 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     _invalid_parameter_noinfo @ 0x1802ABA16 (_invalid_parameter_noinfo.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 */

unsigned __int8 *__fastcall wil::details_abi::RawUsageIndex::LowerBound(
        wil::details_abi::RawUsageIndex *this,
        unsigned __int8 *a2,
        unsigned __int64 a3,
        void *a4,
        size_t Size)
{
  wil::details_abi::RawUsageIndex *v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // r12
  unsigned __int16 v9; // r14
  unsigned __int8 *v10; // rbx
  unsigned __int16 v11; // ax
  unsigned __int8 *v12; // rsi
  int v13; // ecx
  bool v14; // cc
  unsigned __int64 v15; // r15
  char v17; // [rsp+20h] [rbp-78h]
  unsigned __int16 v18; // [rsp+22h] [rbp-76h]
  unsigned __int8 *v19; // [rsp+28h] [rbp-70h]

  v6 = this;
  v7 = *((unsigned __int16 *)this + 3);
  v18 = v7;
  v8 = a3;
  v9 = 0;
  LOBYTE(a3) = *((_BYTE *)v6 + 8);
  v17 = a3;
  v19 = 0LL;
  while ( v8 )
  {
    v15 = *((_QWORD *)v6 + 4);
    v12 = &a2[*((_QWORD *)v6 + 2) * (v8 >> 1)];
    if ( (_BYTE)a3 == 1 )
    {
      v10 = v12 + 2;
    }
    else
    {
      if ( (_BYTE)a3 != 2 )
      {
        v10 = &a2[*((_QWORD *)v6 + 2) * (v8 >> 1)];
        goto LABEL_6;
      }
      v10 = v12 + 4;
    }
    if ( (unsigned __int64)v10 > v15 )
      goto LABEL_23;
    if ( !v12 )
    {
      *(_DWORD *)_o__errno(v7, v6, a3) = 22;
      invalid_parameter_noinfo();
      v7 = v18;
    }
LABEL_6:
    v9 = v7;
    if ( (_WORD)v7 )
    {
      v11 = v7;
    }
    else
    {
      if ( (unsigned __int64)(v10 + 2) > v15 )
        goto LABEL_23;
      if ( v10 )
      {
        v11 = *(_WORD *)v10;
        v9 = *(_WORD *)v10;
      }
      else
      {
        v9 = 0;
        *(_DWORD *)_o__errno(v7, v6, a3) = 22;
        invalid_parameter_noinfo();
        v11 = 0;
      }
      v10 += 2;
    }
    if ( (unsigned __int64)&v10[v11] <= v15 )
    {
      v19 = v10;
      v12 = &v10[v11];
      goto LABEL_10;
    }
LABEL_23:
    v10 = v19;
LABEL_10:
    if ( Size == v9 )
      v13 = memcmp_0(a4, v10, Size);
    else
      v13 = Size - v9;
    if ( v13 > 0 )
      v8 += -1LL - (v8 >> 1);
    else
      v8 >>= 1;
    v6 = this;
    v14 = v13 <= 0;
    v7 = v18;
    LOBYTE(a3) = v17;
    if ( v14 )
      v12 = a2;
    a2 = v12;
  }
  return a2;
}
