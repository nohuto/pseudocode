/*
 * XREFs of ?Release@CStreamWithLayoutType@@UEAAKXZ @ 0x180083DA0
 * Callers:
 *     ?AdjustLayout@CCommonLayoutModifier@@UEAAJPEAUIUnknown@@PEAPEAU2@@Z @ 0x180083050 (-AdjustLayout@CCommonLayoutModifier@@UEAAJPEAUIUnknown@@PEAPEAU2@@Z.c)
 *     ?GetLayoutDefinition@CCommonLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180103800 (-GetLayoutDefinition@CCommonLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z.c)
 *     ?Release@CStreamWithLayoutType@@W7EAAKXZ @ 0x18044C430 (-Release@CStreamWithLayoutType@@W7EAAKXZ.c)
 *     ?GetLayoutDefinition@CLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z @ 0x18044CEF0 (-GetLayoutDefinition@CLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??1CStreamWithLayoutType@@AEAA@XZ @ 0x1800840A8 (--1CStreamWithLayoutType@@AEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CStreamWithLayoutType::Release(CStreamWithLayoutType *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CStreamWithLayoutType::~CStreamWithLayoutType(this);
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v2;
}
