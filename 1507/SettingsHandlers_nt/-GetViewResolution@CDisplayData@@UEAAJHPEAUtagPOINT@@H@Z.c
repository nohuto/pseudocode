/*
 * XREFs of ?GetViewResolution@CDisplayData@@UEAAJHPEAUtagPOINT@@H@Z @ 0x1800CB210
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall CDisplayData::GetViewResolution(
        CDisplayData *this,
        unsigned int a2,
        struct tagPOINT *a3,
        unsigned int a4)
{
  __int64 result; // rax
  _DWORD v6[4]; // [rsp+20h] [rbp-48h] BYREF

  result = (*(__int64 (__fastcall **)(CDisplayData *, _QWORD, _DWORD *, _QWORD))(*(_QWORD *)this + 160LL))(
             this,
             a2,
             v6,
             a4);
  if ( (int)result >= 0 )
  {
    a3->x = v6[2] - v6[0];
    a3->y = v6[3] - v6[1];
  }
  return result;
}
