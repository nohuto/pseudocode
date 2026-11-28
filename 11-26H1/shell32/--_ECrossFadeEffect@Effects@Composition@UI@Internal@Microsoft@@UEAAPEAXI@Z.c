/*
 * XREFs of ??_ECrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@UEAAPEAXI@Z @ 0x180049A10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@UEAA@XZ @ 0x180049A4C (--1CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect *__fastcall Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect::`vector deleting destructor'(
        Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect *this,
        char a2)
{
  Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect::~CrossFadeEffect(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
