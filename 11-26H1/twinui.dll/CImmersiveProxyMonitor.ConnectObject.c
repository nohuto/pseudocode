/*
 * XREFs of ?ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Add@$$QEAPEAUIImmersiveMonitorNotificationSync@@@?$CTSimpleArray@PEAUIImmersiveMonitorNotificationSync@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImmersiveMonitorNotificationSync@@@@@@QEAAJ$$QEAPEAUIImmersiveMonitorNotificationSync@@PEA_K@Z
 *     ??$_Add@AEBK@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QEAAJAEBKPEA_K@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CImmersiveProxyMonitor::ConnectObject(RTL_SRWLOCK *this, struct IUnknown *a2, __int64 a3)
{
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  __int64 *v6; // rax
  int v7; // ebx
  void *v8; // r8
  HRESULT (__cdecl *v9)(IUnknown *, const IID *const, void **); // rbx
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned int v13[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v14; // [rsp+38h] [rbp-38h] BYREF
  __int64 v15; // [rsp+40h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+48h] [rbp-28h] BYREF
  unsigned int *v17; // [rsp+58h] [rbp-18h]
  __int64 v18; // [rsp+60h] [rbp-10h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    v13[0] = 0;
    v17 = v13;
    v18 = 4LL;
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Immersive_Monitor_ConnectObject_Start,
      a3,
      2u,
      &v16);
  }
  v14 = 0LL;
  QueryInterface = a2->lpVtbl->QueryInterface;
  v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>(&v14);
  if ( ((int (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
         v6) < 0
    || (v7 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, unsigned __int64, __int64))(*(_QWORD *)v14 + 24LL))(
               v14,
               (unsigned __int64)&this[8] & -(__int64)(this != (RTL_SRWLOCK *)72),
               (unsigned __int64)&this[1] & -(__int64)(this != (RTL_SRWLOCK *)72),
               72LL - (_QWORD)this),
        v7 >= 0) )
  {
    AcquireSRWLockExclusive(&SRWLock);
    v13[0] = 0;
    v7 = CGITRegistrationList::Register(this + 12, a2, v13);
    if ( v7 >= 0 )
    {
      v7 = CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::_Add<unsigned long const &>(
             (__int64)&this[18],
             v13,
             v8);
      if ( v7 < 0 )
      {
        CGITRegistrationList::Unregister(this + 12, v13[0]);
      }
      else
      {
        *(_QWORD *)v13 = 0LL;
        v9 = a2->lpVtbl->QueryInterface;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v13);
        ((void (__fastcall *)(struct IUnknown *, GUID *, unsigned int *))v9)(
          a2,
          &GUID_0189de9d_b5f4_403e_9bed_7e85efbc7533,
          v13);
        v15 = *(_QWORD *)v13;
        v7 = CTSimpleArray<IImmersiveMonitorNotificationSync *,4294967294,CTPolicyCoTaskMem<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardCompareHelper<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardMergeHelper<IImmersiveMonitorNotificationSync *>>::_Add<IImmersiveMonitorNotificationSync * &&>(
               (__int64)&this[22],
               &v15);
        v10 = *(_QWORD *)v13;
        if ( *(_QWORD *)v13 )
        {
          *(_QWORD *)v13 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
      }
    }
    ReleaseSRWLockExclusive(&SRWLock);
    if ( v7 >= 0 )
    {
      goto LABEL_9;
    }
  }
  v11 = v14;
  if ( v14 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 56LL))(
      v14,
      (unsigned __int64)&this[1] & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-9] >> 64));
LABEL_9:
    v11 = v14;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, &Immersive_Monitor_ConnectObject_Stop, 0LL);
    v11 = v14;
  }
  if ( v11 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v7;
}
