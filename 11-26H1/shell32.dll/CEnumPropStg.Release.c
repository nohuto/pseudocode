/*
 * XREFs of ?Release@CEnumPropStg@@UEAAKXZ
 * Callers:
 *     ?Clone@CEnumPropStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z
 *     ?SHCreateEnumPropStg@@YAJAEBU_GUID@@QEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSTG@@@Z
 * Callees:
 *     ??1CEnumPropStg@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CEnumPropStg::Release(CEnumPropStg *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CEnumPropStg::~CEnumPropStg(this);
    operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return v2;
}
