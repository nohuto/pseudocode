/*
 * XREFs of ??1CNavigateAndSelectAsync@@AEAA@XZ @ 0x18044A59C
 * Callers:
 *     ?Release@CNavigateAndSelectAsync@@QEAAKXZ @ 0x18044AD80 (-Release@CNavigateAndSelectAsync@@QEAAKXZ.c)
 * Callees:
 *     ?RevokeFromGIT@@YAXK@Z @ 0x180035D30 (-RevokeFromGIT@@YAXK@Z.c)
 */

void __fastcall CNavigateAndSelectAsync::~CNavigateAndSelectAsync(CNavigateAndSelectAsync *this)
{
  RevokeFromGIT(*((_DWORD *)this + 1));
  RevokeFromGIT(*((_DWORD *)this + 2));
}
