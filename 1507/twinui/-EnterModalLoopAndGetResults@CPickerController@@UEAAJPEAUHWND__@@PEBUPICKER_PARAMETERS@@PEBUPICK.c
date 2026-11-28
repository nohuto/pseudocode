/*
 * XREFs of ?EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x180414460
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileData@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DD930 (-Release@-$RuntimeClass@U-$InterfaceList@UITileData@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mi.c)
 *     Template_qq @ 0x1801029CC (Template_qq.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@VCTouchViewPerfTrackCallback@@AEBW4PICKER_TYPE@@AEBW4PICKER_MODE@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTouchViewPerfTrackCallback@@@12@AEBW4PICKER_TYPE@@AEBW4PICKER_MODE@@@Z @ 0x18040F720 (--$Make@VCTouchViewPerfTrackCallback@@AEBW4PICKER_TYPE@@AEBW4PICKER_MODE@@@Details@WRL@Microsoft.c)
 *     ?_GetResults@CPickerController@@AEAAJPEAUIObjectArray@@PEAUPICKER_RESULTS@@@Z @ 0x18041BB28 (-_GetResults@CPickerController@@AEAAJPEAUIObjectArray@@PEAUPICKER_RESULTS@@@Z.c)
 *     ?_Initialize@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z @ 0x18041C088 (-_Initialize@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z.c)
 *     ?_ModalComplete@CPickerController@@AEAAXXZ @ 0x18041CDE8 (-_ModalComplete@CPickerController@@AEAAXXZ.c)
 *     ?Initialize@CPickerSQM@@QEAAXPEBUPICKER_CALLER_INFORMATION@@PEBUPICKER_PARAMETERS@@@Z @ 0x18043FA44 (-Initialize@CPickerSQM@@QEAAXPEBUPICKER_CALLER_INFORMATION@@PEBUPICKER_PARAMETERS@@@Z.c)
 *     ?ReportSQM@CPickerSQM@@QEAAXXZ @ 0x18043FE68 (-ReportSQM@CPickerSQM@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::EnterModalLoopAndGetResults(
        CPickerController *this,
        HWND a2,
        const struct PICKER_PARAMETERS *a3,
        const struct PICKER_CALLER_INFORMATION *a4,
        struct PICKER_RESULTS *a5)
{
  struct PICKER_RESULTS *v8; // r15
  __int64 *v9; // rax
  volatile int *v10; // rdx
  __int64 v11; // rcx
  struct IObjectArray *v12; // rcx
  unsigned __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  const unsigned __int16 *v16; // r8
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rcx
  const unsigned __int16 *v20; // r8
  char *v21; // r14
  int Results; // edi
  CPickerController *v23; // rcx
  __int64 v25; // [rsp+20h] [rbp-58h]
  struct IObjectArray *v26; // [rsp+80h] [rbp+8h] BYREF
  char v27; // [rsp+88h] [rbp+10h] BYREF

  v8 = a5;
  *(_QWORD *)a5 = 0LL;
  *((_QWORD *)v8 + 1) = 0LL;
  *((_QWORD *)v8 + 2) = 0LL;
  *((_QWORD *)this + 75) = a2;
  *((_QWORD *)this + 37) = a3;
  v9 = Microsoft::WRL::Details::Make<CTouchViewPerfTrackCallback,enum PICKER_TYPE const &,enum PICKER_MODE const &>(
         (__int64 *)&v26,
         (int *)a3,
         (int *)a3 + 1);
  v10 = 0LL;
  if ( &v27 != (char *)v9 )
  {
    v10 = (volatile int *)*v9;
    *v9 = 0LL;
  }
  v11 = *((_QWORD *)this + 94);
  *((_QWORD *)this + 94) = v10;
  if ( v11 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v11,
      v10);
  v12 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)v12,
      v10);
  }
  v13 = -1LL;
  if ( *((_QWORD *)a4 + 3) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 216);
    *((_QWORD *)this + 28) = -1LL;
    *((_QWORD *)this + 29) = -1LL;
    v16 = (const unsigned __int16 *)*((_QWORD *)a4 + 3);
    v17 = -1LL;
    do
      ++v17;
    while ( v16[v17] );
    _AllocStringWorker<CTCoAllocPolicy>(v15, v14, v16, v17, v25, (unsigned __int16 **)this + 27);
  }
  if ( *((_QWORD *)a4 + 4) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 1024);
    *((_QWORD *)this + 129) = -1LL;
    *((_QWORD *)this + 130) = -1LL;
    v20 = (const unsigned __int16 *)*((_QWORD *)a4 + 4);
    do
      ++v13;
    while ( v20[v13] );
    _AllocStringWorker<CTCoAllocPolicy>(v19, v18, v20, v13, v25, (unsigned __int16 **)this + 128);
  }
  CPickerSQM::Initialize((CPickerController *)((char *)this + 336), a4, a3);
  v21 = (char *)this - 80;
  Results = CPickerController::_Initialize((CPickerController *)((char *)this - 80), a4);
  if ( Results >= 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      Template_qq(
        Microsoft_Windows_Immersive_ShellHandle,
        &Picker_PickerLaunched_Info,
        **((_DWORD **)this + 37),
        *(_DWORD *)(*((_QWORD *)this + 37) + 4LL));
    Results = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v21 + 32LL))((char *)this - 80);
    if ( Results >= 0 )
    {
      if ( !*((_BYTE *)this + 309) )
        Results = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v21 + 40LL))((char *)this - 80);
      *((_BYTE *)this + 592) = 0;
      if ( Results >= 0 && (!*((_BYTE *)this + 309) || **((_DWORD **)this + 37) == 3) )
      {
        v26 = 0LL;
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v26);
        Results = (*(__int64 (__fastcall **)(char *, GUID *, struct IObjectArray **))(*(_QWORD *)v21 + 128LL))(
                    (char *)this - 80,
                    &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                    &v26);
        if ( Results < 0 )
        {
          if ( **((_DWORD **)this + 37) == 3 && Results == -2147024875 )
            Results = 1;
        }
        else
        {
          Results = CPickerController::_GetResults(v23, v26, v8);
        }
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v26);
      }
      (*(void (__fastcall **)(char *, struct PICKER_RESULTS *))(*(_QWORD *)v21 + 168LL))((char *)this - 80, v8);
      CPickerController::_ModalComplete((CPickerController *)((char *)this - 80));
    }
  }
  CPickerSQM::ReportSQM((CPickerController *)((char *)this + 336));
  *((_QWORD *)this + 75) = 0LL;
  return (unsigned int)Results;
}
