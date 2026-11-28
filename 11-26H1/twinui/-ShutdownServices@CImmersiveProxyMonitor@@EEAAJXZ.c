/*
 * XREFs of ?ShutdownServices@CImmersiveProxyMonitor@@EEAAJXZ @ 0x180045C20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800273F8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComP.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18002D97C (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x180030784 (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180031BE4 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     memmove_0 @ 0x1803BD45C (memmove_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CImmersiveProxyMonitor::ShutdownServices(RTL_SRWLOCK *this)
{
  unsigned int v2; // r14d
  __int64 v3; // r15
  struct IObjectArray *v4; // rbx
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rdi
  __int64 *v6; // rax
  struct IObjectArray *v7; // rbx
  HRESULT (__stdcall *v8)(IObjectArray *, UINT, const IID *const, void **); // rdi
  __int64 v9; // rcx
  __int64 v10; // rcx
  unsigned int v11; // ebx
  __int64 v12; // rax
  unsigned __int64 v13; // rdi
  char *Ptr; // r8
  struct IObjectArray *v15; // rcx
  unsigned int v17; // [rsp+70h] [rbp+40h] BYREF
  struct IObjectArray *v18; // [rsp+78h] [rbp+48h] BYREF
  __int64 v19; // [rsp+80h] [rbp+50h] BYREF
  __int64 v20; // [rsp+88h] [rbp+58h] BYREF

  v18 = 0LL;
  AcquireSRWLockExclusive(&SRWLock);
  this[10].Ptr = 0LL;
  ReleaseSRWLockExclusive(&SRWLock);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
  if ( (int)CGITRegistrationList::GetCallbackArray(this + 12, &v18) >= 0 )
  {
    v17 = 0;
    if ( ((int (__fastcall *)(struct IObjectArray *, unsigned int *))v18->lpVtbl->GetCount)(v18, &v17) >= 0 )
    {
      if ( v17 )
      {
        v2 = v17 - 1;
        v3 = v17;
        do
        {
          v20 = 0LL;
          v4 = v18;
          GetAt = v18->lpVtbl->GetAt;
          v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>(&v20);
          if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))GetAt)(
                 v4,
                 v2,
                 &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
                 v6) >= 0 )
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 56LL))(
              v20,
              (unsigned __int64)&this[1] & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-9] >> 64));
          v19 = 0LL;
          v7 = v18;
          v8 = v18->lpVtbl->GetAt;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
          if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v8)(
                 v7,
                 v2,
                 &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
                 &v19) >= 0 )
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 24LL))(v19, 0LL);
          v9 = v19;
          if ( v19 )
          {
            v19 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
          }
          v10 = v20;
          if ( v20 )
          {
            v20 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          }
          --v2;
          --v3;
        }
        while ( v3 );
      }
      AcquireSRWLockExclusive(&SRWLock);
      v11 = v17;
      while ( v11 )
      {
        v12 = v11 - 1;
        v11 = v12;
        v13 = (unsigned int)v12;
        CGITRegistrationList::Unregister(this + 12, *((_DWORD *)this[18].Ptr + v12));
        Ptr = (char *)this[19].Ptr;
        if ( v13 < (unsigned __int64)Ptr )
        {
          if ( (char *)v13 != Ptr - 1 )
            memmove_0((char *)this[18].Ptr + 4 * v13, (char *)this[18].Ptr + 4 * v13 + 4, 4LL * (_QWORD)&Ptr[-v13] - 4);
          --this[19].Ptr;
        }
      }
      CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&this[22]);
      ReleaseSRWLockExclusive(&SRWLock);
    }
  }
  v15 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    ((void (__fastcall *)(struct IObjectArray *))v15->lpVtbl->Release)(v15);
  }
  return 0LL;
}
