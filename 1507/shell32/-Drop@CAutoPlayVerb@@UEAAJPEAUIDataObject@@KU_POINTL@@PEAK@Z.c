/*
 * XREFs of ?Drop@CAutoPlayVerb@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18026B690
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHChangeNotifyAutoplayDrive @ 0x180252C8C (SHChangeNotifyAutoplayDrive.c)
 *     DataObj_GetPath @ 0x1804ED918 (DataObj_GetPath.c)
 */

__int64 __fastcall CAutoPlayVerb::Drop(
        CAutoPlayVerb *this,
        struct IDataObject *a2,
        __int64 a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  __int64 result; // rax
  WCHAR pszPath; // [rsp+20h] [rbp-18h] BYREF

  *a5 = 1;
  result = DataObj_GetPath(a2, &pszPath, 4LL);
  if ( (int)result >= 0 )
    return SHChangeNotifyAutoplayDrive(&pszPath);
  return result;
}
