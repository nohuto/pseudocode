/*
 * XREFs of ?ShouldBeExpired@CTileExpiryStatus@@QEBA_NAEBU_FILETIME@@@Z @ 0x18059014C
 * Callers:
 *     _lambda_3cb855b49cd3765d8095fcac91afa934_::operator() @ 0x18058AFD0 (_lambda_3cb855b49cd3765d8095fcac91afa934_--operator().c)
 *     _lambda_d67f9020bb2324e8204b9e7faf2d38a6_::operator() @ 0x18058B660 (_lambda_d67f9020bb2324e8204b9e7faf2d38a6_--operator().c)
 * Callees:
 *     <none>
 */

bool __fastcall CTileExpiryStatus::ShouldBeExpired(FILETIME *lpFileTime2, FILETIME *lpFileTime1)
{
  char v2; // bl

  v2 = 0;
  if ( !LOBYTE(lpFileTime2[1].dwLowDateTime) )
    return CompareFileTime(lpFileTime1, lpFileTime2) >= 0;
  return v2;
}
