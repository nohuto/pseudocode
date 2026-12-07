/*
 * XREFs of ?PurgeItems@CRecycleBinManager@@UEAAJPEBGPEAUIFileOperation@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ
 *     ?AddFinishOperation@CRecycleBinFinishOperation@@SAJPEAUIFileOperation@@PEAUIRecycleBinManager@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRecycleBinManager::PurgeItems(
        CRecycleBinManager *this,
        unsigned __int16 *a2,
        struct IFileOperation *a3)
{
  unsigned __int16 *v4; // rsi
  int v6; // edi
  __int64 v7; // rbp
  unsigned __int64 v8; // rcx
  struct IRecycleBin *v9; // rbx
  struct IRecycleBin *v11; // [rsp+20h] [rbp-268h] BYREF
  WCHAR pszFirst[264]; // [rsp+30h] [rbp-258h] BYREF

  v4 = a2;
  v6 = -2147024809;
  if ( a2 )
  {
    v6 = CRecycleBinManager::_InitializeAllBins(this);
    if ( v6 >= 0 )
    {
      v6 = 1;
      while ( v6 >= 0 && *v4 )
      {
        v7 = -1LL;
        do
        {
          ++v7;
        }
        while ( v4[v7] );
        v6 = StringCchCopyW(pszFirst, 0x104uLL, v4);
        if ( v6 >= 0 )
        {
          v11 = 0LL;
          v6 = CRecycleBinManager::_DiscoverRecycleBin(this, pszFirst, &v11);
          if ( v6 >= 0 )
          {
            v8 = 2 * v7 + 2;
            if ( v8 >= 0x20A )
            {
              _report_rangecheckfailure();
            }
            v9 = v11;
            *(WCHAR *)((char *)pszFirst + v8) = 0;
            v6 = (*(__int64 (__fastcall **)(struct IRecycleBin *, WCHAR *, struct IFileOperation *))(*(_QWORD *)v9 + 72LL))(
                   v9,
                   pszFirst,
                   a3);
            (*(void (__fastcall **)(struct IRecycleBin *))(*(_QWORD *)v9 + 16LL))(v9);
          }
        }
        v4 += v7 + 1;
      }
      CRecycleBinFinishOperation::AddFinishOperation(a3, this);
    }
  }
  return (unsigned int)v6;
}
