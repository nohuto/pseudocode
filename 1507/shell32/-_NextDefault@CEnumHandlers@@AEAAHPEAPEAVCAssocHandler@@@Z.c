/*
 * XREFs of ?_NextDefault@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z @ 0x180002C5C
 * Callers:
 *     ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x1800027A0 (-Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z.c)
 * Callees:
 *     ?_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x1800026E8 (-_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 *     SHRegGetStringExW @ 0x1800B28F0 (SHRegGetStringExW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CEnumHandlers::_NextDefault(CEnumHandlers *this, struct CAssocHandler **a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rdx
  _WORD v7[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = 0;
  *a2 = 0LL;
  if ( !*((_DWORD *)this + 180) )
  {
    v5 = *((_QWORD *)this + 2);
    if ( v5 )
    {
      if ( (int)SHRegGetStringExW(0x80000000, v5, 0, 2, (__int64)v7, 260) >= 0 && v7[0] )
        LOBYTE(v2) = (int)_CreateAssocHandler(1u, *((_QWORD *)this + 2), (__int64)v7, a2) >= 0;
      *((_DWORD *)this + 180) = 1;
    }
  }
  return v2;
}
