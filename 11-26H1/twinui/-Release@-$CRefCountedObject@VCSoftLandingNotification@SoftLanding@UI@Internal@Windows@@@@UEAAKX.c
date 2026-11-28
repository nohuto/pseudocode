/*
 * XREFs of ?Release@?$CRefCountedObject@VCSoftLandingNotification@SoftLanding@UI@Internal@Windows@@@@UEAAKXZ @ 0x18033E7D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@QEAA@XZ @ 0x18033CE74 (--1CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@QEAA@XZ.c)
 */

__int64 __fastcall CRefCountedObject<Windows::Internal::UI::SoftLanding::CSoftLandingNotification>::Release(
        volatile signed __int32 *a1)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(a1 + 16);
  if ( !v2 && a1 )
  {
    Windows::Internal::UI::SoftLanding::CSoftLandingNotification::~CSoftLandingNotification((Windows::Internal::UI::SoftLanding::CSoftLandingNotification *)(a1 + 2));
    operator delete((void *)a1, (const struct std::nothrow_t *)0x48);
  }
  return v2;
}
