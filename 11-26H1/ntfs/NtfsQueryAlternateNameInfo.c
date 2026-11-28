/*
 * XREFs of NtfsQueryAlternateNameInfo @ 0x14022C5CC
 * Callers:
 *     NtfsCommonQueryInformation @ 0x140124670 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsQueryAlternateNameInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int *a5)
{
  __int64 v8; // rbx
  char i; // r9
  __int64 v10; // r8
  unsigned int v11; // esi
  unsigned int v12; // ebx
  __int64 v13; // rdx
  char v14; // al
  __m128i v15; // xmm1
  unsigned int v17; // r8d
  size_t v18; // [rsp+38h] [rbp-A0h]
  unsigned __int16 Src; // [rsp+50h] [rbp-88h]
  const void *Src_8; // [rsp+58h] [rbp-80h]
  _QWORD v21[12]; // [rsp+60h] [rbp-78h] BYREF

  if ( !a3 )
  {
    if ( !NtfsStatusDebugFlags )
      return (unsigned int)-1073741772;
    v17 = 988277;
    goto LABEL_30;
  }
  v8 = *(_QWORD *)(a3 + 72);
  if ( (*(_BYTE *)(*(_QWORD *)(v8 + 192) + 65LL) & 3) == 0 )
  {
    if ( !NtfsStatusDebugFlags )
      return (unsigned int)-1073741772;
    v17 = 988287;
LABEL_30:
    v12 = -1073741772;
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, v17);
    return v12;
  }
  if ( *a5 < 6 )
  {
    *a5 = 0;
    NtfsRaiseStatusInternal(a1, 2147483653LL, 0LL, 0LL, 988297LL);
  }
  *(_DWORD *)a4 = 0;
  *(_WORD *)(a4 + 4) = 0;
  *a5 -= 4;
  memset(v21, 0, 0x58uLL);
  if ( (*(_BYTE *)(*(_QWORD *)(v8 + 192) + 65LL) & 2) != 0 )
  {
    v15 = *(__m128i *)(v8 + 72);
    Src_8 = (const void *)_mm_srli_si128(v15, 8).m128i_u64[0];
    Src = _mm_cvtsi128_si32(v15);
LABEL_9:
    v11 = Src;
    if ( *a5 < Src )
    {
      v12 = -2147483643;
      v11 = *a5;
    }
    else
    {
      v12 = 0;
    }
    memmove((void *)(a4 + 4), Src_8, v11);
    *(_DWORD *)a4 = v11;
    *a5 -= v11;
  }
  else
  {
    for ( i = NtfsLookupInFileRecord(
                a1,
                *(_QWORD *)(a2 + 184),
                (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
                48,
                0LL,
                0LL,
                0,
                0LL,
                0,
                (__int64)v21); i; i = v14 )
    {
      v10 = *(unsigned __int16 *)(v21[0] + 20LL);
      if ( (*(_BYTE *)(v10 + v21[0] + 65) & 2) != 0 )
      {
        Src = 2 * *(unsigned __int8 *)(v10 + v21[0] + 64);
        Src_8 = (const void *)(v10 + v21[0] + 66LL);
        goto LABEL_9;
      }
      v13 = *(_QWORD *)(a2 + 184);
      if ( v21[5] )
      {
        LODWORD(v18) = 0;
        v14 = NtfsLookupExternalAttribute(a1, v13, 0x30u, 0LL, 0LL, 0, 0LL, v18, (__int64)v21);
      }
      else
      {
        v14 = NtfsLookupInFileRecord(a1, v13, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v21);
      }
    }
    v12 = -1073741772;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0xF14D0u);
  }
  if ( v21[2] )
  {
    CcUnpinData((PVOID)v21[2]);
    v21[2] = 0LL;
  }
  if ( v21[5] )
  {
    CcUnpinData((PVOID)v21[5]);
    v21[5] = 0LL;
  }
  if ( v21[9] )
    CcUnpinData((PVOID)v21[9]);
  return v12;
}
