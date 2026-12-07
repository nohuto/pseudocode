/*
 * XREFs of ?IsInTerminalState@MiracastConnection@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ
 *     ?InTerminalState@MiracastConnection@@AEAA_NXZ
 */

bool __fastcall MiracastConnection::IsInTerminalState(MiracastConnection *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  _RTL_CRITICAL_SECTION *v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 104);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 104));
  v4 = v1;
  LOBYTE(v1) = MiracastConnection::InTerminalState(this);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v4);
  return (char)v1;
}
