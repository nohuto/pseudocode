/*
 * XREFs of ?_ReadCompactData@CRecycleBinBase@@IEAAJPEBU_WIN32_FIND_DATAW@@PEAUCompactData@@@Z
 * Callers:
 *     ?NextCompactData@CRecycleBinBaseEnum@@QEAAJPEAUCompactData@@PEAU_WIN32_FIND_DATAW@@@Z
 *     ?NextSizeData@CRecycleBinBaseEnum@@QEAAJPEA_K@Z
 * Callees:
 *     ?_GetRecycleDataHandle@CRecycleBinBase@@IEAAJPEBGW4RecycleDataOpenFlags@@PEAPEAX@Z
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

__int64 __fastcall CRecycleBinBase::_ReadCompactData(
        CRecycleBinBase *this,
        const struct _WIN32_FIND_DATAW *a2,
        _FILETIME *a3)
{
  int RecycleDataHandle; // edi
  FILETIME ftLastWriteTime; // rax
  DWORD NumberOfBytesRead; // [rsp+30h] [rbp-38h] BYREF
  HANDLE hFile[2]; // [rsp+38h] [rbp-30h] BYREF

  hFile[0] = 0LL;
  RecycleDataHandle = CRecycleBinBase::_GetRecycleDataHandle((__int64)this, a2->cFileName, 0, hFile);
  if ( RecycleDataHandle < 0 )
  {
    goto LABEL_10;
  }
  NumberOfBytesRead = 0;
  if ( ReadFile(hFile[0], a3, 0x18u, &NumberOfBytesRead, 0LL)
    || (RecycleDataHandle = ResultFromKnownLastError(), RecycleDataHandle >= 0) )
  {
    if ( NumberOfBytesRead == 24 && a3->dwLowDateTime )
    {
      RecycleDataHandle = 0;
    }
    else
    {
      RecycleDataHandle = -2147467259;
    }
  }
  CloseHandle(hFile[0]);
  if ( RecycleDataHandle < 0 )
  {
LABEL_10:
    if ( (a2->dwFileAttributes & 0x10) == 0 )
    {
      a3->dwLowDateTime = 2;
      a3[1] = (_FILETIME)GetFileSizeOnDisk((__int64)a2, (__int64)a2->cFileName);
      if ( a2->ftLastWriteTime.dwLowDateTime && a2->ftLastWriteTime.dwHighDateTime )
      {
        ftLastWriteTime = a2->ftLastWriteTime;
      }
      else
      {
        if ( !a2->ftCreationTime.dwLowDateTime || !a2->ftCreationTime.dwHighDateTime )
        {
          *(_OWORD *)hFile = 0LL;
          GetSystemTime((LPSYSTEMTIME)hFile);
          SystemTimeToFileTime((const SYSTEMTIME *)hFile, a3 + 2);
          return 0;
        }
        ftLastWriteTime = a2->ftCreationTime;
      }
      a3[2] = ftLastWriteTime;
      return 0;
    }
  }
  return (unsigned int)RecycleDataHandle;
}
