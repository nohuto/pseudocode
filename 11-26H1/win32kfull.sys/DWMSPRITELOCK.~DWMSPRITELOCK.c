/*
 * XREFs of ??1DWMSPRITELOCK@@QEAA@XZ
 * Callers:
 *     GreUpdateSpriteVisRgn
 * Callees:
 *     ??$GrepReleaseLockValidate@$05@@YAXXZ
 */

void __fastcall DWMSPRITELOCK::~DWMSPRITELOCK(DWMSPRITELOCK *this)
{
  __int64 v1; // rbx

  if ( *(_DWORD *)this )
  {
    v1 = *(_QWORD *)Gre::Base::Globals(this);
    EtwTraceGreLockReleaseSemaphore((__int64)L"Sprite", v1 + 1040);
    GrepReleaseLockValidate<6>();
    GreReleaseSemaphoreExclusiveInternal(v1 + 1040);
  }
}
