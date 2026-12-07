/*
 * XREFs of ?_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QEAAJ_K0@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIImmersiveMonitorNotificationSync@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImmersiveMonitorNotificationSync@@@@@@QEAAJ_K0@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z
 *     ?RemoveAt@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QEAAJ_K@Z
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CImmersiveMonitor::_ConnectObjectNoLock(RTL_SRWLOCK *this, struct IUnknown *a2, __int64 a3)
{
  int v5; // ebx
  void *v6; // r8
  int v7; // r14d
  PVOID Ptr; // rdx
  int *v9; // rdx
  RTL_SRWLOCK *v10; // rcx
  unsigned __int64 i; // rdx
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  __int64 v13; // r15
  PVOID v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  _QWORD *v18; // rdx
  unsigned int v19[2]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v20; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v21[2]; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int64 v22; // [rsp+50h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR v23; // [rsp+58h] [rbp-28h] BYREF
  unsigned int *v24; // [rsp+68h] [rbp-18h]
  __int64 v25; // [rsp+70h] [rbp-10h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    v19[0] = *((_DWORD *)this[19].Ptr + 2);
    v24 = v19;
    v25 = 4LL;
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Immersive_Monitor_ConnectObject_Start,
      a3,
      2u,
      &v23);
  }
  v21[0] = &CNonLockingImmersiveMonitor::`vftable'{for `IServiceProvider'};
  v21[1] = &CNonLockingImmersiveMonitor::`vftable'{for `IImmersiveMonitor'};
  v22 = (unsigned __int64)&this[9] & -(__int64)(this != 0LL);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v22);
  v20 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
         &v20) < 0 )
  {
    v19[0] = 0;
    goto LABEL_5;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD *, unsigned __int64))(*(_QWORD *)v20 + 24LL))(
         v20,
         v21,
         (unsigned __int64)&this[10] & -(__int64)(this != 0LL));
  v7 = 0;
  v19[0] = 0;
  if ( v5 >= 0 )
  {
LABEL_5:
    v5 = CGITRegistrationList::Register(this + 21, a2, v19);
    v7 = v19[0];
    if ( v5 >= 0 )
    {
      v5 = 0;
      Ptr = this[28].Ptr;
      if ( Ptr != this[30].Ptr
        || (v5 = CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::_EnsureCapacity(
                   (__int64)&this[27],
                   (unsigned __int64)Ptr + 1,
                   v6),
            v5 >= 0) )
      {
        v9 = (int *)((char *)this[27].Ptr + 4 * (__int64)this[28].Ptr++);
        if ( v9 )
        {
          *v9 = v7;
        }
      }
      if ( v5 >= 0 )
      {
        *(_QWORD *)v19 = 0LL;
        QueryInterface = a2->lpVtbl->QueryInterface;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v19);
        ((void (__fastcall *)(struct IUnknown *, GUID *, unsigned int *))QueryInterface)(
          a2,
          &GUID_0189de9d_b5f4_403e_9bed_7e85efbc7533,
          v19);
        v13 = *(_QWORD *)v19;
        v5 = 0;
        v14 = this[32].Ptr;
        if ( v14 != this[34].Ptr
          || (v5 = CTSimpleArray<IImmersiveMonitorNotificationSync *,4294967294,CTPolicyCoTaskMem<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardCompareHelper<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardMergeHelper<IImmersiveMonitorNotificationSync *>>::_EnsureCapacity(
                     (__int64)&this[31],
                     (unsigned __int64)v14 + 1),
              v5 >= 0) )
        {
          v18 = (char *)this[31].Ptr + 8 * (__int64)this[32].Ptr++;
          if ( v18 )
          {
            *v18 = v13;
          }
        }
        v15 = *(_QWORD *)v19;
        if ( *(_QWORD *)v19 )
        {
          *(_QWORD *)v19 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
        if ( v5 >= 0 )
        {
          goto LABEL_24;
        }
      }
    }
  }
  if ( v20 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 56LL))(
      v20,
      (unsigned __int64)&this[10] & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  }
  if ( v7 )
  {
    CGITRegistrationList::Unregister(this + 21, v7);
    v10 = this + 27;
    for ( i = 0LL; (PVOID)i < this[28].Ptr; ++i )
    {
      if ( *((_DWORD *)v10->Ptr + i) == v7 )
      {
        CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::RemoveAt(
          v10,
          i);
        break;
      }
    }
  }
LABEL_24:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    v19[0] = *((_DWORD *)this[19].Ptr + 2);
    v24 = v19;
    v25 = 4LL;
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Immersive_Monitor_ConnectObject_Stop,
      (__int64)v6,
      2u,
      &v23);
  }
  v16 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  return (unsigned int)v5;
}
