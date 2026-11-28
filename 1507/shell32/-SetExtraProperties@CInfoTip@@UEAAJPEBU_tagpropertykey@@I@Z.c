/*
 * XREFs of ?SetExtraProperties@CInfoTip@@UEAAJPEBU_tagpropertykey@@I@Z @ 0x180225690
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 */

__int64 __fastcall CInfoTip::SetExtraProperties(CInfoTip *this, const struct _tagpropertykey *a2, unsigned int a3)
{
  unsigned int v3; // eax

  v3 = 8;
  if ( a3 < 8 )
    v3 = a3;
  *((_DWORD *)this + 52) = v3;
  memcpy_0((char *)this + 48, a2, 20LL * v3);
  return 0LL;
}
