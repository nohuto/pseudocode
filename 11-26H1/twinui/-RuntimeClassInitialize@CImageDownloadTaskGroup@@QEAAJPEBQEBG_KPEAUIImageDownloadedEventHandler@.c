/*
 * XREFs of ?RuntimeClassInitialize@CImageDownloadTaskGroup@@QEAAJPEBQEBG_KPEAUIImageDownloadedEventHandler@@@Z @ 0x18018DD50
 * Callers:
 *     ??$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KPEAVCImageDownloader@@@Details@WRL@Microsoft@@YAJPEAPEAVCImageDownloadTaskGroup@@AEAPEBQEBGAEA_K$$QEAPEAVCImageDownloader@@@Z @ 0x18018C7F0 (--$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KPEAVCImageDownloader@@@Details@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180012698 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800192E0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001A480 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180038F78 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800575C0 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEAA@XZ @ 0x180178C78 (--1-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveC.c)
 *     ??4?$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@PEAUINamedPropertyStore@@@Z @ 0x18017921C (--4-$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@PEAUINamedPropertyStore@@@Z.c)
 *     ??$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@AEBQEBGAEAIPEAVCImageDownloadTaskGroup@@@Details@WRL@Microsoft@@YAJPEAPEAUIImageDownloadTask@@AEBQEBGAEAI$$QEAPEAVCImageDownloadTaskGroup@@@Z @ 0x18018C6E0 (--$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@AEBQEBGAEAIPEAVCImageDownloadTask.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@_N$0PPPPPPPO@V?$CTPolicyCoTaskMem@_N@@V?$CSimpleArrayStandardCompareHelper@_N@@V?$CSimpleArrayStandardMergeHelper@_N@@@@QEAAJ_K0@Z @ 0x18018E324 (-_EnsureCapacity@-$CTSimpleArray@_N$0PPPPPPPO@V-$CTPolicyCoTaskMem@_N@@V-$CSimpleArrayStandardCo.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImageDownloadTaskGroup::RuntimeClassInitialize(
        CImageDownloadTaskGroup *this,
        const unsigned __int16 *const *a2,
        unsigned __int64 a3,
        struct IImageDownloadedEventHandler *a4)
{
  char *v5; // r15
  __int64 v6; // r13
  __int64 v7; // r14
  __int64 v8; // r12
  __int64 *v9; // rax
  const struct _GUID *v10; // rdx
  __int64 v11; // rcx
  int Instance; // edi
  unsigned int v13; // eax
  unsigned int v14; // ecx
  __int64 v15; // rbx
  int v16; // eax
  char *v17; // rax
  void *v18; // r8
  int v19; // eax
  _QWORD *v20; // rcx
  HANDLE Event; // rax
  __int64 v22; // rbx
  __int64 v23; // rax
  __int64 v25; // [rsp+28h] [rbp-59h] BYREF
  unsigned int v26; // [rsp+30h] [rbp-51h] BYREF
  __int64 v27; // [rsp+38h] [rbp-49h] BYREF
  __int64 v28; // [rsp+40h] [rbp-41h] BYREF
  __int64 v29; // [rsp+48h] [rbp-39h]
  __int64 v30; // [rsp+50h] [rbp-31h]
  __int64 v31; // [rsp+58h] [rbp-29h]
  char *v32; // [rsp+60h] [rbp-21h] BYREF
  __int64 v33; // [rsp+68h] [rbp-19h]
  __int64 v34; // [rsp+70h] [rbp-11h]
  __int64 v35; // [rsp+78h] [rbp-9h]
  __int64 v36; // [rsp+80h] [rbp-1h] BYREF
  __int64 v37; // [rsp+88h] [rbp+7h]
  __int64 v38; // [rsp+90h] [rbp+Fh]
  CImageDownloadTaskGroup *v39; // [rsp+98h] [rbp+17h] BYREF
  __int64 v40; // [rsp+A0h] [rbp+1Fh]

  v27 = 0LL;
  v5 = 0LL;
  v32 = 0LL;
  v6 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v7 = 0LL;
  v35 = 0LL;
  v8 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v9 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v27);
  v26 = 0;
  Instance = CEnumerableObjectCollection::CreateInstance(v11, v10, (void **)v9);
  if ( Instance >= 0 )
  {
    v13 = 0;
    v14 = 0;
    while ( 1 )
    {
      v15 = v13;
      v40 = v14;
      if ( v13 >= a3 )
        break;
      v25 = 0LL;
      v39 = this;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
      Instance = Microsoft::WRL::Details::MakeAndInitialize<CImageDownloadTask,IImageDownloadTask,unsigned short const * const &,unsigned int &,CImageDownloadTaskGroup *>(
                   &v25,
                   (__int64 *)&a2[v15],
                   (int *)&v26,
                   (__int64 *)&v39);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v27 + 40LL))(v27, v25);
        if ( Instance >= 0 )
        {
          Instance = 0;
          if ( v6 != v35
            || (v16 = CTSimpleArray<bool,4294967294,CTPolicyCoTaskMem<bool>,CSimpleArrayStandardCompareHelper<bool>,CSimpleArrayStandardMergeHelper<bool>>::_EnsureCapacity(
                        &v32,
                        v6 + 1),
                v6 = v33,
                Instance = v16,
                v5 = v32,
                v16 >= 0) )
          {
            v33 = ++v6;
            v17 = &v5[v6 - 1];
            if ( v17 )
              *v17 = 0;
          }
          if ( Instance >= 0 )
          {
            v36 = 0LL;
            v37 = 0LL;
            v38 = 0LL;
            Instance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)&v36,
                         (__int64)a2[v40],
                         0xFFFFFFFFFFFFFFFFuLL);
            if ( Instance >= 0 )
            {
              if ( v7 != v8
                || (v19 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                            (__int64)&v28,
                            v7 + 1,
                            v18),
                    v8 = v31,
                    v7 = v29,
                    v19 >= 0) )
              {
                v29 = ++v7;
                v20 = (_QWORD *)(v28 - 8 + 8 * v7);
                if ( v20 )
                  *v20 = v36;
                v36 = 0LL;
                v38 = 0LL;
                v37 = 0LL;
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
          }
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
      v13 = ++v26;
      v14 = v26;
      if ( Instance < 0 )
        goto LABEL_27;
    }
    Event = CreateEventExW(0LL, 0LL, 1u, 0x100002u);
    *((_QWORD *)this + 7) = Event;
    if ( Event )
    {
      Instance = 0;
    }
    else
    {
      Instance = ResultFromKnownLastError();
      if ( Instance < 0 )
        goto LABEL_27;
    }
    Microsoft::WRL::ComPtr<INamedPropertyStore>::operator=((__int64 *)this + 19, (__int64)a4);
    v22 = v27;
    if ( *((_QWORD *)this + 6) != v27 )
    {
      v25 = v27;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v25);
      v25 = *((_QWORD *)this + 6);
      *((_QWORD *)this + 6) = v22;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
    }
    *((_QWORD *)this + 12) = v34;
    *((_QWORD *)this + 13) = v35;
    v23 = v28;
    *((_QWORD *)this + 10) = v5;
    v5 = 0LL;
    *((_QWORD *)this + 11) = v6;
    *((_QWORD *)this + 15) = v23;
    *((_QWORD *)this + 17) = v30;
    *((_QWORD *)this + 16) = v7;
    *((_QWORD *)this + 18) = v8;
    v28 = 0LL;
    v30 = 0LL;
    v29 = 0LL;
    v31 = 0LL;
  }
LABEL_27:
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::~CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>(&v28);
  if ( v5 )
    CoTaskMemFree(v5);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
  return (unsigned int)Instance;
}
