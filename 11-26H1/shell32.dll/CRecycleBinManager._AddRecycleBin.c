/*
 * XREFs of ?_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z
 * Callers:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z
 * Callees:
 *     ?_CheckRegLastEnum@CRecycleBinManager@@AEAAJPEAUIRecycleBin@@@Z
 *     ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z
 *     ?_FindRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@PEA_J@Z
 *     ?_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRecycleBinManager::_AddRecycleBin(
        CRecycleBinManager *a1,
        unsigned int a2,
        const WCHAR *a3,
        struct IRecycleBin **a4)
{
  int RecycleBin; // edi
  __int64 *v9; // r9
  struct IRecycleBin *v10; // rbx
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF

  RecycleBin = CRecycleBinManager::_FindRecycleBin((__int64)a1, a2, a3, a4);
  if ( RecycleBin < 0 )
  {
    if ( a2 != 1
      || (pv = 0LL, (int)GetRecycleBinLocation(1LL, (__int64)a3, (__int64)&pv) < 0)
      || (RecycleBin = CRecycleBinManager::_FindRecycleBinByLocation(a1, (const unsigned __int16 *)pv, a4, v9),
          CoTaskMemFree(pv),
          RecycleBin < 0) )
    {
      pv = 0LL;
      RecycleBin = CRecycleBinManager::_CreateRecycleBin((__int64)a1, (const struct _GUID *)a2, (__int64)a3, &pv);
      if ( RecycleBin >= 0 )
      {
        v10 = (struct IRecycleBin *)pv;
        CRecycleBinManager::_CheckRegLastEnum(a1, (struct IRecycleBin *)pv);
        if ( a4 )
        {
          *a4 = v10;
        }
        else
        {
          (*(void (__fastcall **)(struct IRecycleBin *))(*(_QWORD *)v10 + 16LL))(v10);
        }
      }
    }
  }
  return (unsigned int)RecycleBin;
}
