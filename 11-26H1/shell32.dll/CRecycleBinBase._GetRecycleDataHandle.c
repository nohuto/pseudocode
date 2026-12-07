/*
 * XREFs of ?_GetRecycleDataHandle@CRecycleBinBase@@IEAAJPEBGW4RecycleDataOpenFlags@@PEAPEAX@Z
 * Callers:
 *     ?_ReadCompactData@CRecycleBinBase@@IEAAJPEBU_WIN32_FIND_DATAW@@PEAUCompactData@@@Z
 *     ?_WriteRecycleData@CRecycleBinBase@@IEAAJPEBGKPEBXK@Z
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

__int64 __fastcall CRecycleBinBase::_GetRecycleDataHandle(__int64 a1, const WCHAR *a2, int a3, _QWORD *a4)
{
  const WCHAR *v6; // r14
  DWORD v7; // esi
  LPWSTR FileNameW; // rbp
  int v9; // ebx
  WCHAR *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  DWORD v13; // edx
  DWORD v14; // r8d
  HANDLE FileW; // rax
  WCHAR pszPath[264]; // [rsp+40h] [rbp-258h] BYREF

  v6 = a2;
  v7 = 1;
  FileNameW = PathFindFileNameW(a2);
  v9 = -2147024809;
  if ( CompareStringOrdinal(FileNameW, 2, L"$R", -1, 1) == 2 )
  {
    v10 = pszPath;
    v11 = 260LL;
    v12 = 2147483646LL;
    while ( v12 )
    {
      if ( *v6 )
      {
        *v10++ = *v6++;
        --v12;
        if ( --v11 )
        {
          continue;
        }
      }
      if ( !v11 )
      {
        return (unsigned int)-2147024774;
      }
      break;
    }
    *v10 = 0;
    if ( PathRemoveFileSpecW(pszPath) )
    {
      v9 = PathCchAppend(pszPath, 0x104uLL, L"$I");
      if ( v9 >= 0 )
      {
        v9 = StringCchCatW(pszPath, 260LL, FileNameW + 2);
        if ( v9 >= 0 )
        {
          if ( a3 == 2 )
          {
            v13 = 0x40000000;
            v14 = 0;
          }
          else
          {
            v7 = 3;
            v13 = 65537;
            v14 = 5;
          }
          FileW = CreateFileW(pszPath, v13, v14, 0LL, v7, 0, 0LL);
          *a4 = FileW;
          if ( FileW == (HANDLE)-1LL )
          {
            return (unsigned int)ResultFromKnownLastError();
          }
          else
          {
            return 0;
          }
        }
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v9;
}
