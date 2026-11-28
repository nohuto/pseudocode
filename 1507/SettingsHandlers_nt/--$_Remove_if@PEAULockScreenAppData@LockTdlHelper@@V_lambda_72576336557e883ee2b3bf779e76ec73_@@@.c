/*
 * XREFs of ??$_Remove_if@PEAULockScreenAppData@LockTdlHelper@@V_lambda_72576336557e883ee2b3bf779e76ec73_@@@std@@YAPEAULockScreenAppData@LockTdlHelper@@PEAU12@0V_lambda_72576336557e883ee2b3bf779e76ec73_@@@Z @ 0x18024CA30
 * Callers:
 *     _lambda_12b2c54609b1e28598fea8712b993565_::operator() @ 0x18024CE04 (_lambda_12b2c54609b1e28598fea8712b993565_--operator().c)
 * Callees:
 *     ??4LockScreenAppData@LockTdlHelper@@QEAAAEAU01@AEBU01@@Z @ 0x18024CD64 (--4LockScreenAppData@LockTdlHelper@@QEAAAEAU01@AEBU01@@Z.c)
 */

__int64 __fastcall std::_Remove_if<LockTdlHelper::LockScreenAppData *,_lambda_72576336557e883ee2b3bf779e76ec73_>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdi
  __int64 i; // rbx
  __int64 v5; // rcx

  v3 = a1;
  for ( i = a1 + 176; i != a2; i += 176LL )
  {
    if ( *(_DWORD *)(i + 164) )
    {
      v5 = v3;
      v3 += 176LL;
      LockTdlHelper::LockScreenAppData::operator=(v5, i);
    }
  }
  return v3;
}
