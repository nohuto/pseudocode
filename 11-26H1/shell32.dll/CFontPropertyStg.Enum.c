/*
 * XREFs of ?Enum@CFontPropertyStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCreateEnumPropStg@@YAJAEBU_GUID@@QEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSTG@@@Z
 *     __
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CFontPropertyStg::Enum(CFontPropertyStg *this, struct IEnumSTATPROPSTG **a2)
{
  struct _GUID *v4; // r11
  __int64 i; // r10
  struct _tagpropertykey *v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r10
  struct _tagpropertykey *v10[10]; // [rsp+20h] [rbp-68h] BYREF

  memset_0(v10, 0, 0x48uLL);
  v4 = (struct _GUID *)*((_QWORD *)this + 2);
  for ( i = 0LL; i != 9; i = v8 + 1 )
  {
    if ( _(&off_1805F3A70[i]->fmtid.Data1, v4) )
    {
      v10[v7] = v6;
      LODWORD(v7) = v7 + 1;
    }
  }
  return SHCreateEnumPropStg(v4, (const struct _tagpropertykey *const *)v10, v7, a2);
}
