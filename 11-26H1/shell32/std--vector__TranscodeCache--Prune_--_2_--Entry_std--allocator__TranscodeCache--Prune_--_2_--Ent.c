/*
 * XREFs of std::vector__TranscodeCache::Prune_::_2_::Entry_std::allocator__TranscodeCache::Prune_::_2_::Entry___::_Emplace_one_at_back__TranscodeCache::Prune_::_2_::Entry_const_&_ @ 0x18051310C
 * Callers:
 *     _lambda_77eb7b8d6fc4007bf6c1f46dfee1211c_::operator() @ 0x1801FA93C (_lambda_77eb7b8d6fc4007bf6c1f46dfee1211c_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector__TranscodeCache::Prune_::_2_::Entry_std::allocator__TranscodeCache::Prune_::_2_::Entry___::_Emplace_one_at_back__TranscodeCache::Prune_::_2_::Entry_const___(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdx
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 == *(_QWORD *)(a1 + 16) )
    return std::vector__TranscodeCache::Prune_::_2_::Entry_std::allocator__TranscodeCache::Prune_::_2_::Entry___::_Emplace_reallocate__TranscodeCache::Prune_::_2_::Entry_const___(
             a1,
             v3,
             a2,
             a1);
  *(_OWORD *)v3 = *(_OWORD *)a2;
  *(_OWORD *)(v3 + 16) = *(_OWORD *)(a2 + 16);
  *(_OWORD *)(v3 + 32) = *(_OWORD *)(a2 + 32);
  *(_OWORD *)(v3 + 48) = *(_OWORD *)(a2 + 48);
  *(_OWORD *)(v3 + 64) = *(_OWORD *)(a2 + 64);
  *(_OWORD *)(v3 + 80) = *(_OWORD *)(a2 + 80);
  *(_OWORD *)(v3 + 96) = *(_OWORD *)(a2 + 96);
  *(_OWORD *)(v3 + 112) = *(_OWORD *)(a2 + 112);
  *(_OWORD *)(v3 + 128) = *(_OWORD *)(a2 + 128);
  *(_OWORD *)(v3 + 144) = *(_OWORD *)(a2 + 144);
  *(_QWORD *)(v3 + 160) = *(_QWORD *)(a2 + 160);
  result = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = result + 168;
  return result;
}
