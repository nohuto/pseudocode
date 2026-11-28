/*
 * XREFs of ?GetEnrollment@EEDBManager@@UEAAJU_GUID@@PEAPEAVEnrollment@@@Z @ 0x180245F90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall EEDBManager::GetEnrollment(EEDBManager *this, struct _GUID *a2, struct Enrollment **a3)
{
  __int64 (__fastcall *v3)(EEDBManager *, __int128 *, struct Enrollment **); // rbx
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = *(__int64 (__fastcall **)(EEDBManager *, __int128 *, struct Enrollment **))(*(_QWORD *)this + 40LL);
  v5 = (__int128)*a2;
  return v3(this, &v5, a3);
}
