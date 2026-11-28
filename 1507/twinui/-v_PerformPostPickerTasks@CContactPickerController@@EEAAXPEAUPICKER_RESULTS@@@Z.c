/*
 * XREFs of ?v_PerformPostPickerTasks@CContactPickerController@@EEAAXPEAUPICKER_RESULTS@@@Z @ 0x18043F520
 * Callers:
 *     <none>
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z @ 0x18041D628 (-_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z.c)
 *     ?GetDesiredContactFields@CContactPickerController@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18043EB80 (-GetDesiredContactFields@CContactPickerController@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetDesiredField@CPickerSQM@@QEAAXIPEBG@Z @ 0x1804400DC (-SetDesiredField@CPickerSQM@@QEAAXIPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CContactPickerController::v_PerformPostPickerTasks(
        CContactPickerController *this,
        struct PICKER_RESULTS *a2)
{
  unsigned int v3; // ecx
  unsigned int i; // esi
  unsigned int v5; // eax
  const unsigned __int16 *StringRawBuffer; // rax
  unsigned int v7; // [rsp+60h] [rbp+30h] BYREF
  void *v8; // [rsp+70h] [rbp+40h] BYREF
  HSTRING string; // [rsp+78h] [rbp+48h] BYREF

  CPickerController::_PerformPostPickerTasks(this, a2, 0);
  v7 = 0;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  if ( (int)CContactPickerController::GetDesiredContactFields(
              (CContactPickerController *)((char *)this - 8),
              &GUID_2f13c006_a03a_5f69_b090_75a43e33423e,
              &v8) >= 0
    && (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v8 + 56LL))(v8, &v7) >= 0 )
  {
    v3 = v7;
    *((_DWORD *)this + 125) = v7;
    for ( i = 0; ; ++i )
    {
      v5 = 2;
      if ( v3 < 2 )
        v5 = v3;
      if ( i >= v5 )
        break;
      string = 0LL;
      if ( (*(int (__fastcall **)(void *, _QWORD, HSTRING *))(*(_QWORD *)v8 + 48LL))(v8, i, &string) >= 0 )
      {
        StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
        CPickerSQM::SetDesiredField((CContactPickerController *)((char *)this + 416), i, StringRawBuffer);
      }
      Windows::Internal::String::~String(&string);
      v3 = v7;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
}
