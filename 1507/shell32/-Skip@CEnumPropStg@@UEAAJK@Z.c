/*
 * XREFs of ?Skip@CEnumPropStg@@UEAAJK@Z @ 0x180509470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumPropStg::Skip(CEnumPropStg *this, unsigned int a2)
{
  int v2; // r9d
  __int64 result; // rax
  unsigned int v4; // r10d

  v2 = *((_DWORD *)this + 7);
  result = 0LL;
  v4 = *((_DWORD *)this + 8);
  if ( v2 + a2 < v4 )
    v4 = v2 + a2;
  *((_DWORD *)this + 7) = v4;
  if ( v4 - v2 < a2 )
    return 1LL;
  return result;
}
