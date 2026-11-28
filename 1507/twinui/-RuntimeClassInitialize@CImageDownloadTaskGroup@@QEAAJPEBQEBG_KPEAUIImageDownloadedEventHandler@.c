/*
 * XREFs of ?RuntimeClassInitialize@CImageDownloadTaskGroup@@QEAAJPEBQEBG_KPEAUIImageDownloadedEventHandler@@@Z @ 0x18021D4DC
 * Callers:
 *     ??$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KQEAVCImageDownloader@@@Details@WRL@Microsoft@@YAJPEAPEAVCImageDownloadTaskGroup@@AEAPEBQEBGAEA_K$$QEBQEAVCImageDownloader@@@Z @ 0x18021BEF4 (--$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KQEAVCImageDownloader@@@Details@.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18007BE00 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BEF8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z @ 0x18009DB08 (--4-$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCTileLayoutGroup@@@@@@QEAAXXZ @ 0x1801073E4 (-RemoveAll@-$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCTileLayout.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@AEBQEBGAEAIQEAVCImageDownloadTaskGroup@@@Details@WRL@Microsoft@@YAJPEAPEAUIImageDownloadTask@@AEBQEBGAEAI$$QEBQEAVCImageDownloadTaskGroup@@@Z @ 0x18021BE24 (--$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@AEBQEBGAEAIQEAVCImageDownloadTask.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@_N$0PPPPPPPO@V?$CTPolicyCoTaskMem@_N@@V?$CSimpleArrayStandardCompareHelper@_N@@V?$CSimpleArrayStandardMergeHelper@_N@@@@QEAAJ_K0@Z @ 0x18021DA80 (-_EnsureCapacity@-$CTSimpleArray@_N$0PPPPPPPO@V-$CTPolicyCoTaskMem@_N@@V-$CSimpleArrayStandardCo.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CImageDownloadTaskGroup::RuntimeClassInitialize(
        CImageDownloadTaskGroup *this,
        const unsigned __int16 *const *a2,
        unsigned __int64 a3,
        struct IImageDownloadedEventHandler *a4)
{
  char *v4; // r12
  unsigned __int64 v5; // rsi
  __int64 v7; // r15
  __int64 v8; // r13
  const struct _GUID *v9; // rdx
  __int64 v10; // rcx
  signed int v11; // ebx
  unsigned int v12; // eax
  __int64 v13; // rdi
  const unsigned __int16 **v14; // rdi
  int v15; // eax
  char *v16; // rax
  const unsigned __int16 *v17; // rdx
  int v18; // eax
  _QWORD *v19; // rcx
  HANDLE Event; // rax
  void *v21; // rdi
  __int64 v22; // rax
  __int64 v23; // rax
  unsigned __int64 i; // rdi
  CEnumerableObjectCollection *v26; // [rsp+28h] [rbp-59h] BYREF
  unsigned int v27; // [rsp+30h] [rbp-51h] BYREF
  void *v28; // [rsp+38h] [rbp-49h] BYREF
  __int64 v29; // [rsp+40h] [rbp-41h] BYREF
  __int64 v30; // [rsp+48h] [rbp-39h]
  __int64 v31; // [rsp+50h] [rbp-31h]
  __int64 v32; // [rsp+58h] [rbp-29h]
  char *v33; // [rsp+60h] [rbp-21h] BYREF
  __int64 v34; // [rsp+68h] [rbp-19h]
  __int64 v35; // [rsp+70h] [rbp-11h]
  __int64 v36; // [rsp+78h] [rbp-9h]
  const unsigned __int16 **v37; // [rsp+80h] [rbp-1h]
  __int64 v38; // [rsp+88h] [rbp+7h] BYREF
  __int64 v39; // [rsp+90h] [rbp+Fh]
  __int64 v40; // [rsp+98h] [rbp+17h]
  struct IImageDownloadCallback *v41; // [rsp+A0h] [rbp+1Fh] BYREF

  v28 = 0LL;
  v4 = 0LL;
  v35 = 0LL;
  v5 = 0LL;
  v36 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v28);
  v11 = CEnumerableObjectCollection::CreateInstance(v10, v9, &v28);
  v12 = 0;
  v27 = 0;
  if ( v11 >= 0 )
  {
    do
    {
      v13 = v12;
      if ( v12 >= a3 )
        break;
      v26 = 0LL;
      v41 = this;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      v14 = (const unsigned __int16 **)&a2[v13];
      v37 = v14;
      v11 = Microsoft::WRL::Details::MakeAndInitialize<CImageDownloadTask,IImageDownloadTask,unsigned short const * const &,unsigned int &,CImageDownloadTaskGroup * const>(
              &v26,
              v14,
              &v27,
              &v41);
      if ( v11 >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(void *, CEnumerableObjectCollection *))(*(_QWORD *)v28 + 40LL))(v28, v26);
        if ( v11 >= 0 )
        {
          v11 = 0;
          if ( v7 != v36
            || (v15 = CTSimpleArray<bool,4294967294,CTPolicyCoTaskMem<bool>,CSimpleArrayStandardCompareHelper<bool>,CSimpleArrayStandardMergeHelper<bool>>::_EnsureCapacity(
                        &v33,
                        v7 + 1),
                v7 = v34,
                v11 = v15,
                v4 = v33,
                v15 >= 0) )
          {
            v34 = ++v7;
            v16 = &v4[v7 - 1];
            if ( v16 )
              *v16 = 0;
          }
        }
        v14 = v37;
      }
      if ( v11 >= 0 )
      {
        v17 = *v14;
        v38 = 0LL;
        v39 = 0LL;
        v40 = 0LL;
        v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)&v38,
                (__int64)v17,
                0xFFFFFFFFFFFFFFFFuLL);
        if ( v11 >= 0 )
        {
          if ( v5 != v32
            || (v18 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                        &v29,
                        v5 + 1),
                v5 = v30,
                v8 = v29,
                v18 >= 0) )
          {
            v30 = ++v5;
            v19 = (_QWORD *)(v8 + 8 * v5 - 8);
            if ( v19 )
              *v19 = v38;
            v38 = 0LL;
            v40 = 0LL;
            v39 = 0LL;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      v12 = ++v27;
    }
    while ( v11 >= 0 );
    if ( v11 >= 0 )
    {
      Event = CreateEventExW(0LL, 0LL, 1u, 0x100002u);
      *((_QWORD *)this + 6) = Event;
      v11 = Event ? 0 : ResultFromKnownLastError();
      if ( v11 >= 0 )
      {
        Microsoft::WRL::ComPtr<ITileNotificationSink>::operator=((__int64 *)this + 18, (__int64)a4);
        v21 = v28;
        if ( *((void **)this + 5) != v28 )
        {
          v26 = (CEnumerableObjectCollection *)v28;
          Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v26);
          v26 = (CEnumerableObjectCollection *)*((_QWORD *)this + 5);
          *((_QWORD *)this + 5) = v21;
          Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v26);
        }
        *((_QWORD *)this + 11) = v35;
        *((_QWORD *)this + 12) = v36;
        v22 = v31;
        *((_QWORD *)this + 9) = v4;
        v4 = 0LL;
        v31 = 0LL;
        *((_QWORD *)this + 10) = v7;
        *((_QWORD *)this + 16) = v22;
        v23 = v32;
        *((_QWORD *)this + 14) = v8;
        v8 = 0LL;
        *((_QWORD *)this + 15) = v5;
        v5 = 0LL;
        v32 = 0LL;
        *((_QWORD *)this + 17) = v23;
        v29 = 0LL;
        v30 = 0LL;
      }
    }
  }
  for ( i = 0LL; i < v5; ++i )
    CoTaskMemFree(*(LPVOID *)(v8 + 8 * i));
  CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)&v29);
  CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)&v29);
  if ( v4 )
    CoTaskMemFree(v4);
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v28);
  return (unsigned int)v11;
}
