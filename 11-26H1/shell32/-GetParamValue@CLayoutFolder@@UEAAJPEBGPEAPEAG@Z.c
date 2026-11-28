/*
 * XREFs of ?GetParamValue@CLayoutFolder@@UEAAJPEBGPEAPEAG@Z @ 0x18044D1A0
 * Callers:
 *     <none>
 * Callees:
 *     INamedPropertyStore_GetString @ 0x1801F4274 (INamedPropertyStore_GetString.c)
 *     ?_GetNamedPropertyStore@CLayoutFolder@@AEAAJXZ @ 0x18044E4EC (-_GetNamedPropertyStore@CLayoutFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CLayoutFolder::GetParamValue(__int64 **this, const unsigned __int16 *a2, unsigned __int16 **a3)
{
  __int64 result; // rax

  result = CLayoutFolder::_GetNamedPropertyStore((CLayoutFolder *)(this - 10));
  if ( (int)result >= 0 )
    return INamedPropertyStore_GetString(this[348], (__int64)a2, a3);
  return result;
}
