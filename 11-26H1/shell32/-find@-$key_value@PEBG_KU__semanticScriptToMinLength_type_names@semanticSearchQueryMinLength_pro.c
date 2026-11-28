/*
 * XREFs of ?find@?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@MEAAPEAUvproperty@details@2@PEBD@Z @ 0x18034D660
 * Callers:
 *     <none>
 * Callees:
 *     ?key_cmp@details@fc@@YAHPEBD0@Z @ 0x18034D888 (-key_cmp@details@fc@@YAHPEBD0@Z.c)
 */

__int64 __fastcall fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::find(
        char *a1,
        fc::details *this)
{
  __int64 v2; // r8
  fc::details *v3; // r9

  if ( !(unsigned int)fc::details::key_cmp(this, "key", a1) )
  {
    *(_DWORD *)(v2 + 60) = *(_DWORD *)(v2 + 60) & 0x3FFFFFFF | 0x40000000;
    return (v2 + 8) & -(__int64)(v2 != 0);
  }
  if ( !(unsigned int)fc::details::key_cmp(v3, "value", (const char *)v2) )
  {
    *(_DWORD *)(v2 + 60) |= 0xA0000000;
    return (v2 + 8) & -(__int64)(v2 != 0);
  }
  return 0LL;
}
