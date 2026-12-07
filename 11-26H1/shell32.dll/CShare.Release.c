/*
 * XREFs of ?Release@CShare@@QEAAKXZ
 * Callers:
 *     ??$DPA_ReleaseCB@VCShare@@@@YAHPEAVCShare@@PEAX@Z
 *     ??1CMtPtRemote@@EEAA@XZ
 *     ??1GFAGVICALL@@QEAA@XZ
 *     ?_GetOrCreateShareFromID@CMtPtRemote@@CAPEAVCShare@@PEBG@Z
 * Callees:
 *     ??1CShare@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CShare::Release(CShare *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 46);
  if ( !v2 && this )
  {
    CShare::~CShare((HLOCAL *)this);
    operator delete(this, (const struct std::nothrow_t *)0xC0);
  }
  return v2;
}
