/*
 * XREFs of ?DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ @ 0x1800469B0
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z @ 0x1800D1F00 (-CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800273F8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComP.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18002D97C (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x180030784 (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180031BE4 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?RemoveAt@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QEAAJ_K@Z @ 0x1800A2AA4 (-RemoveAt@-$CTSimpleArray@K$0PPPPPPPO@V-$CTPolicyCoTaskMem@K@@V-$CSimpleArrayStandardCompareHelp.c)
 *     McTemplateU0qpqq_EventWriteTransfer @ 0x1800AF418 (McTemplateU0qpqq_EventWriteTransfer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CImmersiveMonitor::DestroyPerMonitorComponents(RTL_SRWLOCK *this)
{
  int CallbackArray; // r15d
  struct IObjectArray *v3; // rcx
  unsigned int v5; // r14d
  unsigned int i; // eax
  struct IObjectArray *v7; // rbx
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rdi
  __int64 *v9; // rax
  __int64 v10; // rcx
  unsigned int v11; // r14d
  struct IObjectArray *v12; // rbx
  HRESULT (__stdcall *v13)(IObjectArray *, UINT, const IID *const, void **); // rdi
  __int64 *v14; // rax
  struct IObjectArray *v15; // rbx
  HRESULT (__stdcall *v16)(IObjectArray *, UINT, const IID *const, void **); // rdi
  __int64 v17; // rcx
  __int64 v18; // rcx
  unsigned int j; // edi
  unsigned int v20; // [rsp+70h] [rbp+38h] BYREF
  struct IObjectArray *v21; // [rsp+78h] [rbp+40h] BYREF
  __int64 v22; // [rsp+80h] [rbp+48h] BYREF
  __int64 v23; // [rsp+88h] [rbp+50h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0qpqq_EventWriteTransfer(
      (_DWORD)this,
      (unsigned int)&Immersive_Monitor_DestroyPerMonitorComponents,
      *((_DWORD *)this[10].Ptr + 2),
      *(_QWORD *)this[10].Ptr,
      *((_DWORD *)this[10].Ptr + 12),
      *((_DWORD *)this[10].Ptr + 13));
  v21 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
  CallbackArray = CGITRegistrationList::GetCallbackArray(this + 12, &v21);
  if ( CallbackArray >= 0 )
  {
    v20 = 0;
    CallbackArray = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v21->lpVtbl->GetCount)(v21, &v20);
    if ( CallbackArray >= 0 )
    {
      v5 = 0;
      for ( i = v20; v5 < v20; i = v20 )
      {
        v22 = 0LL;
        v7 = v21;
        GetAt = v21->lpVtbl->GetAt;
        v9 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>(&v22);
        if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))GetAt)(
               v7,
               v5,
               &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
               v9) >= 0 )
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 48LL))(
            v22,
            (unsigned __int64)&this[8] & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-9] >> 64));
        v10 = v22;
        if ( v22 )
        {
          v22 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
        ++v5;
      }
      v11 = 0;
      if ( i )
      {
        do
        {
          v23 = 0LL;
          v12 = v21;
          v13 = v21->lpVtbl->GetAt;
          v14 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>(&v23);
          if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v13)(
                 v12,
                 v11,
                 &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
                 v14) >= 0 )
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 56LL))(
              v23,
              (unsigned __int64)&this[1] & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-9] >> 64));
          v22 = 0LL;
          v15 = v21;
          v16 = v21->lpVtbl->GetAt;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
          if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v16)(
                 v15,
                 v11,
                 &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
                 &v22) >= 0 )
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 24LL))(v22, 0LL);
          v17 = v22;
          if ( v22 )
          {
            v22 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          }
          v18 = v23;
          if ( v23 )
          {
            v23 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
          }
          ++v11;
        }
        while ( v11 < v20 );
      }
    }
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&this[22]);
    for ( j = v20;
          j;
          CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::RemoveAt(
            &this[18],
            j) )
    {
      CGITRegistrationList::Unregister(this + 12, *((_DWORD *)this[18].Ptr + --j));
    }
  }
  v3 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    ((void (__fastcall *)(struct IObjectArray *))v3->lpVtbl->Release)(v3);
  }
  return (unsigned int)CallbackArray;
}
