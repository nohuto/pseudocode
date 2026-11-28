/*
 * XREFs of ?_AddLayoutEventToEntry@CUploadQueueManager@@AEAAJPEAULAYOUT_QUEUE_ENTRY@@PEBGW4UI_LAYOUT_ACTION@@_N@Z @ 0x1801977B0
 * Callers:
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x1801970A4 (-EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001A480 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180038F78 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@Z @ 0x1801932EC (-_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@.c)
 *     ?_CreateBaseMergeUpdate@CJsonSerializer@@AEAAJPEBGW4UI_LAYOUT_ACTION@@PEAPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180193C2C (-_CreateBaseMergeUpdate@CJsonSerializer@@AEAAJPEBGW4UI_LAYOUT_ACTION@@PEAPEAUIJsonObject@Json@Da.c)
 */

__int64 __fastcall CUploadQueueManager::_AddLayoutEventToEntry(
        __int64 a1,
        _QWORD *a2,
        const unsigned __int16 *a3,
        int a4,
        char a5)
{
  CJsonSerializer *v5; // rbx
  __int64 (__fastcall ***v7)(struct Windows::Data::Json::IJsonArray *, GUID *, CJsonSerializer **); // r15
  CJsonSerializer *v10; // rcx
  int v11; // ebx
  void *v12; // r8
  __int64 v13; // rdx
  _QWORD *v14; // rdx
  __int64 v16; // [rsp+20h] [rbp-20h] BYREF
  __int64 v17; // [rsp+28h] [rbp-18h]
  __int64 v18; // [rsp+30h] [rbp-10h]
  struct Windows::Data::Json::IJsonObject *v19; // [rsp+60h] [rbp+20h] BYREF

  v5 = *(CJsonSerializer **)(a1 + 176);
  v7 = (__int64 (__fastcall ***)(struct Windows::Data::Json::IJsonArray *, GUID *, CJsonSerializer **))a2[3];
  v19 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  v11 = CJsonSerializer::_CreateBaseMergeUpdate(v5, a3, a4, &v19);
  if ( v11 >= 0 )
    v11 = CJsonSerializer::_AddObjectToArray(
            v10,
            (__int64 (__fastcall ***)(struct Windows::Data::Json::IJsonObject *, GUID *, __int64 *))v19,
            v7);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  if ( v11 >= 0 && a5 )
  {
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&v16,
            (__int64)a3,
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v11 >= 0 )
    {
      v13 = a2[5];
      v11 = 0;
      if ( v13 != a2[7]
        || (v11 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                    (__int64)(a2 + 4),
                    v13 + 1,
                    v12),
            v11 >= 0) )
      {
        v14 = (_QWORD *)(a2[4] + 8 * a2[5]++);
        if ( v14 )
          *v14 = v16;
      }
      if ( v11 >= 0 )
      {
        v16 = 0LL;
        v18 = 0LL;
        v17 = 0LL;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  }
  return (unsigned int)v11;
}
