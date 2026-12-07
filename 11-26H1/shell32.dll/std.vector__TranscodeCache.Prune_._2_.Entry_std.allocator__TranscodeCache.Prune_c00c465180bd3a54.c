/*
 * XREFs of std::vector__TranscodeCache::Prune_::_2_::Entry_std::allocator__TranscodeCache::Prune_::_2_::Entry___::_Emplace_one_at_back__TranscodeCache::Prune_::_2_::Entry_const_&_
 * Callers:
 *     _lambda_77eb7b8d6fc4007bf6c1f46dfee1211c_::operator()
 * Callees:
 *     std::vector__TranscodeCache::Prune_::_2_::Entry_std::allocator__TranscodeCache::Prune_::_2_::Entry___::_Emplace_reallocate__TranscodeCache::Prune_::_2_::Entry_const_&_
 */

_QWORD *__fastcall std::vector__TranscodeCache::Prune_::_2_::Entry_std::allocator__TranscodeCache::Prune_::_2_::Entry___::_Emplace_one_at_back__TranscodeCache::Prune_::_2_::Entry_const___(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v3; // rdx
  _QWORD *result; // rax

  v3 = a1[1];
  if ( v3 == a1[2] )
  {
    return std::vector__TranscodeCache::Prune_::_2_::Entry_std::allocator__TranscodeCache::Prune_::_2_::Entry___::_Emplace_reallocate__TranscodeCache::Prune_::_2_::Entry_const___(
             a1,
             (_BYTE *)v3,
             (__int128 *)a2);
  }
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
  result = (_QWORD *)a1[1];
  a1[1] = result + 21;
  return result;
}
