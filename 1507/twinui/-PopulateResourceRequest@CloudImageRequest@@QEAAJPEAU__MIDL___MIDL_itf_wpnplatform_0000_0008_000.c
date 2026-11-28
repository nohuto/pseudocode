/*
 * XREFs of ?PopulateResourceRequest@CloudImageRequest@@QEAAJPEAU__MIDL___MIDL_itf_wpnplatform_0000_0008_0004@@@Z @ 0x180337C84
 * Callers:
 *     ?_RequestCloudImageDownload@CTileNotificationMonitor@@AEAAJXZ @ 0x180330B58 (-_RequestCloudImageDownload@CTileNotificationMonitor@@AEAAJXZ.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 *     ?InitializeTileRequestResourceControl@@YAJPEAU__MIDL___MIDL_itf_wpnplatform_0000_0008_0004@@PEBGKW4ResourceDownloadPriority@@IPEBIPEBQEBGW4REQUEST_RESOURCE_FLAGS@@@Z @ 0x18033DF34 (-InitializeTileRequestResourceControl@@YAJPEAU__MIDL___MIDL_itf_wpnplatform_0000_0008_0004@@PEBG.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CloudImageRequest::PopulateResourceRequest(
        CloudImageRequest *this,
        struct __MIDL___MIDL_itf_wpnplatform_0000_0008_0004 *a2)
{
  unsigned __int64 v2; // rdi
  int v4; // ebx
  __int64 v5; // rdx
  void *v6; // r8
  void *v7; // r8
  unsigned __int64 v8; // r14
  __int64 v9; // rsi
  __int64 v10; // rbx
  __int64 *v11; // r13
  __int64 v12; // r12
  int v13; // eax
  _QWORD *v14; // rcx
  int v15; // eax
  _DWORD *v16; // rcx
  __int64 v18; // [rsp+40h] [rbp-40h] BYREF
  __int64 v19; // [rsp+48h] [rbp-38h]
  __int64 v20; // [rsp+50h] [rbp-30h]
  __int64 v21; // [rsp+58h] [rbp-28h]
  LPVOID pv; // [rsp+60h] [rbp-20h] BYREF
  __int64 v23; // [rsp+68h] [rbp-18h]
  __int64 v24; // [rsp+70h] [rbp-10h]
  __int64 v25; // [rsp+78h] [rbp-8h]

  v2 = *((_QWORD *)this + 8);
  if ( v2 )
  {
    v5 = *((_QWORD *)this + 8);
    pv = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    v4 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
           &pv,
           v5);
    if ( v4 >= 0 )
    {
      v18 = 0LL;
      v19 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      v4 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
             (__int64)&v18,
             v2,
             v6);
      if ( v4 >= 0 )
      {
        v8 = 0LL;
        v9 = v23;
        v10 = v19;
        do
        {
          v11 = *(__int64 **)(*((_QWORD *)this + 7) + 8 * v8);
          v12 = *v11;
          if ( v9 != v25
            || (v13 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                        &pv,
                        v9 + 1),
                v9 = v23,
                v13 >= 0) )
          {
            v23 = ++v9;
            v14 = (char *)pv + 8 * v9 - 8;
            if ( v14 )
              *v14 = v12;
          }
          if ( v10 != v21
            || (v15 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
                        (__int64)&v18,
                        v10 + 1,
                        v7),
                v10 = v19,
                v15 >= 0) )
          {
            v19 = ++v10;
            v16 = (_DWORD *)(v18 - 4 + 4 * v10);
            if ( v16 )
              *v16 = *((_DWORD *)v11 + 6);
          }
          ++v8;
        }
        while ( v8 < v2 );
        v4 = InitializeTileRequestResourceControl(
               a2,
               *(_QWORD *)this,
               *((unsigned int *)this + 8),
               *((unsigned int *)this + 10),
               v2,
               v18,
               pv,
               *((_DWORD *)this + 9));
      }
      CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v18);
    }
    if ( pv )
      CoTaskMemFree(pv);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
