/*
 * XREFs of ?SetCachedDpiScaleValue@DC@@QEAAXJ@Z
 * Callers:
 *     ?InitXform@DC@@QEAAPEAUMATRIX@@K@Z
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?QuickInitXform@DC@@QEAA?AVEXFORMOBJ@@K@Z
 *     ?vClearDpiScaling@DC@@QEAAXXZ
 *     ?vDisableDpiScaleTransform@DC@@QEAAXXZ
 *     ?vUpdateCachedDPIScaleValue@DC@@QEAAXXZ
 * Callees:
 *     ?GreAcquirePushLockShared@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?GreDecodeUserModePointer@@YAPEAXPEAX@Z
 *     ?GreReleasePushLockShared@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?PentryFromPobj@DC@@QEAAPEAU_ENTRY@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

void __fastcall DC::SetCachedDpiScaleValue(DC *this, int a2)
{
  char *v4; // r14
  __int64 v5; // rdi
  struct _ENTRY *v6; // r15
  unsigned __int64 *v7; // rbx
  unsigned int v8; // edi
  __int64 v9; // rax

  v4 = (char *)this + 976;
  if ( *(_DWORD *)(*((_QWORD *)this + 122) + 136LL) != a2 )
  {
    v5 = *(_QWORD *)(W32GetSessionState() + 88);
    v6 = DC::PentryFromPobj(this, (struct Gre::Base::SESSION_GLOBALS *)v5);
    if ( v6 )
    {
      v7 = (unsigned __int64 *)(v5 + 2264);
      if ( v5 != -2264 )
      {
        GreAcquirePushLockShared((PULONG_PTR)(v5 + 2264));
      }
      v8 = *((_DWORD *)v6 + 2) & 0xFFFFFFFE;
      if ( v8 == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
      {
        v9 = GreDecodeUserModePointer(*((void **)v6 + 2));
        if ( v9 )
        {
          *(_DWORD *)(v9 + 136) = a2;
        }
      }
      if ( v7 )
      {
        GreReleasePushLockShared(v7);
      }
    }
    *(_DWORD *)(*(_QWORD *)v4 + 136LL) = a2;
  }
}
