/*
 * XREFs of ?isAdministrator@?A0x539c20e3@@YA_NPEAX@Z @ 0x18050376C
 * Callers:
 *     ?queryLockdownMode@?A0x539c20e3@@YA?AW4_LOCKDOWN_MODE@1@W4_LOCKDOWN_FEATURE@1@PEAX@Z @ 0x1800544C4 (-queryLockdownMode@-A0x539c20e3@@YA-AW4_LOCKDOWN_MODE@1@W4_LOCKDOWN_FEATURE@1@PEAX@Z.c)
 * Callees:
 *     ??1TokenGroup@mslib@@QEAA@XZ @ 0x180056F44 (--1TokenGroup@mslib@@QEAA@XZ.c)
 *     ?ContainsAdministrators@TokenGroup@mslib@@QEAAJXZ @ 0x1805034B0 (-ContainsAdministrators@TokenGroup@mslib@@QEAAJXZ.c)
 *     ?Init@TokenGroup@mslib@@QEAAJPEAX@Z @ 0x18050357C (-Init@TokenGroup@mslib@@QEAAJPEAX@Z.c)
 */

bool __fastcall `anonymous namespace'::isAdministrator(_anonymous_namespace_ *this, void *a2)
{
  bool v2; // bl
  void *v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  v2 = mslib::TokenGroup::Init((mslib::TokenGroup *)&v4, this) < 0
    || (unsigned int)mslib::TokenGroup::ContainsAdministrators((mslib::TokenGroup *)&v4) != 1;
  mslib::TokenGroup::~TokenGroup(&v4);
  return v2;
}
