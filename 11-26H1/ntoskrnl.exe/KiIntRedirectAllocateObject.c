/*
 * XREFs of KiIntRedirectAllocateObject
 * Callers:
 *     KiIntRedirectConnnect
 * Callees:
 *     ExAllocatePool2
 */

__int64 __fastcall KiIntRedirectAllocateObject(__int64 a1, _QWORD *a2)
{
  _WORD *Pool2; // rax
  _WORD *v5; // r8
  __int64 result; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'RIeK');
  v5 = Pool2;
  if ( Pool2 )
  {
    Pool2[4] = *(_WORD *)(a1 + 32);
    *(_QWORD *)Pool2 = *(_QWORD *)(a1 + 24);
    result = 0LL;
    *((_BYTE *)v5 + 16) = 0;
  }
  else
  {
    result = 3221225626LL;
  }
  *a2 = v5;
  return result;
}
