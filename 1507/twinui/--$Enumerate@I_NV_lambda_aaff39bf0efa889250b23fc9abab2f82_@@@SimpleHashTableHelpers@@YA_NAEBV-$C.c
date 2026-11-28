/*
 * XREFs of ??$Enumerate@I_NV_lambda_aaff39bf0efa889250b23fc9abab2f82_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_aaff39bf0efa889250b23fc9abab2f82_@@@Z @ 0x18058A584
 * Callers:
 *     ?_UpdateTileLayering@CTileController@@AEAAJXZ @ 0x180115748 (-_UpdateTileLayering@CTileController@@AEAAJXZ.c)
 *     ?_NotifyModelAboutRealization@CTileController@@AEAAJXZ @ 0x180115A8C (-_NotifyModelAboutRealization@CTileController@@AEAAJXZ.c)
 * Callees:
 *     ?AddRef@CGridTileElement@@UEAAKXZ @ 0x1801608A0 (-AddRef@CGridTileElement@@UEAAKXZ.c)
 */

char __fastcall SimpleHashTableHelpers::Enumerate<unsigned int,bool,_lambda_aaff39bf0efa889250b23fc9abab2f82_>(
        __int64 a1,
        __int64 a2)
{
  char v2; // bl
  int v4; // edx
  unsigned int v5; // edi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v7 = a2;
  v4 = 1;
  v8 = &v7;
  if ( !*(_QWORD *)(a1 + 16) )
    return 1;
  v5 = 0;
  do
  {
    if ( v5 >= *(_DWORD *)(a1 + 4) )
      break;
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 16) + 12LL * v5) == 1 )
      v4 = CGridTileElement::AddRef(&v8);
    ++v5;
  }
  while ( v4 );
  if ( v4 )
    return 1;
  return v2;
}
