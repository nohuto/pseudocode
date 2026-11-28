/*
 * XREFs of ?SetViewPosition@CDisplayData@@UEAAJHPEAUtagPOINT@@@Z @ 0x1800CC730
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall CDisplayData::SetViewPosition(CDisplayData *this, unsigned int a2, struct tagPOINT *a3)
{
  __int64 result; // rax
  LONG y; // r9d
  __int64 v8; // rax
  __int64 (__fastcall *v9)(CDisplayData *, _QWORD, _DWORD *); // rbx
  _DWORD v10[2]; // [rsp+20h] [rbp-38h] BYREF
  _DWORD v11[4]; // [rsp+28h] [rbp-30h] BYREF

  result = (*(__int64 (__fastcall **)(CDisplayData *, _QWORD, _DWORD *, _QWORD))(*(_QWORD *)this + 168LL))(
             this,
             a2,
             v10,
             0LL);
  if ( (int)result >= 0 )
  {
    y = a3->y;
    v8 = *(_QWORD *)this;
    v11[0] = a3->x;
    v11[2] = v10[0] + v11[0];
    v9 = *(__int64 (__fastcall **)(CDisplayData *, _QWORD, _DWORD *))(v8 + 112);
    v11[3] = y + v10[1];
    v11[1] = y;
    return v9(this, a2, v11);
  }
  return result;
}
