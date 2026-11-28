/*
 * XREFs of ?ShutdownServices@CImmersiveMonitor@@EEAAJXZ @ 0x180045E80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18002D97C (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x180030784 (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180031BE4 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     memmove_0 @ 0x1803BD45C (memmove_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CImmersiveMonitor::ShutdownServices(RTL_SRWLOCK *this)
{
  struct IObjectArray *v2; // rcx
  unsigned int v4; // r14d
  __int64 v5; // r15
  struct IObjectArray *v6; // rbx
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rdi
  __int64 v8; // rcx
  __int64 v9; // rcx
  unsigned int v10; // ebx
  __int64 v11; // rax
  unsigned __int64 v12; // rdi
  char *Ptr; // r8
  unsigned int v14; // [rsp+70h] [rbp+40h] BYREF
  struct IObjectArray *v15; // [rsp+78h] [rbp+48h] BYREF
  __int64 v16; // [rsp+80h] [rbp+50h] BYREF
  __int64 v17; // [rsp+88h] [rbp+58h] BYREF

  this[10].Ptr = 0LL;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  if ( (int)CGITRegistrationList::GetCallbackArray(this + 12, &v15) >= 0 )
  {
    v14 = 0;
    if ( ((int (__fastcall *)(struct IObjectArray *, unsigned int *))v15->lpVtbl->GetCount)(v15, &v14) >= 0 )
    {
      if ( v14 )
      {
        v4 = v14 - 1;
        v5 = v14;
        do
        {
          v17 = 0LL;
          if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v15->lpVtbl->GetAt)(
                 v15,
                 v4,
                 &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
                 &v17) >= 0 )
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 56LL))(
              v17,
              (unsigned __int64)&this[1] & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-9] >> 64));
          v16 = 0LL;
          v6 = v15;
          GetAt = v15->lpVtbl->GetAt;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
          if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))GetAt)(
                 v6,
                 v4,
                 &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
                 &v16) >= 0 )
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 24LL))(v16, 0LL);
          v8 = v16;
          if ( v16 )
          {
            v16 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
          }
          v9 = v17;
          if ( v17 )
          {
            v17 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
          }
          --v4;
          --v5;
        }
        while ( v5 );
        v10 = v14;
        while ( v10 )
        {
          v11 = v10 - 1;
          v10 = v11;
          v12 = (unsigned int)v11;
          CGITRegistrationList::Unregister(this + 12, *((_DWORD *)this[18].Ptr + v11));
          Ptr = (char *)this[19].Ptr;
          if ( v12 < (unsigned __int64)Ptr )
          {
            if ( (char *)v12 != Ptr - 1 )
              memmove_0(
                (char *)this[18].Ptr + 4 * v12,
                (char *)this[18].Ptr + 4 * v12 + 4,
                4LL * (_QWORD)&Ptr[-v12] - 4);
            --this[19].Ptr;
          }
        }
      }
    }
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&this[22]);
  v2 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    ((void (__fastcall *)(struct IObjectArray *))v2->lpVtbl->Release)(v2);
  }
  return 0LL;
}
