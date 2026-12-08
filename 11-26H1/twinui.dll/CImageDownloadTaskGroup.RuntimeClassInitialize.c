/*
 * XREFs of ?RuntimeClassInitialize@CImageDownloadTaskGroup@@QEAAJPEBQEBG_KPEAUIImageDownloadedEventHandler@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KPEAVCImageDownloader@@@Details@WRL@Microsoft@@YAJPEAPEAVCImageDownloadTaskGroup@@AEAPEBQEBGAEA_K$$QEAPEAVCImageDownloader@@@Z
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@AEBQEBGAEAIPEAVCImageDownloadTaskGroup@@@Details@WRL@Microsoft@@YAJPEAPEAUIImageDownloadTask@@AEBQEBGAEAI$$QEAPEAVCImageDownloadTaskGroup@@@Z
 *     ??1?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEAA@XZ
 *     ??4?$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@PEAUINamedPropertyStore@@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@_N$0PPPPPPPO@V?$CTPolicyCoTaskMem@_N@@V?$CSimpleArrayStandardCompareHelper@_N@@V?$CSimpleArrayStandardMergeHelper@_N@@@@QEAAJ_K0@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ResultFromKnownLastError@@YAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  unsigned __int64 v16; // r8
  int v17; // eax
  char *v18; // rax
  void *v19; // r8
  int v20; // eax
  _QWORD *v21; // rcx
  HANDLE Event; // rax
  __int64 v23; // rbx
  __int64 v24; // rax
  __int64 v26; // [rsp+28h] [rbp-59h] BYREF
  unsigned int v27; // [rsp+30h] [rbp-51h] BYREF
  __int64 v28; // [rsp+38h] [rbp-49h] BYREF
  __int64 v29; // [rsp+40h] [rbp-41h] BYREF
  __int64 v30; // [rsp+48h] [rbp-39h]
  __int64 v31; // [rsp+50h] [rbp-31h]
  __int64 v32; // [rsp+58h] [rbp-29h]
  char *v33; // [rsp+60h] [rbp-21h] BYREF
  __int64 v34; // [rsp+68h] [rbp-19h]
  __int64 v35; // [rsp+70h] [rbp-11h]
  __int64 v36; // [rsp+78h] [rbp-9h]
  LPVOID v37; // [rsp+80h] [rbp-1h] BYREF
  __int64 v38; // [rsp+88h] [rbp+7h]
  __int64 v39; // [rsp+90h] [rbp+Fh]
  CImageDownloadTaskGroup *v40; // [rsp+98h] [rbp+17h] BYREF
  __int64 v41; // [rsp+A0h] [rbp+1Fh]

  v28 = 0LL;
  v5 = 0LL;
  v33 = 0LL;
  v6 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v7 = 0LL;
  v36 = 0LL;
  v8 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v9 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v28);
  v27 = 0;
  Instance = CEnumerableObjectCollection::CreateInstance(v11, v10, (void **)v9);
  if ( Instance >= 0 )
  {
    v13 = 0;
    v14 = 0;
    while ( 1 )
    {
      v15 = v13;
      v41 = v14;
      if ( v13 >= a3 )
      {
        break;
      }
      v26 = 0LL;
      v40 = this;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
      Instance = Microsoft::WRL::Details::MakeAndInitialize<CImageDownloadTask,IImageDownloadTask,unsigned short const * const &,unsigned int &,CImageDownloadTaskGroup *>(
                   &v26,
                   (__int64 *)&a2[v15],
                   (int *)&v27,
                   (__int64 *)&v40);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v28 + 40LL))(v28, v26);
        if ( Instance >= 0 )
        {
          Instance = 0;
          if ( v6 != v36
            || (v17 = CTSimpleArray<bool,4294967294,CTPolicyCoTaskMem<bool>,CSimpleArrayStandardCompareHelper<bool>,CSimpleArrayStandardMergeHelper<bool>>::_EnsureCapacity(
                        &v33,
                        v6 + 1,
                        v16),
                v6 = v34,
                Instance = v17,
                v5 = v33,
                v17 >= 0) )
          {
            v34 = ++v6;
            v18 = &v5[v6 - 1];
            if ( v18 )
            {
              *v18 = 0;
            }
          }
          if ( Instance >= 0 )
          {
            v37 = 0LL;
            v38 = 0LL;
            v39 = 0LL;
            Instance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         &v37,
                         (__int64)a2[v41],
                         (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
            if ( Instance >= 0 )
            {
              if ( v7 != v8
                || (v20 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                            (__int64)&v29,
                            v7 + 1,
                            v19),
                    v8 = v32,
                    v7 = v30,
                    v20 >= 0) )
              {
                v30 = ++v7;
                v21 = (_QWORD *)(v29 - 8 + 8 * v7);
                if ( v21 )
                {
                  *v21 = v37;
                }
                v37 = 0LL;
                v39 = 0LL;
                v38 = 0LL;
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
          }
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
      v13 = ++v27;
      v14 = v27;
      if ( Instance < 0 )
      {
        goto LABEL_27;
      }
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
      {
        goto LABEL_27;
      }
    }
    Microsoft::WRL::ComPtr<INamedPropertyStore>::operator=((RTL_SRWLOCK *)this + 19, (struct INamedPropertyStore *)a4);
    v23 = v28;
    if ( *((_QWORD *)this + 6) != v28 )
    {
      v26 = v28;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v26);
      v26 = *((_QWORD *)this + 6);
      *((_QWORD *)this + 6) = v23;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
    }
    *((_QWORD *)this + 12) = v35;
    *((_QWORD *)this + 13) = v36;
    v24 = v29;
    *((_QWORD *)this + 10) = v5;
    v5 = 0LL;
    *((_QWORD *)this + 11) = v6;
    *((_QWORD *)this + 15) = v24;
    *((_QWORD *)this + 17) = v31;
    *((_QWORD *)this + 16) = v7;
    *((_QWORD *)this + 18) = v8;
    v29 = 0LL;
    v31 = 0LL;
    v30 = 0LL;
    v32 = 0LL;
  }
LABEL_27:
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::~CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>(&v29);
  if ( v5 )
  {
    CoTaskMemFree(v5);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
  return (unsigned int)Instance;
}
