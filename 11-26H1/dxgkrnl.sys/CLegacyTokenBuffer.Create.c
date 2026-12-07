/*
 * XREFs of ?Create@CLegacyTokenBuffer@@KAJPEAPEAV1@@Z
 * Callers:
 *     ?EnsureCurrentLegacyTokenBuffer@CTokenManager@@IEAAJXZ
 * Callees:
 *     ?Reset@CLegacyTokenBuffer@@IEAAXXZ
 */

__int64 __fastcall CLegacyTokenBuffer::Create(struct CLegacyTokenBuffer **a1)
{
  struct CLegacyTokenBuffer *Pool2; // rax
  struct CLegacyTokenBuffer *v3; // rbx
  __int64 result; // rax

  *a1 = 0LL;
  Pool2 = (struct CLegacyTokenBuffer *)ExAllocatePool2(POOL_FLAG_PAGED, 0x840uLL, 'tlMT');
  v3 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  *((_DWORD *)Pool2 + 8) = 0;
  *((_DWORD *)Pool2 + 521) = 0;
  *((_QWORD *)Pool2 + 3) = (char *)Pool2 + 16;
  *((_QWORD *)Pool2 + 2) = (char *)Pool2 + 16;
  *((_QWORD *)Pool2 + 261) = (char *)Pool2 + 16;
  *((_BYTE *)Pool2 + 2108) = 0;
  CLegacyTokenBuffer::Reset(Pool2);
  result = 0LL;
  *a1 = v3;
  return result;
}
