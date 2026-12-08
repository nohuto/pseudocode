/*
 * XREFs of MiRemoveMappedPtes
 * Callers:
 *     MiRemoveFromSystemSpace
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiCheckControlArea
 *     MiDecommitPages
 *     MiDecrementLargeSubsections
 *     MiLocateSubsectionNode
 *     MiOffsetToProtos
 *     MiRemoveViewsFromSection
 *     MiReturnCommit
 *     MiReturnCrossPartitionSectionCharges
 */

void __fastcall MiRemoveMappedPtes(__int64 a1, __int64 a2)
{
  __int64 *v2; // r12
  unsigned __int64 v3; // r14
  unsigned __int64 v4; // rbp
  unsigned __int64 v6; // rdi
  int v7; // esi
  unsigned __int64 v8; // rbx
  unsigned int *v9; // rax
  ULONG_PTR v10; // rsi
  unsigned __int64 v11; // rbx
  _BOOL8 v12; // rbp
  KIRQL v13; // r14
  __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  __int64 *SubsectionNode; // rax
  _OWORD v17[3]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v18; // [rsp+70h] [rbp-48h]
  unsigned __int64 v19; // [rsp+C0h] [rbp+8h] BYREF
  __int64 v20; // [rsp+C8h] [rbp+10h]
  __int64 v21; // [rsp+D0h] [rbp+18h]

  v20 = a2;
  v2 = *(__int64 **)(a1 + 48);
  v3 = *(_QWORD *)(a1 + 32);
  v4 = *(_QWORD *)(a1 + 88);
  memset(v17, 0, sizeof(v17));
  v19 = 0LL;
  v18 = 0LL;
  v6 = *v2;
  v7 = *(_DWORD *)(a1 + 56);
  v21 = *((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(*v2 + 60) & 0x3FF));
  if ( (*(_DWORD *)(v6 + 56) & 0x20) != 0 )
  {
    v8 = 0LL;
    v19 = 0LL;
  }
  else
  {
    v8 = *(_QWORD *)(a1 + 24) << 12;
    v9 = MiOffsetToProtos(v6, v8, &v19);
    v19 += v3 >> 12;
    v2 = (__int64 *)v9;
  }
  if ( (v7 & 0xC) == 0xC )
  {
    MiDecommitPages(((v4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, v3 >> 12, v6, 0LL, 0LL, 80, 0LL, (__int64)v17);
  }
  else
  {
    SubsectionNode = (__int64 *)MiLocateSubsectionNode(v6, v8 + (v3 & 0xFFFFFFFFFFFFF000uLL) - 1, 0);
    MiDecrementLargeSubsections(v2, SubsectionNode);
  }
  v10 = 0LL;
  if ( (*(_DWORD *)(v6 + 56) & 0x20) == 0 )
  {
    v10 = (ULONG_PTR)v2;
  }
  v11 = 0LL;
  v12 = *(_QWORD *)(v6 + 64) != 0LL;
  v13 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v6 + 72));
  if ( v10 )
  {
    v11 = MiRemoveViewsFromSection(v10, v19, 2);
  }
  *(__m128i *)(v6 + 40) = _mm_add_epi64(
                            _mm_loadu_si128((const __m128i *)(v6 + 40)),
                            (__m128i)_xmm_ffffffffffffffffffffffffffffffff);
  MiCheckControlArea(v6, v13);
  v14 = *(_QWORD *)(a1 + 40);
  if ( v14 )
  {
    v15 = v14 - *((_QWORD *)&v17[0] + 1);
    if ( !*((_QWORD *)&v17[0] + 1) )
    {
      v15 = *(_QWORD *)(a1 + 40);
    }
    if ( v15 )
    {
      MiReturnCommit(*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(v20 + 174)), v15, 0);
    }
  }
  if ( v11 )
  {
    MiReturnCrossPartitionSectionCharges(v21, v12, v11);
  }
}
