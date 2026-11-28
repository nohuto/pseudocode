/*
 * XREFs of ?SetSamCompatibleUserName@CUser@@QEAAKPEBG@Z @ 0x140016540
 * Callers:
 *     ?UpdateUserNames@CUser@@AEAAKXZ @ 0x1400160C4 (-UpdateUserNames@CUser@@AEAAKXZ.c)
 * Callees:
 *     memcpy_0 @ 0x1400AA374 (memcpy_0.c)
 */

__int64 __fastcall CUser::SetSamCompatibleUserName(HANDLE *this, const unsigned __int16 *a2)
{
  unsigned int v4; // r15d
  __int64 v5; // rbx
  void *v6; // rax

  v4 = 0;
  v5 = -1LL;
  do
    ++v5;
  while ( a2[v5] );
  v6 = HeapAlloc(this[1], 8u, 2LL * (unsigned int)(v5 + 1));
  this[12] = v6;
  if ( v6 )
  {
    memcpy_0(v6, a2, 2LL * (unsigned int)(v5 + 1));
    *((_WORD *)this[12] + (unsigned int)v5) = 0;
  }
  else
  {
    return 14;
  }
  return v4;
}
