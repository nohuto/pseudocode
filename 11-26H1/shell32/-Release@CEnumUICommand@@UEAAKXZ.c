/*
 * XREFs of ?Release@CEnumUICommand@@UEAAKXZ @ 0x18017E260
 * Callers:
 *     ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z @ 0x18017E180 (-Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPE.c)
 *     ?Release@CEnumUICommand@@W7EAAKXZ @ 0x1802F3720 (-Release@CEnumUICommand@@W7EAAKXZ.c)
 * Callees:
 *     ??1CEnumUICommand@@AEAA@XZ @ 0x18017E3E4 (--1CEnumUICommand@@AEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CEnumUICommand::Release(CEnumUICommand *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CEnumUICommand::~CEnumUICommand(this);
    operator delete(this, (const struct std::nothrow_t *)0x38);
  }
  return v2;
}
