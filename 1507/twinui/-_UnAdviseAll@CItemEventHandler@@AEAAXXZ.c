/*
 * XREFs of ?_UnAdviseAll@CItemEventHandler@@AEAAXXZ @ 0x18012708C
 * Callers:
 *     ?Shutdown@CTileCollection@@UEAAJXZ @ 0x180126390 (-Shutdown@CTileCollection@@UEAAJXZ.c)
 *     ?AdviseOnItems@CItemEventHandler@@QEAAJPEAUIObjectCollection@@@Z @ 0x1802B856C (-AdviseOnItems@CItemEventHandler@@QEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_1515c377697434f4cdeac1d67ff9bb0d_@@@?$CSimpleHashTable@PEAUIItem@@KV?$CDefaultHashPolicy@PEAUIItem@@@@V?$CDefaultKeyCompare@PEAUIItem@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_1515c377697434f4cdeac1d67ff9bb0d_@@AEBQEAUIItem@@AEAK@Z @ 0x1802B8510 (--$s_EnumAdaptor@V_lambda_1515c377697434f4cdeac1d67ff9bb0d_@@@-$CSimpleHashTable@PEAUIItem@@KV-$.c)
 */

void __fastcall CItemEventHandler::_UnAdviseAll(CItemEventHandler *this)
{
  int v1; // edx
  char *v2; // rdi
  bool v3; // zf
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v7; // [rsp+38h] [rbp+10h] BYREF
  __int64 **v8; // [rsp+40h] [rbp+18h] BYREF

  v1 = 1;
  v7 = &v6;
  v2 = (char *)this + 16;
  v3 = *((_QWORD *)this + 4) == 0LL;
  v8 = &v7;
  if ( !v3 )
  {
    v4 = 0LL;
    do
    {
      if ( (unsigned int)v4 >= *((_DWORD *)v2 + 1) )
        break;
      v5 = *((_QWORD *)v2 + 2);
      if ( *(_DWORD *)(v5 + 24 * v4) == 1 )
        v1 = CSimpleHashTable<IItem *,unsigned long,CDefaultHashPolicy<IItem *>,CDefaultKeyCompare<IItem *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_1515c377697434f4cdeac1d67ff9bb0d_>(
               &v8,
               v5 + 8 + 24 * v4,
               v5 + 16 + 24 * v4);
      v4 = (unsigned int)(v4 + 1);
    }
    while ( v1 );
  }
  CSimpleHashTable<unsigned int,CTileRetry,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)v2);
}
