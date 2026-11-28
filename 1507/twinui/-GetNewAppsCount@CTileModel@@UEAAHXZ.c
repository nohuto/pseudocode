/*
 * XREFs of ?GetNewAppsCount@CTileModel@@UEAAHXZ @ 0x1802B45E0
 * Callers:
 *     ?OnItemInstallHint@CTileModel@@UEAAXXZ @ 0x1802B4F50 (-OnItemInstallHint@CTileModel@@UEAAXXZ.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetAllAppsViewProperties@CTileModel@@UEAAJIPEAULAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES@@@Z @ 0x1802B4380 (-GetAllAppsViewProperties@CTileModel@@UEAAJIPEAULAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES@@@Z.c)
 *     ?ShouldShowGoldBarOnTile@@YA_NPEBGAEBULAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES@@@Z @ 0x18057C5A4 (-ShouldShowGoldBarOnTile@@YA_NPEBGAEBULAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES@@@Z.c)
 */

__int64 __fastcall CTileModel::GetNewAppsCount(CTileModel *this)
{
  __int64 v1; // rdi
  unsigned int v2; // r14d
  unsigned __int64 i; // rsi
  __int64 v5; // rdi
  const unsigned __int16 *v6; // rcx
  LPVOID pv; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9; // [rsp+28h] [rbp-38h] BYREF
  unsigned __int64 v10; // [rsp+30h] [rbp-30h]
  __int64 v11; // [rsp+38h] [rbp-28h]
  __int64 v12; // [rsp+40h] [rbp-20h]
  _BYTE v13[16]; // [rsp+48h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 10);
  v2 = 0;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v1 + 32LL))(v1, &v9) >= 0 )
  {
    for ( i = 0LL; i < v10; ++i )
    {
      if ( (int)CTileModel::GetAllAppsViewProperties(
                  this,
                  *(_DWORD *)(v9 + 4 * i),
                  (struct LAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES *)v13) >= 0 )
      {
        pv = 0LL;
        v5 = *((_QWORD *)this + 12);
        CoTaskMemFree(0LL);
        if ( (*(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v5 + 32LL))(
               v5,
               *(unsigned int *)(v9 + 4 * i),
               &pv) >= 0
          && ShouldShowGoldBarOnTile(v6, (const struct LAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES *)v13) )
        {
          ++v2;
        }
        CoTaskMemFree(pv);
      }
    }
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v9);
  return v2;
}
