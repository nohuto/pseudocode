/*
 * XREFs of ?ApplyToPropVariant@CApplyDateChange@@UEAAJAEBUtagPROPVARIANT@@PEAU2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     InitPropVariantFromFileTimeEx
 *     ResultFromKnownLastError
 */

__int64 __fastcall CApplyDateChange::ApplyToPropVariant(
        CApplyDateChange *this,
        const struct tagPROPVARIANT *a2,
        struct tagPROPVARIANT *a3)
{
  __int64 result; // rax
  unsigned __int64 v6; // rcx
  FILETIME pftOut; // [rsp+20h] [rbp-40h] BYREF
  _SYSTEMTIME v8; // [rsp+28h] [rbp-38h] BYREF
  _FILETIME FileTime; // [rsp+38h] [rbp-28h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+40h] [rbp-20h] BYREF

  if ( a2->vt != 64 )
  {
    goto LABEL_10;
  }
  pftOut = 0LL;
  if ( PropVariantToFileTime(a2, 1, &pftOut) < 0 )
  {
    goto LABEL_10;
  }
  SystemTime = 0LL;
  if ( !FileTimeToSystemTime(&pftOut, &SystemTime) && ResultFromKnownLastError() < 0 )
  {
    goto LABEL_10;
  }
  if ( (v8 = 0LL, !FileTimeToSystemTime((const FILETIME *)this + 4, &v8)) && ResultFromKnownLastError() < 0
    || (v8.wHour = SystemTime.wHour,
        v8.wMinute = SystemTime.wMinute,
        v8.wSecond = SystemTime.wSecond,
        v8.wMilliseconds = SystemTime.wMilliseconds,
        FileTime = 0LL,
        !SystemTimeToFileTime(&v8, &FileTime))
    && ResultFromKnownLastError() < 0
    || (result = InitPropVariantFromFileTimeEx(&FileTime, (__int64)a2, 257, (__int64)a3), (int)result < 0) )
  {
LABEL_10:
    pftOut = (FILETIME)*((_QWORD *)this + 4);
    v6 = *((_QWORD *)this + 5) + (pftOut.dwLowDateTime | (HIDWORD(*(unsigned __int64 *)&pftOut) << 32));
    pftOut.dwLowDateTime += *((_DWORD *)this + 10);
    pftOut.dwHighDateTime = HIDWORD(v6);
    result = InitPropVariantFromFileTimeEx(&pftOut, (__int64)a2, 257, (__int64)a3);
    *((_QWORD *)this + 5) += 10LL;
  }
  return result;
}
