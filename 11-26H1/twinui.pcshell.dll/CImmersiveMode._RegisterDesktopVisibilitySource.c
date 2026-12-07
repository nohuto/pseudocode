/*
 * XREFs of ?_RegisterDesktopVisibilitySource@CImmersiveMode@@AEAAJPEAUIImmersiveMonitor@@@Z
 * Callers:
 *     ?CompleteInitialization@CImmersiveMode@@UEAAJPEAUIFallbackWindow@@PEAUIImmersiveMonitorManager@@@Z
 *     ?DisplaySettingsChange@CImmersiveMode@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callees:
 *     ??0CDesktopVisibilityChangeHelper@@QEAA@PEAUIDesktopVisibilityChangesNotification@@@Z
 *     ??0CDesktopVisibilityChangeSource@CImmersiveMode@@QEAA@PEAUIImmersiveMonitor@@K_N0W4IMM_SYSTEM_MODE@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCDesktopVisibilityChangeSource@CImmersiveMode@@QEAAPEAXI@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVCDesktopVisibilityChangeSource@CImmersiveMode@@$0PPPPPPPO@V?$CTPolicyLocalMem@PEAVCDesktopVisibilityChangeSource@CImmersiveMode@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCDesktopVisibilityChangeSource@CImmersiveMode@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCDesktopVisibilityChangeSource@CImmersiveMode@@@@@@QEAAJ_K0@Z
 *     ?_HandleDesktopVisibilityChange@CImmersiveMode@@AEAAXPEAUIImmersiveMonitor@@_N1@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_ddddd
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CImmersiveMode::_RegisterDesktopVisibilitySource(CImmersiveMode *this, IUnknown *a2)
{
  int v4; // edi
  unsigned __int64 i; // rbx
  CDesktopVisibilityChangeHelper *v6; // rax
  CDesktopVisibilityChangeHelper *v7; // rax
  CDesktopVisibilityChangeHelper *v8; // rbx
  void *v9; // rax
  HWND *v10; // rbx
  __int64 v11; // rdx
  HWND **v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rcx
  void *v16; // rcx
  __int64 v18; // [rsp+20h] [rbp-60h]
  __int64 v19; // [rsp+28h] [rbp-58h]
  int v20; // [rsp+40h] [rbp-40h] BYREF
  int v21; // [rsp+44h] [rbp-3Ch] BYREF
  void *ppvOut; // [rsp+48h] [rbp-38h] BYREF
  __int64 v23; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v24[2]; // [rsp+58h] [rbp-28h] BYREF
  __int128 v25; // [rsp+68h] [rbp-18h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v4 = IUnknown_QueryService(
         a2,
         (const GUID *const)&SID_PerMonitorDesktopVisibilityService,
         &GUID_2af0421a_a7bc_4b7e_be85_7e17c0ffee84,
         &ppvOut);
  if ( v4 >= 0 )
  {
    AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
    for ( i = 0LL; i < *((_QWORD *)this + 53); ++i )
    {
      if ( SHIsSameObject(**(struct IUnknown ***)(*((_QWORD *)this + 52) + 8 * i), a2) )
      {
        v4 = -2147467260;
      }
    }
    ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
    if ( v4 >= 0 )
    {
      v23 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      v23 = 0LL;
      v6 = (CDesktopVisibilityChangeHelper *)operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v6 )
      {
        v7 = CDesktopVisibilityChangeHelper::CDesktopVisibilityChangeHelper(
               v6,
               (struct IDesktopVisibilityChangesNotification *)(((unsigned __int64)this + 152) & -(__int64)(this != 0LL)));
        v8 = v7;
        if ( v7 )
        {
          v4 = (**(__int64 (__fastcall ***)(CDesktopVisibilityChangeHelper *, GUID *, __int64 *))v7)(
                 v7,
                 &GUID_fc413902_2a24_4522_ad1f_2d27c0ffee84,
                 &v23);
LABEL_12:
          if ( v8 )
          {
            (*(void (__fastcall **)(CDesktopVisibilityChangeHelper *))(*(_QWORD *)v8 + 16LL))(v8);
          }
          if ( v4 >= 0 )
          {
            v21 = 0;
            v4 = (*(__int64 (__fastcall **)(void *, __int64, __int64, int *))(*(_QWORD *)ppvOut + 32LL))(
                   ppvOut,
                   1LL,
                   v23,
                   &v21);
            if ( v4 < 0 )
            {
              goto LABEL_36;
            }
            v20 = 0;
            v4 = (*(__int64 (__fastcall **)(void *, _QWORD, int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, 0LL, &v20);
            if ( v4 < 0 )
            {
              goto LABEL_36;
            }
            AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
            v9 = operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
            v24[0] = v9;
            v10 = v9
                ? (HWND *)CImmersiveMode::CDesktopVisibilityChangeSource::CDesktopVisibilityChangeSource(
                            (__int64)v9,
                            a2,
                            v21,
                            v20 != 0,
                            *((struct IUnknown **)this + 46),
                            *((_DWORD *)this + 80))
                : 0LL;
            if ( v10 )
            {
              v4 = 0;
              v11 = *((_QWORD *)this + 53);
              if ( v11 != *((_QWORD *)this + 55)
                || (v4 = CTSimpleArray<CImmersiveMode::CDesktopVisibilityChangeSource *,4294967294,CTPolicyLocalMem<CImmersiveMode::CDesktopVisibilityChangeSource *>,CSimpleArrayStandardCompareHelper<CImmersiveMode::CDesktopVisibilityChangeSource *>,CSimpleArrayStandardMergeHelper<CImmersiveMode::CDesktopVisibilityChangeSource *>>::_EnsureCapacity(
                           (__int64)this + 416,
                           v11 + 1),
                    v4 >= 0) )
              {
                v12 = (HWND **)(*((_QWORD *)this + 52) + 8 * (*((_QWORD *)this + 53))++);
                if ( v12 )
                {
                  *v12 = v10;
                }
              }
            }
            else
            {
              v4 = -2147024882;
            }
            ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
            if ( v4 >= 0 )
            {
              v10 = 0LL;
              v24[1] = 0LL;
              CImmersiveMode::_HandleDesktopVisibilityChange(this, a2, v20 != 0, 1);
              if ( (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0 )
              {
                LODWORD(v24[0]) = 0;
                v25 = 0LL;
                if ( ((int (__fastcall *)(IUnknown *, __int128 *))a2->lpVtbl[3].QueryInterface)(a2, &v25) >= 0
                  && ((int (__fastcall *)(IUnknown *, _QWORD *))a2->lpVtbl[1].QueryInterface)(a2, v24) >= 0
                  && (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
                  && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 4u )
                {
                  LODWORD(v19) = DWORD2(v25);
                  LODWORD(v18) = DWORD1(v25);
                  WPP_SF_ddddd(
                    *(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL),
                    v13,
                    v14,
                    v25,
                    v18,
                    v19,
                    HIDWORD(v25),
                    LODWORD(v24[0]));
                }
              }
            }
            if ( v10 )
            {
              CImmersiveMode::CDesktopVisibilityChangeSource::`scalar deleting destructor'(v10);
            }
            if ( v4 < 0 )
            {
LABEL_36:
              if ( v21 )
              {
                (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 40LL))(ppvOut);
              }
            }
          }
          v15 = v23;
          if ( v23 )
          {
            v23 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          }
          goto LABEL_40;
        }
      }
      else
      {
        v8 = 0LL;
      }
      v4 = -2147024882;
      goto LABEL_12;
    }
  }
LABEL_40:
  v16 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)v4;
}
