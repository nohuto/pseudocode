/*
 * XREFs of ?vAltUnlock@DCOBJA@@QEAAXXZ
 * Callers:
 *     ??0XFERDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VDCOBJA@@@@SAXPEAX@Z
 * Callees:
 *     <none>
 */

void __fastcall DCOBJA::vAltUnlock(DCOBJA *this)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // rax

  if ( *(_QWORD *)this )
  {
    v2 = Gre::Base::Globals(this);
    DEC_SHARE_REF_CNT((__int64)v2, *(_QWORD *)this);
    *(_QWORD *)this = 0LL;
  }
}
