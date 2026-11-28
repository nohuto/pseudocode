/*
 * XREFs of ??1CProcessAndThreadRefHost@@UEAA@XZ @ 0x1802C05F0
 * Callers:
 *     _OpenAs_RunDLLW_::_1_::dtor$0 @ 0x1805D2524 (_OpenAs_RunDLLW_--_1_--dtor$0.c)
 * Callees:
 *     ?WaitForRefs@CThreadRefHost@@UEAAXXZ @ 0x18027E4A0 (-WaitForRefs@CThreadRefHost@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CProcessAndThreadRefHost::~CProcessAndThreadRefHost(CProcessAndThreadRefHost *this)
{
  *(_QWORD *)this = &CThreadRefHost::`vftable';
  CThreadRefHost::WaitForRefs(this);
}
