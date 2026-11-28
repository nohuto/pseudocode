/*
 * XREFs of ?AddItem@CTempAppVisualArray@@UEAAJPEAUITemporaryAppVisual@@@Z @ 0x1804C5270
 * Callers:
 *     ?AddItems@CTempAppVisualArray@@UEAAJPEAUIObjectArray@@@Z @ 0x1804C5430 (-AddItems@CTempAppVisualArray@@UEAAJPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?GetItemForObject@CTempAppVisualArray@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1804C57F0 (-GetItemForObject@CTempAppVisualArray@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CTempAppVisualArray::AddItem(CTempAppVisualArray *this, struct ITemporaryAppVisual *a2)
{
  int v4; // edi
  int v5; // eax
  void *v6; // r8
  __int64 v7; // rdx
  __int64 *v8; // rdx
  void *v10; // r8
  __int64 v11; // rdx
  __int64 *v12; // rdx
  struct ITemporaryAppVisual *v13; // [rsp+58h] [rbp+38h] BYREF
  struct IUnknown *v14; // [rsp+60h] [rbp+40h] BYREF
  void *v15; // [rsp+68h] [rbp+48h] BYREF

  v4 = -2147024809;
  v5 = (*(__int64 (__fastcall **)(struct ITemporaryAppVisual *))(*(_QWORD *)a2 + 32LL))(a2);
  if ( v5 <= 0 )
    return (unsigned int)v4;
  if ( v5 <= 2 )
    goto LABEL_9;
  if ( v5 != 3 )
  {
    switch ( v5 )
    {
      case 4:
        goto LABEL_9;
      case 5:
        goto LABEL_20;
      case 6:
LABEL_9:
        v14 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
        v4 = (*(__int64 (__fastcall **)(struct ITemporaryAppVisual *, GUID *, struct IUnknown **))(*(_QWORD *)a2 + 48LL))(
               a2,
               &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
               &v14);
        if ( v4 >= 0 )
        {
          v15 = 0LL;
          v4 = -2147024809;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
          if ( (int)CTempAppVisualArray::GetItemForObject(this, v14, &GUID_114ed843_c914_443d_9588_6ffb643e73d0, &v15) < 0 )
          {
            v13 = a2;
            Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v13);
            v7 = *((_QWORD *)this + 3);
            v4 = 0;
            if ( v7 != *((_QWORD *)this + 5)
              || (v4 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                         (__int64)this + 16,
                         v7 + 1,
                         v6),
                  v4 >= 0) )
            {
              v8 = (__int64 *)(*((_QWORD *)this + 2) + 8 * (*((_QWORD *)this + 3))++);
              if ( v8 )
              {
                *v8 = 0LL;
                if ( v8 != (__int64 *)&v13 )
                {
                  v13 = 0LL;
                  *v8 = (__int64)a2;
                }
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
        return (unsigned int)v4;
    }
    if ( v5 != 7 )
    {
      if ( v5 != 8 )
        return (unsigned int)v4;
      goto LABEL_9;
    }
  }
LABEL_20:
  v13 = a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v13);
  v11 = *((_QWORD *)this + 3);
  v4 = 0;
  if ( v11 != *((_QWORD *)this + 5)
    || (v4 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
               (__int64)this + 16,
               v11 + 1,
               v10),
        v4 >= 0) )
  {
    v12 = (__int64 *)(*((_QWORD *)this + 2) + 8 * (*((_QWORD *)this + 3))++);
    if ( v12 )
    {
      *v12 = 0LL;
      if ( v12 != (__int64 *)&v13 )
      {
        v13 = 0LL;
        *v12 = (__int64)a2;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return (unsigned int)v4;
}
