/*
 * XREFs of ?Commit@CGridModelModify@@UEAAJXZ @ 0x180586880
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_dbe95e5d83873cdda04301c366ab00df_@@@?$CSimpleHashTable@PEAUITileModelSink@@V?$ComPtr@UITileModelSink@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUITileModelSink@@@@V?$CDefaultKeyCompare@PEAUITileModelSink@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_dbe95e5d83873cdda04301c366ab00df_@@AEBQEAUITileModelSink@@AEAV?$ComPtr@UITileModelSink@@@WRL@Microsoft@@@Z @ 0x180586328 (--$s_EnumAdaptor@V_lambda_dbe95e5d83873cdda04301c366ab00df_@@@-$CSimpleHashTable@PEAUITileModelS.c)
 */

__int64 __fastcall CGridModelModify::Commit(CGridModelModify *this)
{
  BOOL v2; // edx
  unsigned int v3; // ebx
  __int64 v4; // rax
  __int64 result; // rax
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = 0;
  if ( !*((_QWORD *)this + 22) )
    goto LABEL_9;
  v6[1] = this;
  v2 = 1;
  v6[0] = &v7;
  if ( *((_QWORD *)this + 13) )
  {
    v3 = 0;
    do
    {
      if ( v3 >= *((_DWORD *)this + 23) )
        break;
      v4 = *((_QWORD *)this + 13);
      if ( *(_DWORD *)(v4 + 24LL * v3) == 1 )
        v2 = CSimpleHashTable<ITileModelSink *,Microsoft::WRL::ComPtr<ITileModelSink>,CDefaultHashPolicy<ITileModelSink *>,CDefaultKeyCompare<ITileModelSink *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_dbe95e5d83873cdda04301c366ab00df_>(
               (__int64)v6,
               v4 + 8 + 24LL * v3,
               (_QWORD *)(v4 + 16 + 24LL * v3));
      ++v3;
    }
    while ( v2 );
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 168);
  result = (unsigned int)v7;
  if ( v7 >= 0 )
  {
LABEL_9:
    result = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 96LL))(*((_QWORD *)this + 8));
    if ( (_DWORD)result == -2147483638 )
      return 0LL;
  }
  return result;
}
