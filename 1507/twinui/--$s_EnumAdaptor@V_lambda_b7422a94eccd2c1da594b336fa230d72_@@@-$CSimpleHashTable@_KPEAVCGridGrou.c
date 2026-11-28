/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_b7422a94eccd2c1da594b336fa230d72_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_b7422a94eccd2c1da594b336fa230d72_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC730
 * Callers:
 *     ??$Enumerate@_KPEAVCGridGroup@@V_lambda_51d71bad04b8fd4e3a831f0dbb4786d5_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_51d71bad04b8fd4e3a831f0dbb4786d5_@@@Z @ 0x1802CB34C (--$Enumerate@_KPEAVCGridGroup@@V_lambda_51d71bad04b8fd4e3a831f0dbb4786d5_@@@SimpleHashTableHelpe.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_214c05f09a2f341b8acdd54d8af55fcb_@@@?$CSimpleHashTable@IPEAVCGridTower@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_214c05f09a2f341b8acdd54d8af55fcb_@@AEBIAEAPEAVCGridTower@@@Z @ 0x1802E512C (--$s_EnumAdaptor@V_lambda_214c05f09a2f341b8acdd54d8af55fcb_@@@-$CSimpleHashTable@IPEAVCGridTower.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_b7422a94eccd2c1da594b336fa230d72_>(
        char ****a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v3; // rdi
  bool v4; // zf
  char v5; // cl
  int v6; // eax
  unsigned int v7; // ebx
  _DWORD *v8; // rdx
  __int64 *v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF
  __int64 **v12; // [rsp+50h] [rbp+18h] BYREF
  __int64 ***v13; // [rsp+58h] [rbp+20h] BYREF

  v11 = a2;
  v3 = *a3;
  v4 = *(_QWORD *)(*a3 + 232) == 0LL;
  v5 = ****a1;
  v10 = &v11;
  v12 = &v10;
  v13 = &v12;
  v6 = 1;
  LOBYTE(v11) = v5;
  if ( !v4 )
  {
    v7 = 0;
    do
    {
      if ( v7 >= *(_DWORD *)(v3 + 220) )
        break;
      v8 = (_DWORD *)(*(_QWORD *)(v3 + 232) + 16LL * v7);
      if ( *v8 == 1 )
        v6 = CSimpleHashTable<unsigned int,CGridTower *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_214c05f09a2f341b8acdd54d8af55fcb_>(
               &v13,
               v8 + 1,
               v8 + 2);
      ++v7;
    }
    while ( v6 );
  }
  return 1LL;
}
