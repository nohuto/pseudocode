/*
 * XREFs of ?_Initialize@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z @ 0x18005D9E4
 * Callers:
 *     ?EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x18005D7C0 (-EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICK.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180012698 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x18005EF08 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?Release@?$CTSmartObj@PEAUHACCEL__@@V?$CAutoHandle_Policy@PEAUHACCEL__@@@@@@QEAAXXZ @ 0x1800EE0F4 (-Release@-$CTSmartObj@PEAUHACCEL__@@V-$CAutoHandle_Policy@PEAUHACCEL__@@@@@@QEAAXXZ.c)
 *     ?_InitializePersistenceState@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z @ 0x1800FAAE4 (-_InitializePersistenceState@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z.c)
 *     ?_SetContractID@CPickerController@@AEAAJXZ @ 0x1802B3D64 (-_SetContractID@CPickerController@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPickerController::_Initialize(CPickerController *this, const struct PICKER_CALLER_INFORMATION *a2)
{
  HACCEL *v3; // rdi
  HACCEL AcceleratorsW; // rbx
  signed int Error; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx

  v3 = (HACCEL *)((char *)this + 520);
  AcceleratorsW = LoadAcceleratorsW((HINSTANCE)&_ImageBase, (LPCWSTR)0x3E9);
  CTSmartObj<HACCEL__ *,CAutoHandle_Policy<HACCEL__ *>>::Release(v3);
  *v3 = AcceleratorsW;
  if ( AcceleratorsW || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    Error = CPickerController::_InitializePersistenceState(this, a2);
    if ( Error >= 0 )
    {
      Error = (*(__int64 (__fastcall **)(CPickerController *))(*(_QWORD *)this + 120LL))(this);
      if ( Error >= 0 )
      {
        if ( !*((_QWORD *)a2 + 1)
          || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 152),
              *((_QWORD *)this + 20) = -1LL,
              *((_QWORD *)this + 21) = -1LL,
              Error = _AllocString<CTCoAllocPolicy>(v8, v7, *((_QWORD *)a2 + 1), (char *)this + 152),
              Error >= 0) )
        {
          if ( !*(_QWORD *)a2
            || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 648),
                *((_QWORD *)this + 82) = -1LL,
                *((_QWORD *)this + 83) = -1LL,
                Error = _AllocString<CTCoAllocPolicy>(v10, v9, *(_QWORD *)a2, (char *)this + 648),
                Error >= 0) )
          {
            if ( !*((_QWORD *)a2 + 2)
              || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 672),
                  *((_QWORD *)this + 85) = -1LL,
                  *((_QWORD *)this + 86) = -1LL,
                  Error = _AllocString<CTCoAllocPolicy>(v12, v11, *((_QWORD *)a2 + 2), (char *)this + 672),
                  Error >= 0) )
            {
              Error = CPickerController::_SetContractID(this);
            }
          }
        }
      }
      (*(void (__fastcall **)(CPickerController *))(*(_QWORD *)this + 208LL))(this);
    }
  }
  return (unsigned int)Error;
}
