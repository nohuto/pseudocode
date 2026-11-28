/*
 * XREFs of ?Enum@CFontPropertyStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z @ 0x1800B85F0
 * Callers:
 *     <none>
 * Callees:
 *     __ @ 0x1800B8840 (__.c)
 *     ?SHCreateEnumPropStg@@YAJAEBU_GUID@@QEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSTG@@@Z @ 0x1800B8864 (-SHCreateEnumPropStg@@YAJAEBU_GUID@@QEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSTG@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall CFontPropertyStg::Enum(CFontPropertyStg *this, struct IEnumSTATPROPSTG **a2)
{
  const struct _GUID *v4; // r11
  __int64 i; // r10
  struct _tagpropertykey *v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r10
  struct _tagpropertykey *v10[10]; // [rsp+20h] [rbp-68h] BYREF

  memset_0(v10, 0, 0x48uLL);
  v4 = (const struct _GUID *)*((_QWORD *)this + 2);
  for ( i = 0LL; i != 9; i = v8 + 1 )
  {
    if ( (unsigned __int8)_(off_1805F3A70[i], v4) )
    {
      v10[v7] = v6;
      LODWORD(v7) = v7 + 1;
    }
  }
  return SHCreateEnumPropStg(v4, (const struct _tagpropertykey *const *const)v10, v7, a2);
}
