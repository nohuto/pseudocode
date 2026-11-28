/*
 * XREFs of ?Next@CRecycleBinEnumMgr@@UEAAJKPEAUtagDELETEDITEM@@PEAK@Z @ 0x1801DAC70
 * Callers:
 *     <none>
 * Callees:
 *     ?_NextBin@CRecycleBinEnumMgr@@AEAAJXZ @ 0x1801DEFB8 (-_NextBin@CRecycleBinEnumMgr@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRecycleBinEnumMgr::Next(
        CRecycleBinEnumMgr *this,
        unsigned int a2,
        struct tagDELETEDITEM *a3,
        unsigned int *a4)
{
  unsigned int Bin; // ecx
  __int64 v10; // r10
  int v11; // eax
  unsigned int v12; // [rsp+30h] [rbp-38h] BYREF

  if ( a4 )
    *a4 = 0;
  if ( (*((_BYTE *)this + 24) & 0x40) == 0 )
    return 1LL;
  Bin = 0;
  if ( *((_QWORD *)this + 4) )
    goto LABEL_7;
  while ( 1 )
  {
    Bin = CRecycleBinEnumMgr::_NextBin(this);
LABEL_7:
    if ( Bin )
      break;
    v10 = *((_QWORD *)this + 4);
    if ( !v10 )
      break;
    v12 = 0;
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct tagDELETEDITEM *, unsigned int *))(*(_QWORD *)v10 + 24LL))(
            v10,
            a2,
            a3,
            &v12);
    Bin = v11;
    if ( v11 != 1 && v11 != -2147024894 && v11 != -2147024891 )
    {
      if ( v11 >= 0 )
      {
        if ( a4 )
          *a4 = v12;
      }
      return Bin;
    }
  }
  return Bin;
}
