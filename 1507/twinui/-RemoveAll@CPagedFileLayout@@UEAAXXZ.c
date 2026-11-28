/*
 * XREFs of ?RemoveAll@CPagedFileLayout@@UEAAXXZ @ 0x180598F10
 * Callers:
 *     ??_GCPagedFileLayout@@EEAAPEAXI@Z @ 0x180597FF0 (--_GCPagedFileLayout@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?RemoveAll@?$CSimpleHashTable@IPEAGV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1802D11A4 (-RemoveAll@-$CSimpleHashTable@IPEAGV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultRe.c)
 *     ??$s_EnumAdaptor@V_lambda_0ce3d9530901db189b867bbacd09014a_@@@?$CSimpleHashTable@IPEAVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_0ce3d9530901db189b867bbacd09014a_@@AEBIAEAPEAVCTileLayoutData@@@Z @ 0x180597E64 (--$s_EnumAdaptor@V_lambda_0ce3d9530901db189b867bbacd09014a_@@@-$CSimpleHashTable@IPEAVCTileLayou.c)
 *     ?Destroy@?$CDSA_Base@I@@QEAAHXZ @ 0x180598278 (-Destroy@-$CDSA_Base@I@@QEAAHXZ.c)
 */

void __fastcall CPagedFileLayout::RemoveAll(CPagedFileLayout *this)
{
  bool v1; // zf
  int v3; // eax
  unsigned int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v7; // [rsp+38h] [rbp+10h] BYREF

  *((_BYTE *)this + 36) = 1;
  v1 = *((_QWORD *)this + 7) == 0LL;
  v7 = &v6;
  v3 = 1;
  if ( !v1 )
  {
    v4 = 0;
    do
    {
      if ( v4 >= *((_DWORD *)this + 11) )
        break;
      v5 = *((_QWORD *)this + 7) + 16LL * v4;
      if ( *(_DWORD *)v5 == 1 )
        v3 = CSimpleHashTable<unsigned int,CTileLayoutData *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_0ce3d9530901db189b867bbacd09014a_>(
               (__int64)&v7,
               v5 + 4,
               (void **)(v5 + 8));
      ++v4;
    }
    while ( v3 );
  }
  CSimpleHashTable<unsigned int,unsigned short *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)this + 40);
  CDSA_Base<unsigned int>::Destroy((struct _DSA **)this + 8);
  CDSA_Base<unsigned int>::Destroy((struct _DSA **)this + 9);
}
