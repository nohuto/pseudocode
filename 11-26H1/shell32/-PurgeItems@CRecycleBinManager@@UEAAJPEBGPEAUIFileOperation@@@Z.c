/*
 * XREFs of ?PurgeItems@CRecycleBinManager@@UEAAJPEBGPEAUIFileOperation@@@Z @ 0x1803E16E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x180053994 (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x18007D410 (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1802AA970 (__report_rangecheckfailure.c)
 *     ?AddFinishOperation@CRecycleBinFinishOperation@@SAJPEAUIFileOperation@@PEAUIRecycleBinManager@@@Z @ 0x1803E12FC (-AddFinishOperation@CRecycleBinFinishOperation@@SAJPEAUIFileOperation@@PEAUIRecycleBinManager@@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
          ++v7;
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
              _report_rangecheckfailure();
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
