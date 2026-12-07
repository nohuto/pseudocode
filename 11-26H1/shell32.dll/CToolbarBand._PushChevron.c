/*
 * XREFs of ?_PushChevron@CToolbarBand@@IEAAJH@Z
 * Callers:
 *     ?_OnHotItemChange@CToolbarBand@@IEAA_JPEAUtagNMTBHOTITEM@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CToolbarBand::_PushChevron(CToolbarBand *this, int a2)
{
  __int64 v2; // r9
  __int64 v4; // rcx
  __int128 v5; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+40h] [rbp-18h]

  v2 = *((unsigned int *)this + 23);
  if ( (_DWORD)v2 == -1 )
  {
    return 2147549183LL;
  }
  v4 = *((_QWORD *)this + 1);
  v6 = 0LL;
  v5 = 0LL;
  LOWORD(v5) = 3;
  DWORD2(v5) = -(a2 != 0) - 1;
  return IUnknown_Exec(v4, (__int64)&IID_IDeskBand, 3LL, v2, (__int64)&v5, 0LL);
}
