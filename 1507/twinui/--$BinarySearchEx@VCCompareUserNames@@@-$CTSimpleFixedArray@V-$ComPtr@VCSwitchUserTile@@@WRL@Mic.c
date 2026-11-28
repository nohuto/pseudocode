/*
 * XREFs of ??$BinarySearchEx@VCCompareUserNames@@@?$CTSimpleFixedArray@V?$ComPtr@VCSwitchUserTile@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCSwitchUserTile@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareUserNames@@AEBV?$ComPtr@VCSwitchUserTile@@@WRL@Microsoft@@PEA_K@Z @ 0x180306FF4
 * Callers:
 *     ?_InsertUser@CSwitchUserList@@AEAAJPEAUIPropertyStore@@PEAUIUserTileStore@@PEAUIWICImagingFactory@@@Z @ 0x18030D47C (-_InsertUser@CSwitchUserList@@AEAAJPEAUIPropertyStore@@PEAUIUserTileStore@@PEAUIWICImagingFactor.c)
 * Callees:
 *     ?Compare@CCompareUserNames@@QEBAHAEBV?$ComPtr@VCSwitchUserTile@@@WRL@Microsoft@@0@Z @ 0x18030737C (-Compare@CCompareUserNames@@QEBAHAEBV-$ComPtr@VCSwitchUserTile@@@WRL@Microsoft@@0@Z.c)
 */

__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<CSwitchUserTile>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CSwitchUserTile>>>::BinarySearchEx<CCompareUserNames>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 *a4)
{
  __int64 v4; // rax
  int v8; // edi
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rbx
  int v12; // eax

  *a4 = 0LL;
  v4 = a1[1];
  v8 = -2147319765;
  if ( !v4 )
    return (unsigned int)v8;
  v9 = 0LL;
  v10 = v4 - 1;
  v8 = 0;
  while ( 1 )
  {
    v11 = (v10 + v9) >> 1;
    v12 = CCompareUserNames::Compare(a1, *a1 + 8 * v11, a3);
    if ( v12 > 0 )
    {
      if ( v11 )
        v10 = v11 - 1;
      else
        v8 = -2147319765;
      goto LABEL_9;
    }
    if ( v12 >= 0 )
      break;
    v9 = v11 + 1;
LABEL_9:
    if ( v10 < v9 )
      v8 = -2147319765;
    if ( v8 < 0 )
    {
      if ( v12 < 0 )
        v11 = v9;
      goto LABEL_18;
    }
  }
  for ( ; v11; --v11 )
  {
    if ( (unsigned int)CCompareUserNames::Compare(a1, *a1 - 8LL + 8 * v11, a3) )
      break;
  }
LABEL_18:
  *a4 = v11;
  return (unsigned int)v8;
}
