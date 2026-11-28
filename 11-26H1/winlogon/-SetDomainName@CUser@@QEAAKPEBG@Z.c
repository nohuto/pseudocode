/*
 * XREFs of ?SetDomainName@CUser@@QEAAKPEBG@Z @ 0x1400163C8
 * Callers:
 *     ?UpdateUserNames@CUser@@AEAAKXZ @ 0x1400160C4 (-UpdateUserNames@CUser@@AEAAKXZ.c)
 * Callees:
 *     memcpy_0 @ 0x1400AA374 (memcpy_0.c)
 */

__int64 __fastcall CUser::SetDomainName(HANDLE *this, const unsigned __int16 *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rax
  __int64 v6; // r14
  void *v7; // rax

  v4 = 0;
  v5 = -1LL;
  do
    ++v5;
  while ( a2[v5] );
  v6 = (unsigned int)(v5 + 1);
  v7 = HeapAlloc(this[1], 8u, 2 * v6);
  this[13] = v7;
  if ( v7 )
  {
    memcpy_0(v7, a2, 2 * v6);
    *((_WORD *)this[13] + (unsigned int)(v6 - 1)) = 0;
  }
  else
  {
    return 14;
  }
  return v4;
}
