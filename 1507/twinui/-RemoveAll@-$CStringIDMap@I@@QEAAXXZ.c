/*
 * XREFs of ?RemoveAll@?$CStringIDMap@I@@QEAAXXZ @ 0x180327BDC
 * Callers:
 *     ??1?$CStringIDMap@I@@QEAA@XZ @ 0x1803266EC (--1-$CStringIDMap@I@@QEAA@XZ.c)
 *     ??_ECAppIDMap@@EEAAPEAXI@Z @ 0x18057AE70 (--_ECAppIDMap@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?RemoveAll@?$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1800FCAD0 (-RemoveAll@-$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCom.c)
 *     ?RemoveAll@?$CSimpleHashTable@IPEAGV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1802D11A4 (-RemoveAll@-$CSimpleHashTable@IPEAGV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultRe.c)
 *     ??$s_EnumAdaptor@V_lambda_8e366753c799358dfd8cb3c4dfa5a3d7_@@@?$CSimpleHashTable@IPEAGV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_8e366753c799358dfd8cb3c4dfa5a3d7_@@AEBIAEAPEAG@Z @ 0x180326698 (--$s_EnumAdaptor@V_lambda_8e366753c799358dfd8cb3c4dfa5a3d7_@@@-$CSimpleHashTable@IPEAGV-$CDefaul.c)
 */

void __fastcall CStringIDMap<unsigned int>::RemoveAll(__int64 a1)
{
  bool v2; // zf
  int v3; // eax
  unsigned int v4; // edi
  __int64 v5; // rdx
  char v6; // [rsp+30h] [rbp+8h] BYREF
  char *v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 16) == 0LL;
  v6 = 0;
  v7 = &v6;
  v3 = 1;
  if ( !v2 )
  {
    v4 = 0;
    do
    {
      if ( v4 >= *(_DWORD *)(a1 + 4) )
        break;
      v5 = *(_QWORD *)(a1 + 16) + 16LL * v4;
      if ( *(_DWORD *)v5 == 1 )
        v3 = CSimpleHashTable<unsigned int,unsigned short *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_8e366753c799358dfd8cb3c4dfa5a3d7_>(
               (__int64)&v7,
               v5 + 4,
               (LPVOID *)(v5 + 8));
      ++v4;
    }
    while ( v3 );
  }
  CSimpleHashTable<unsigned int,unsigned short *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(a1);
  CSimpleHashTable<unsigned short const *,unsigned int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(a1 + 24);
}
