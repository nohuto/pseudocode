/*
 * XREFs of ?ShouldReceiveInterrupt@CAnyAlias@@AEAA_NXZ @ 0x180147D1C
 * Callers:
 *     ?Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180147CA8 (-Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801E7C24 (-Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     SHGetAttributesWithBindCtx @ 0x1800ADF4C (SHGetAttributesWithBindCtx.c)
 */

bool __fastcall CAnyAlias::ShouldReceiveInterrupt(CAnyAlias *this, __int64 a2, __int64 a3)
{
  if ( !*((_DWORD *)this + 20) )
    *((_DWORD *)this + 20) = 2
                           - ((SHGetAttributesWithBindCtx(0LL, *((const ITEMIDLIST **)this + 1), a3, 0x40000000) & 0x40000000) != 0);
  return *((_DWORD *)this + 20) == 1;
}
