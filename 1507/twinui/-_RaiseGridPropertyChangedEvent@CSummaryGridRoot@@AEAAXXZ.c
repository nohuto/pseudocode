/*
 * XREFs of ?_RaiseGridPropertyChangedEvent@CSummaryGridRoot@@AEAAXXZ @ 0x1802EECC4
 * Callers:
 *     ?AppendElements@CSummaryGridRoot@@QEAAJPEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@@Z @ 0x1802ED758 (-AppendElements@CSummaryGridRoot@@QEAAJPEAV-$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V-$.c)
 *     ?UpdateViewportSize@CSummaryGridRoot@@QEAAJXZ @ 0x1802EE684 (-UpdateViewportSize@CSummaryGridRoot@@QEAAJXZ.c)
 * Callees:
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x1800F22AC (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?RaiseUiaPropertyChangedEvents@@YAXPEAVElement@DirectUI@@PEBUUiaChangedProperty@@_K@Z @ 0x180280C60 (-RaiseUiaPropertyChangedEvents@@YAXPEAVElement@DirectUI@@PEBUUiaChangedProperty@@_K@Z.c)
 */

void __fastcall CSummaryGridRoot::_RaiseGridPropertyChangedEvent(CSummaryGridRoot *this)
{
  __int64 v1; // rdi
  __m128i v3; // xmm7
  __m128i *v4; // rbx
  __m128i v5; // xmm6
  unsigned __int64 v6; // xmm0_8
  int v7; // eax
  __m128i v8; // [rsp+28h] [rbp-59h] BYREF
  int v9; // [rsp+38h] [rbp-49h] BYREF
  __int16 v10; // [rsp+40h] [rbp-41h] BYREF
  int v11; // [rsp+48h] [rbp-39h]
  __int16 v12; // [rsp+58h] [rbp-29h]
  int v13; // [rsp+60h] [rbp-21h]
  int v14; // [rsp+70h] [rbp-11h]
  __int16 v15; // [rsp+78h] [rbp-9h] BYREF
  int v16; // [rsp+80h] [rbp-1h]
  __int16 v17; // [rsp+90h] [rbp+Fh]
  int v18; // [rsp+98h] [rbp+17h]
  unsigned int v19; // [rsp+E8h] [rbp+67h] BYREF
  int v20; // [rsp+ECh] [rbp+6Bh]
  unsigned int v21; // [rsp+F0h] [rbp+6Fh] BYREF
  int v22; // [rsp+F4h] [rbp+73h]

  v1 = *((_QWORD *)this + 25);
  v3 = 0LL;
  v8 = 0LL;
  if ( v1 )
  {
    v19 = 0;
    v20 = 0;
    v21 = 0;
    v22 = 0;
    if ( (*(int (__fastcall **)(__int64, unsigned int *, unsigned int *))(*(_QWORD *)v1 + 240LL))(v1, &v19, &v21) >= 0 )
    {
      v8.m128i_i64[0] = 0LL;
      v8.m128i_i64[1] = __PAIR64__(v21, v19);
      v3 = _mm_loadu_si128(&v8);
    }
  }
  v4 = (__m128i *)((char *)this + 252);
  if ( !Geometry::operator==((_DWORD *)this + 63, &v8) )
  {
    v5 = *v4;
    v9 = 30063;
    *v4 = v3;
    memset_0(&v10, 0, 0x30uLL);
    v14 = 30062;
    memset_0(&v15, 0, 0x30uLL);
    v6 = _mm_srli_si128(v5, 8).m128i_u64[0];
    v10 = 3;
    v12 = 3;
    v11 = v6 - v5.m128i_i32[0];
    v13 = *((_DWORD *)this + 65) - *((_DWORD *)this + 63);
    v7 = *((_DWORD *)this + 66) - *((_DWORD *)this + 64);
    v15 = 3;
    v16 = HIDWORD(v6) - v5.m128i_i32[1];
    v17 = 3;
    v18 = v7;
    RaiseUiaPropertyChangedEvents(this, (const struct UiaChangedProperty *)&v9, 2uLL);
  }
}
