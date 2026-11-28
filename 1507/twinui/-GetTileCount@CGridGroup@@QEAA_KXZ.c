/*
 * XREFs of ?GetTileCount@CGridGroup@@QEAA_KXZ @ 0x1802E6B7C
 * Callers:
 *     _lambda_f8b28e55858b6fd0b2950f36edd7d240_::operator() @ 0x1802CD48C (_lambda_f8b28e55858b6fd0b2950f36edd7d240_--operator().c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_9df18553c4314dacd728fcdefea5642f_@@@?$CSimpleHashTable@IPEAVCGridTower@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_9df18553c4314dacd728fcdefea5642f_@@AEBIAEAPEAVCGridTower@@@Z @ 0x1802E535C (--$s_EnumAdaptor@V_lambda_9df18553c4314dacd728fcdefea5642f_@@@-$CSimpleHashTable@IPEAVCGridTower.c)
 *     ?GetFakeTileCount@CGridGroup@@UEAAIXZ @ 0x1802E6880 (-GetFakeTileCount@CGridGroup@@UEAAIXZ.c)
 */

unsigned __int64 __fastcall CGridGroup::GetTileCount(CGridGroup *this)
{
  bool v1; // zf
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  unsigned int FakeTileCount; // eax
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+48h] [rbp+10h] BYREF
  __int64 **v10; // [rsp+50h] [rbp+18h] BYREF
  __int64 ***v11; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0LL;
  v1 = *((_QWORD *)this + 29) == 0LL;
  v9 = &v8;
  v10 = &v9;
  v11 = &v10;
  v3 = 1;
  if ( !v1 )
  {
    v4 = 0;
    do
    {
      if ( v4 >= *((_DWORD *)this + 55) )
        break;
      v5 = *((_QWORD *)this + 29) + 16LL * v4;
      if ( *(_DWORD *)v5 == 1 )
        v3 = CSimpleHashTable<unsigned int,CGridTower *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_9df18553c4314dacd728fcdefea5642f_>(
               &v11,
               v5 + 4,
               (CGridTower **)(v5 + 8));
      ++v4;
    }
    while ( v3 );
  }
  FakeTileCount = CGridGroup::GetFakeTileCount((CGridGroup *)((char *)this + 200));
  return v8 + FakeTileCount;
}
