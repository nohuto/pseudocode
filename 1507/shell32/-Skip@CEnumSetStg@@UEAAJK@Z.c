/*
 * XREFs of ?Skip@CEnumSetStg@@UEAAJK@Z @ 0x1805094B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumSetStg::Skip(CEnumSetStg *this, int a2)
{
  unsigned int v2; // r8d
  unsigned int v3; // edx
  __int64 result; // rax

  v2 = a2 + *((_DWORD *)this + 3);
  v3 = *((_DWORD *)this + 4);
  if ( v2 <= v3 )
  {
    result = 0LL;
    *((_DWORD *)this + 3) = v2;
  }
  else
  {
    result = 1LL;
    *((_DWORD *)this + 3) = v3;
  }
  return result;
}
