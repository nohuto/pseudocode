/*
 * XREFs of ?GetDesiredContactFields@CContactPickerController@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18043EB80
 * Callers:
 *     ?v_PerformPostPickerTasks@CContactPickerController@@EEAAXPEAUPICKER_RESULTS@@@Z @ 0x18043F520 (-v_PerformPostPickerTasks@CContactPickerController@@EEAAXPEAUPICKER_RESULTS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CContactPickerController::GetDesiredContactFields(
        CContactPickerController *this,
        const struct _GUID *a2,
        void **a3)
{
  int v5; // ebx
  __int64 v6; // rdi
  __int64 (__fastcall ***v8)(_QWORD, const struct _GUID *, void **); // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  v9 = 0LL;
  v5 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(*((_QWORD *)this + 48) + 48LL))(
         *(_QWORD *)(*((_QWORD *)this + 48) + 48LL),
         &GUID_98b9acc1_4b56_532e_ac73_03d5291cca90,
         &v9);
  if ( v5 >= 0 )
  {
    v8 = 0LL;
    v6 = v9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **)))(*(_QWORD *)v6 + 64LL))(
           v6,
           &v8);
    if ( v5 >= 0 )
      v5 = (**v8)(v8, a2, a3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return (unsigned int)v5;
}
