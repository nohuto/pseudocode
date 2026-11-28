/*
 * XREFs of ?EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x18005D7C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBrowserTrackEventsCallback@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180042440 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBrowserTrackEve.c)
 *     ?_Initialize@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z @ 0x18005D9E4 (-_Initialize@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x18005EF08 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?_ModalComplete@CPickerController@@AEAAXXZ @ 0x1800FF438 (-_ModalComplete@CPickerController@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     McTemplateU0qq_EventWriteTransfer @ 0x18019BDF0 (McTemplateU0qq_EventWriteTransfer.c)
 *     ??0CTouchViewPerfTrackCallback@@QEAA@W4PICKER_TYPE@@W4PICKER_MODE@@@Z @ 0x1802ADAA4 (--0CTouchViewPerfTrackCallback@@QEAA@W4PICKER_TYPE@@W4PICKER_MODE@@@Z.c)
 *     ?_GetResults@CPickerController@@AEAAJPEAUIObjectArray@@PEAUPICKER_RESULTS@@@Z @ 0x1802B3504 (-_GetResults@CPickerController@@AEAAJPEAUIObjectArray@@PEAUPICKER_RESULTS@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerController::EnterModalLoopAndGetResults(
        CPickerController *this,
        HWND a2,
        const struct PICKER_PARAMETERS *a3,
        const struct PICKER_CALLER_INFORMATION *a4,
        struct PICKER_RESULTS *a5)
{
  struct PICKER_RESULTS *v8; // rbp
  CPickerController *v9; // r14
  void *v10; // rax
  volatile int *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  int Results; // ebx
  __int64 (__fastcall *v19)(CPickerController *, GUID *, struct IObjectArray **); // rbx
  CPickerController *v20; // rcx
  struct IObjectArray *v22; // [rsp+40h] [rbp+8h] BYREF

  v8 = a5;
  *(_OWORD *)a5 = 0LL;
  *((_QWORD *)v8 + 2) = 0LL;
  v9 = (CPickerController *)((char *)this - 16);
  *((_QWORD *)this + 48) = a2;
  *((_QWORD *)this + 30) = a3;
  v10 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
    v10 = (void *)CTouchViewPerfTrackCallback::CTouchViewPerfTrackCallback(
                    v10,
                    *(unsigned int *)a3,
                    *((unsigned int *)a3 + 1));
  v12 = *((_QWORD *)this + 52);
  *((_QWORD *)this + 52) = v10;
  if ( v12 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBrowserTrackEventsCallback>::Release(
      v12,
      v11);
  if ( *((_QWORD *)a4 + 3) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 160);
    *((_QWORD *)this + 21) = -1LL;
    *((_QWORD *)this + 22) = -1LL;
    _AllocString<CTCoAllocPolicy>(v14, v13, *((_QWORD *)a4 + 3), (char *)this + 160);
  }
  if ( *((_QWORD *)a4 + 4) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 680);
    *((_QWORD *)this + 86) = -1LL;
    *((_QWORD *)this + 87) = -1LL;
    _AllocString<CTCoAllocPolicy>(v16, v15, *((_QWORD *)a4 + 4), (char *)this + 680);
  }
  Results = CPickerController::_Initialize(v9, a4);
  if ( Results >= 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0qq_EventWriteTransfer(
        v17,
        &Picker_PickerLaunched_Info,
        **((unsigned int **)this + 30),
        *(unsigned int *)(*((_QWORD *)this + 30) + 4LL));
    Results = (*(__int64 (__fastcall **)(CPickerController *))(*(_QWORD *)v9 + 104LL))(v9);
    if ( Results >= 0 )
    {
      if ( !*((_BYTE *)this + 252) )
        Results = (*(__int64 (__fastcall **)(CPickerController *))(*(_QWORD *)v9 + 112LL))(v9);
      *((_BYTE *)this + 376) = 0;
      if ( Results >= 0 && (!*((_BYTE *)this + 252) || **((_DWORD **)this + 30) == 3) )
      {
        v22 = 0LL;
        v19 = *(__int64 (__fastcall **)(CPickerController *, GUID *, struct IObjectArray **))(*(_QWORD *)v9 + 200LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
        Results = v19(v9, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v22);
        if ( Results < 0 )
        {
          if ( **((_DWORD **)this + 30) == 3 && Results == -2147024875 )
            Results = 1;
        }
        else
        {
          Results = CPickerController::_GetResults(v20, v22, v8);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
      }
      (*(void (__fastcall **)(char *, struct PICKER_RESULTS *))(*((_QWORD *)this - 2) + 240LL))((char *)this - 16, v8);
      CPickerController::_ModalComplete((CPickerController *)((char *)this - 16));
    }
  }
  *((_QWORD *)this + 48) = 0LL;
  return (unsigned int)Results;
}
