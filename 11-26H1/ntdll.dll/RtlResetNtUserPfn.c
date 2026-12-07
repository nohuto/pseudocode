/*
 * XREFs of RtlResetNtUserPfn
 * Callers:
 *     <none>
 * Callees:
 *     LdrProtectMrdata
 */

__int64 RtlResetNtUserPfn()
{
  if ( !byte_1801DD350 )
  {
    return 3221225485LL;
  }
  if ( !byte_1801C8928 )
  {
    LdrProtectMrdata(0);
    byte_1801DD350 = 0;
    memset64(off_1801DD2C0, (unsigned __int64)UninitUser32Proc, 0x12uLL);
    memset64(NtUserPfn, (unsigned __int64)UninitUser32Proc, 0x18uLL);
    memset64(off_1801DD200, (unsigned __int64)UninitUser32Proc, 0x18uLL);
    LdrProtectMrdata(1);
  }
  return 0LL;
}
