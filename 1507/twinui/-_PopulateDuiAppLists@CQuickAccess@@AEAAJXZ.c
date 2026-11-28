/*
 * XREFs of ?_PopulateDuiAppLists@CQuickAccess@@AEAAJXZ @ 0x18043A05C
 * Callers:
 *     ?OnListenedEvent@CQuickAccess@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180439110 (-OnListenedEvent@CQuickAccess@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_CreateDuiTree@CQuickAccess@@AEAAJXZ @ 0x18043997C (-_CreateDuiTree@CQuickAccess@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CQuickAccess::_PopulateDuiAppLists(CQuickAccess *this)
{
  __int64 v1; // r14
  __int64 result; // rax
  __int64 v4; // r14
  __int64 v5; // rbx
  __int64 v6; // rdi
  PROPERTYKEY v7; // [rsp+30h] [rbp-38h] BYREF
  int v8; // [rsp+44h] [rbp-24h]

  v1 = *((_QWORD *)this + 30);
  if ( !v1 || !*((_QWORD *)this + 31) )
    return 2147500037LL;
  result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, int, _QWORD))(**((_QWORD **)this + 11) + 56LL))(
             *((_QWORD *)this + 11),
             v1,
             0LL,
             0LL,
             1,
             *((_QWORD *)this + 27));
  if ( (int)result >= 0 )
  {
    v4 = *((_QWORD *)this + 11);
    v5 = *((_QWORD *)this + 29);
    v6 = *((_QWORD *)this + 31);
    v7 = PKEY_ItemNameDisplay;
    v8 = 1;
    return (*(__int64 (__fastcall **)(__int64, __int64, PROPERTYKEY *, __int64, int, __int64))(*(_QWORD *)v4 + 56LL))(
             v4,
             v6,
             &v7,
             1LL,
             1,
             v5);
  }
  return result;
}
