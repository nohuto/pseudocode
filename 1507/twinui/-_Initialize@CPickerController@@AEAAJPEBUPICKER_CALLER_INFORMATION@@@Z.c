/*
 * XREFs of ?_Initialize@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z @ 0x18041C088
 * Callers:
 *     ?EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x180414460 (-EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICK.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Register@PickerBehaviorFactory@@SAJXZ @ 0x180418220 (-Register@PickerBehaviorFactory@@SAJXZ.c)
 *     ?Release@?$CTSmartObj@PEAUHACCEL__@@V?$CAutoHandle_Policy@PEAUHACCEL__@@@@@@QEAAXXZ @ 0x180418340 (-Release@-$CTSmartObj@PEAUHACCEL__@@V-$CAutoHandle_Policy@PEAUHACCEL__@@@@@@QEAAXXZ.c)
 *     ?_InitializePersistenceState@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z @ 0x18041C700 (-_InitializePersistenceState@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z.c)
 *     ?_SetContractID@CPickerController@@AEAAJXZ @ 0x18041E1A0 (-_SetContractID@CPickerController@@AEAAJXZ.c)
 */

__int64 __fastcall CPickerController::_Initialize(CPickerController *this, const struct PICKER_CALLER_INFORMATION *a2)
{
  int Error; // edi
  HACCEL AcceleratorsW; // rbx
  unsigned __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  const unsigned __int16 *v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // r9
  const unsigned __int16 *v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  const unsigned __int16 *v17; // r8
  __int64 v19; // [rsp+20h] [rbp-18h]

  RegisterPVLBehaviorFactory();
  Error = PickerBehaviorFactory::Register();
  if ( Error >= 0 )
  {
    AcceleratorsW = LoadAcceleratorsW((HINSTANCE)&_ImageBase, (LPCWSTR)0x3E9);
    CTSmartObj<HACCEL__ *,CAutoHandle_Policy<HACCEL__ *>>::Release((HACCEL *)this + 116);
    *((_QWORD *)this + 116) = AcceleratorsW;
    if ( AcceleratorsW || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      Error = CPickerController::_InitializePersistenceState(this, a2);
      if ( Error >= 0 )
      {
        Error = (*(__int64 (__fastcall **)(CPickerController *))(*(_QWORD *)this + 48LL))(this);
        if ( Error >= 0 )
        {
          v6 = -1LL;
          if ( *((_QWORD *)a2 + 1) )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 272);
            *((_QWORD *)this + 35) = -1LL;
            v9 = -1LL;
            *((_QWORD *)this + 36) = -1LL;
            v10 = (const unsigned __int16 *)*((_QWORD *)a2 + 1);
            do
              ++v9;
            while ( v10[v9] );
            Error = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, v10, v9, v19, (unsigned __int16 **)this + 34);
          }
          else
          {
            Error = 0;
          }
          if ( Error >= 0 )
          {
            if ( *(_QWORD *)a2 )
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 1056);
              *((_QWORD *)this + 133) = -1LL;
              v13 = -1LL;
              *((_QWORD *)this + 134) = -1LL;
              v14 = *(const unsigned __int16 **)a2;
              do
                ++v13;
              while ( v14[v13] );
              Error = _AllocStringWorker<CTCoAllocPolicy>(v12, v11, v14, v13, v19, (unsigned __int16 **)this + 132);
            }
            else
            {
              Error = 0;
            }
            if ( Error >= 0 )
            {
              if ( *((_QWORD *)a2 + 2) )
              {
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 1080);
                *((_QWORD *)this + 136) = -1LL;
                *((_QWORD *)this + 137) = -1LL;
                v17 = (const unsigned __int16 *)*((_QWORD *)a2 + 2);
                do
                  ++v6;
                while ( v17[v6] );
                Error = _AllocStringWorker<CTCoAllocPolicy>(v16, v15, v17, v6, v19, (unsigned __int16 **)this + 135);
              }
              else
              {
                Error = 0;
              }
              if ( Error >= 0 )
                Error = CPickerController::_SetContractID(this);
            }
          }
        }
        (*(void (__fastcall **)(CPickerController *))(*(_QWORD *)this + 136LL))(this);
      }
    }
  }
  return (unsigned int)Error;
}
