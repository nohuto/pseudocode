/*
 * XREFs of ?CFilePickerController_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1804238AC
 * Callers:
 *     ?EnterModalLoopAndGetResults@CPickerControllerInProcServer@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x180414720 (-EnterModalLoopAndGetResults@CPickerControllerInProcServer@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETE.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@VCFilePickerController@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFilePickerController@@@12@XZ @ 0x18042201C (--$Make@VCFilePickerController@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCFilePickerController@@@1.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerController_CreateInstance(const struct _GUID *a1, void **a2)
{
  CFilePickerController *v3; // rdi
  unsigned int v4; // esi
  CFilePickerController *v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = (CFilePickerController *)a1;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<CFilePickerController>(&v6);
  v3 = v6;
  if ( v6 )
  {
    v4 = (**(__int64 (__fastcall ***)(CFilePickerController *, GUID *, void **))v6)(
           v6,
           &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67,
           a2);
    v3 = v6;
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v3 )
  {
    v6 = 0LL;
    (*(void (__fastcall **)(CFilePickerController *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v4;
}
