/*
 * XREFs of ?GenerateAllUpdateNotifications@CTileItemDataSource@@UEAAJXZ @ 0x1802B1AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileItemDataSource::GenerateAllUpdateNotifications(CTileItemDataSource *this)
{
  __int64 v1; // rsi
  int v2; // edi
  __int64 *v4; // rsi
  __int64 v5; // rdi
  __int64 v6; // rbx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]
  __int64 v11; // [rsp+38h] [rbp-10h]

  v1 = *((_QWORD *)this + 5);
  v2 = 0;
  if ( v1 && (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 80LL))(*((_QWORD *)this + 5)) )
  {
    v4 = (__int64 *)*((_QWORD *)this + 5);
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    v5 = *v4;
    v6 = (*(__int64 (__fastcall **)(__int64 *))(*v4 + 80))(v4);
    v2 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, __int64 *))(v5 + 56))(v4, 0LL, v6, &v8);
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(CTileItemDataSource *, __int64, __int64))(*(_QWORD *)this + 168LL))(this, v9, v8);
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v8);
  }
  return (unsigned int)v2;
}
