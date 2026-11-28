/*
 * XREFs of ?_OnGetDispInfo@CMenuStaticToolbar@@IEAAXPEAUtagNMHDR@@H@Z @ 0x180237DA4
 * Callers:
 *     ?_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x1800D1820 (-_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z @ 0x1801484E0 (-CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CMenuStaticToolbar::_OnGetDispInfo(CMenuStaticToolbar *this, struct tagNMHDR *a2)
{
  int hwndFrom_high; // edx
  HWND hwndFrom; // rcx
  __int64 v5[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( ((__int64)a2[1].hwndFrom & 1) != 0 )
  {
    if ( (*((_BYTE *)this + 120) & 2) == 0
      || (hwndFrom_high = HIDWORD(a2[1].hwndFrom),
          *(_OWORD *)v5 = 0LL,
          LODWORD(v5[0]) = 4,
          (unsigned int)CMenuStaticToolbar::CallCB(this, hwndFrom_high, 5u, 0LL, (__int64)v5)) )
    {
      a2[1].code = -1;
    }
    else
    {
      a2[1].code = HIDWORD(v5[1]);
    }
  }
  if ( ((__int64)a2[1].hwndFrom & 2) != 0 )
  {
    hwndFrom = a2[2].hwndFrom;
    if ( hwndFrom )
      *(_WORD *)hwndFrom = 0;
  }
  LODWORD(a2[1].hwndFrom) |= 0x10000000u;
}
