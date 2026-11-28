/*
 * XREFs of ??$make_unique_nothrow@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wil@@YA?AV?$unique_ptr@$$BY0A@UANCHORED_ICON_FOR_MOVE@@U?$default_delete@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wistd@@@wistd@@_K@Z @ 0x1801F1AA0
 * Callers:
 *     _lambda_c52c1d72870ba1217118d1af95a32e4b_::operator() @ 0x180489C68 (_lambda_c52c1d72870ba1217118d1af95a32e4b_--operator().c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AB210 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

unsigned __int64 **__fastcall wil::make_unique_nothrow<ANCHORED_ICON_FOR_MOVE [0]>(
        unsigned __int64 **a1,
        unsigned __int64 a2)
{
  __int64 v4; // rdi
  bool v5; // cf
  unsigned __int64 v6; // rdi
  unsigned __int64 *v7; // rax
  unsigned __int64 *v8; // rbx

  v4 = 32 * a2;
  if ( !is_mul_ok(a2, 0x20uLL) )
    v4 = -1LL;
  v5 = __CFADD__(v4, 8LL);
  v6 = v4 + 8;
  if ( v5 )
    v6 = -1LL;
  v7 = (unsigned __int64 *)operator new[](v6, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    memset_0(v7, 0, v6);
    v7 = v8 + 1;
    *v8 = a2;
  }
  *a1 = v7;
  return a1;
}
