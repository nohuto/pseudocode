/*
 * XREFs of ?Reset@CSubGroupIdGenerator@GridGrouping@@QEAAXXZ @ 0x1801248A0
 * Callers:
 *     ?_Reset@CGroupShaper@GridGrouping@@AEAAXXZ @ 0x18012428C (-_Reset@CGroupShaper@GridGrouping@@AEAAXXZ.c)
 *     ??1CGroupShaper@GridGrouping@@EEAA@XZ @ 0x18012431C (--1CGroupShaper@GridGrouping@@EEAA@XZ.c)
 * Callees:
 *     ?RemoveAll@?$CSimpleHashTable@IVCTileRetry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180005EE8 (-RemoveAll@-$CSimpleHashTable@IVCTileRetry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VC.c)
 *     ??$s_EnumAdaptor@V_lambda_082aa92c81a94e039b4a1631d72f892e_@@@?$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_082aa92c81a94e039b4a1631d72f892e_@@AEBQEBGAEA_N@Z @ 0x1802B177C (--$s_EnumAdaptor@V_lambda_082aa92c81a94e039b4a1631d72f892e_@@@-$CSimpleHashTable@PEBG_NVCStringH.c)
 */

void __fastcall GridGrouping::CSubGroupIdGenerator::Reset(
        GridGrouping::CSubGroupIdGenerator *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char *v4; // rbx
  int v5; // edx
  bool v6; // zf
  __int64 v7; // rdi
  __int64 v8; // rax
  char v9; // [rsp+30h] [rbp+8h] BYREF
  char *v10; // [rsp+38h] [rbp+10h] BYREF

  v4 = (char *)this + 8;
  v5 = 1;
  v6 = *((_QWORD *)this + 3) == 0LL;
  v10 = &v9;
  if ( !v6 )
  {
    v7 = 0LL;
    do
    {
      if ( (unsigned int)v7 >= *((_DWORD *)v4 + 1) )
        break;
      v8 = *((_QWORD *)v4 + 2);
      if ( *(_DWORD *)(v8 + 24 * v7) == 1 )
        v5 = CSimpleHashTable<unsigned short const *,bool,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_082aa92c81a94e039b4a1631d72f892e_>(
               &v10,
               v8 + 8 + 24 * v7,
               v8 + 16 + 24 * v7,
               a4);
      v7 = (unsigned int)(v7 + 1);
    }
    while ( v5 );
  }
  CSimpleHashTable<unsigned int,CTileRetry,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)v4);
}
