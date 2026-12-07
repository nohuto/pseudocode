/*
 * XREFs of ?WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z
 * Callers:
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z
 * Callees:
 *     ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z
 *     ?PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z
 *     __security_check_cookie
 */

__int64 __fastcall CAppPathReader::WantsUrlForCacheFile(LPCWCH *this, const unsigned __int16 *a2)
{
  unsigned int v3; // ebx
  WCHAR String2[264]; // [rsp+30h] [rbp-228h] BYREF

  v3 = 0;
  if ( CAppPathReader::DoesValueExist((HKEY *)this, a2)
    && (unsigned int)CAppPathReader::PathToAppPath((HKEY *)this, String2) )
  {
    LOBYTE(v3) = CompareStringOrdinal(this[4], -1, String2, -1, 1) == 2;
  }
  return v3;
}
