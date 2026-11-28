/*
 * XREFs of ?ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z @ 0x180046DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800273F8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComP.c)
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z @ 0x18002F118 (-Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z.c)
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x180030784 (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180047020 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     ??$_Add@AEBK@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QEAAJAEBKPEA_K@Z @ 0x1800478D8 (--$_Add@AEBK@-$CTSimpleArray@K$0PPPPPPPO@V-$CTPolicyCoTaskMem@K@@V-$CSimpleArrayStandardCompareH.c)
 *     ??$_Add@$$QEAPEAUIImmersiveMonitorNotificationSync@@@?$CTSimpleArray@PEAUIImmersiveMonitorNotificationSync@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImmersiveMonitorNotificationSync@@@@@@QEAAJ$$QEAPEAUIImmersiveMonitorNotificationSync@@PEA_K@Z @ 0x180098A30 (--$_Add@$$QEAPEAUIImmersiveMonitorNotificationSync@@@-$CTSimpleArray@PEAUIImmersiveMonitorNotifi.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CImmersiveProxyMonitor::ConnectObject(RTL_SRWLOCK *this, struct IUnknown *a2, __int64 a3)
{
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  __int64 *v6; // rax
  int v7; // ebx
  HRESULT (__cdecl *v8)(IUnknown *__hidden, const IID *, void **); // rbx
  __int64 v9; // rcx
  __int64 v10; // r8
  unsigned int v12[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v13; // [rsp+38h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v15[16]; // [rsp+48h] [rbp-28h] BYREF
  unsigned int *v16; // [rsp+58h] [rbp-18h]
  __int64 v17; // [rsp+60h] [rbp-10h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    v12[0] = 0;
    v16 = v12;
    v17 = 4LL;
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Immersive_Monitor_ConnectObject_Start,
      a3,
      2LL,
      v15);
  }
  v13 = 0LL;
  QueryInterface = a2->QueryInterface;
  v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>(&v13);
  if ( ((int (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
         v6) < 0
    || (v7 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, unsigned __int64, __int64))(*(_QWORD *)v13 + 24LL))(
               v13,
               (unsigned __int64)&this[8] & -(__int64)(this != (RTL_SRWLOCK *)72),
               (unsigned __int64)&this[1] & -(__int64)(this != (RTL_SRWLOCK *)72),
               72LL - (_QWORD)this),
        v7 >= 0) )
  {
    AcquireSRWLockExclusive(&SRWLock);
    v12[0] = 0;
    v7 = CGITRegistrationList::Register(this + 12, a2, v12);
    if ( v7 >= 0 )
    {
      v7 = CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::_Add<unsigned long const &>(
             &this[18],
             v12);
      if ( v7 < 0 )
      {
        CGITRegistrationList::Unregister(this + 12, v12[0]);
      }
      else
      {
        *(_QWORD *)v12 = 0LL;
        v8 = a2->QueryInterface;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
        ((void (__fastcall *)(struct IUnknown *, GUID *, unsigned int *))v8)(
          a2,
          &GUID_0189de9d_b5f4_403e_9bed_7e85efbc7533,
          v12);
        v14 = *(_QWORD *)v12;
        v7 = CTSimpleArray<IImmersiveMonitorNotificationSync *,4294967294,CTPolicyCoTaskMem<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardCompareHelper<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardMergeHelper<IImmersiveMonitorNotificationSync *>>::_Add<IImmersiveMonitorNotificationSync * &&>(
               &this[22],
               &v14);
        v9 = *(_QWORD *)v12;
        if ( *(_QWORD *)v12 )
        {
          *(_QWORD *)v12 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
      }
    }
    ReleaseSRWLockExclusive(&SRWLock);
    if ( v7 >= 0 )
      goto LABEL_9;
  }
  v10 = v13;
  if ( v13 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 56LL))(
      v13,
      (unsigned __int64)&this[1] & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-9] >> 64));
LABEL_9:
    v10 = v13;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, &Immersive_Monitor_ConnectObject_Stop, 0LL);
    v10 = v13;
  }
  if ( v10 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v7;
}
