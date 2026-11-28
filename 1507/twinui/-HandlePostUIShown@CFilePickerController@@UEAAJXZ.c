/*
 * XREFs of ?HandlePostUIShown@CFilePickerController@@UEAAJXZ @ 0x180425920
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIFileDialogPrivate@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFileDialogPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x180421E48 (--$As@UIFileDialogPrivate@@@-$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@U.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFilePickerController::HandlePostUIShown(CFilePickerController *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdi
  int v5; // eax
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = 0LL;
  v2 = Microsoft::WRL::ComPtr<IFileDialog>::As<IFileDialogPrivate>((_QWORD *)this + 175, &v10);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v9 = 0LL;
    v4 = v10;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    v5 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v4 + 200LL))(
           v4,
           &GUID_6cdfaf21_49cb_4133_8bf5_922a49533bb1,
           &v9);
    v3 = v5;
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
      v3 = v5;
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 4) + 72LL))((char *)this - 32);
        v3 = v5;
        if ( v5 >= 0 )
        {
          v3 = 0;
          goto LABEL_11;
        }
        v6 = 2226LL;
      }
      else
      {
        v6 = 2225LL;
      }
    }
    else
    {
      v6 = 2224LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v5);
LABEL_11:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x8AE,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v2);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return v3;
}
