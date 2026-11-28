/*
 * XREFs of ?Release@CShare@@QEAAKXZ @ 0x180440178
 * Callers:
 *     ??$DPA_ReleaseCB@VCShare@@@@YAHPEAVCShare@@PEAX@Z @ 0x18043F910 (--$DPA_ReleaseCB@VCShare@@@@YAHPEAVCShare@@PEAX@Z.c)
 *     ??_ECMtPtRemote@@EEAAPEAXI@Z @ 0x18043F980 (--_ECMtPtRemote@@EEAAPEAXI@Z.c)
 *     ?Release@GFAGVICALL@@QEAAXXZ @ 0x1804401A8 (-Release@GFAGVICALL@@QEAAXXZ.c)
 * Callees:
 *     ??_GCShare@@QEAAPEAXI@Z @ 0x18043F9E4 (--_GCShare@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CShare::Release(CShare *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 46);
  if ( !v1 && this )
    CShare::`scalar deleting destructor'((HLOCAL *)this);
  return v1;
}
