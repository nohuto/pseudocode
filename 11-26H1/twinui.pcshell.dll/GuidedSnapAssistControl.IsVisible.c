/*
 * XREFs of ?IsVisible@GuidedSnapAssistControl@@QEAA_NXZ
 * Callers:
 *     ?AdvanceGuidedSnapAssist@CSnapAssistControllerBase@@UEAAJ_K@Z
 *     ?IsGuidedSnapAssistActive@CSnapAssistControllerBase@@IEAA_NXZ
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
bool __fastcall GuidedSnapAssistControl::IsVisible(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rdi
  int v3; // eax
  bool v4; // bl
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v9; // [rsp+38h] [rbp+10h]

  v2 = this + 5;
  AcquireSRWLockShared(this + 5);
  v9 = v2;
  v8 = 0;
  v3 = (*(__int64 (__fastcall **)(PVOID, __int64, int *))(*(_QWORD *)this[3].Ptr + 24LL))(this[3].Ptr, 4LL, &v8);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      39LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\guidedsnapassistcontrol.cpp",
      (const char *)(unsigned int)v3,
      v6);
  }
  v4 = (v8 & 4) != 0 && !LOBYTE(this[6].Ptr);
  if ( v2 )
  {
    ReleaseSRWLockShared(v2);
  }
  return v4;
}
