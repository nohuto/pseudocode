/*
 * XREFs of ?Release@CEnumUICommand@@UEAAKXZ @ 0x18022ED90
 * Callers:
 *     ?Release@CEnumUICommand@@W7EAAKXZ @ 0x180166C20 (-Release@CEnumUICommand@@W7EAAKXZ.c)
 *     ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z @ 0x18022E748 (-Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPE.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CEnumUICommand@@AEAA@XZ @ 0x18022E450 (--1CEnumUICommand@@AEAA@XZ.c)
 */

__int64 __fastcall CEnumUICommand::Release(CEnumUICommand *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CEnumUICommand::~CEnumUICommand(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
