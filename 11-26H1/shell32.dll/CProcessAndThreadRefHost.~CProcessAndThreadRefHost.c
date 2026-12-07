/*
 * XREFs of ??1CProcessAndThreadRefHost@@UEAA@XZ
 * Callers:
 *     _OpenAs_RunDLLW_::_1_::dtor$0
 * Callees:
 *     ?WaitForRefs@CThreadRefHost@@UEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CProcessAndThreadRefHost::~CProcessAndThreadRefHost(CProcessAndThreadRefHost *this)
{
  *(_QWORD *)this = &CThreadRefHost::`vftable';
  CThreadRefHost::WaitForRefs(this);
}
