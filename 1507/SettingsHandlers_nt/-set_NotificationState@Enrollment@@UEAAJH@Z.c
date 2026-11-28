/*
 * XREFs of ?set_NotificationState@Enrollment@@UEAAJH@Z @ 0x1802495A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall Enrollment::set_NotificationState(Enrollment *this)
{
  __int128 v1; // xmm0
  int v2; // esi
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_OWORD *)((char *)this + 28);
  v5 = 0LL;
  v4 = v1;
  v2 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, __int64 *))(EEDBManagerSingleton + 24))(
         &EEDBManagerSingleton,
         &v4,
         &v5);
  if ( v2 >= 0 )
    v2 = (*(__int64 (__fastcall **)(__int64 *, __int64))(EEDBManagerSingleton + 144))(&EEDBManagerSingleton, v5);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v2;
}
