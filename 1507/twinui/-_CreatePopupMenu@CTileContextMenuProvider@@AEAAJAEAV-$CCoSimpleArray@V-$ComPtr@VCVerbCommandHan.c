/*
 * XREFs of ?_CreatePopupMenu@CTileContextMenuProvider@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@VCVerbCommandHandler@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCVerbCommandHandler@@@WRL@Microsoft@@@@@@PEAPEAUIPopupMenu@Popups@UI@Windows@@@Z @ 0x1802A9D70
 * Callers:
 *     ?ShowContextMenu@CTileContextMenuProvider@@UEAAJPEAUHWND__@@AEBUtagRECT@@PEAUIShellItem2@@PEAPEAG@Z @ 0x1802A97F0 (-ShowContextMenu@CTileContextMenuProvider@@UEAAJPEAUHWND__@@AEBUtagRECT@@PEAUIShellItem2@@PEAPEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$?0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z @ 0x1801CCF94 (--$-0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z.c)
 *     ??$ActivateInstance@UIPopupMenu@Popups@UI@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIPopupMenu@Popups@UI@1@@Z @ 0x1801CCFE0 (--$ActivateInstance@UIPopupMenu@Popups@UI@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEA.c)
 *     ?AppendCommand@ImmersivePopupMenuHelpers@@YAJPEAU?$IVector@PEAUIUICommand@Popups@UI@Windows@@@Collections@Foundation@Windows@@PEBGPEAUIUICommandInvokedHandler@Popups@UI@5@@Z @ 0x1802427D0 (-AppendCommand@ImmersivePopupMenuHelpers@@YAJPEAU-$IVector@PEAUIUICommand@Popups@UI@Windows@@@Co.c)
 */

__int64 __fastcall CTileContextMenuProvider::_CreatePopupMenu(__int64 a1, _QWORD *a2, __int64 *a3)
{
  __int64 *v5; // rax
  int v6; // ebx
  __int64 v7; // rdi
  unsigned __int64 v8; // rdi
  int appended; // eax
  __int64 v10; // rax
  __int64 v12; // [rsp+20h] [rbp-40h] BYREF
  __int64 v13; // [rsp+28h] [rbp-38h] BYREF
  HSTRING string; // [rsp+30h] [rbp-30h] BYREF

  *a3 = 0LL;
  v13 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  v5 = (__int64 *)Windows::Internal::StringReference::StringReference(&string, L"Windows.UI.Popups.PopupMenu");
  v6 = Windows::Foundation::ActivateInstance<Windows::UI::Popups::IPopupMenu>(*v5, &v12);
  if ( v6 >= 0 )
  {
    v7 = v12;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, &v13);
  }
  v8 = 0LL;
  if ( v6 >= 0 )
  {
    do
    {
      if ( v8 >= a2[1] )
        break;
      appended = ImmersivePopupMenuHelpers::AppendCommand(
                   v13,
                   *(ImmersivePopupMenuHelpers **)(*(_QWORD *)(*a2 + 8 * v8) + 16LL),
                   *(const unsigned __int16 **)(*a2 + 8 * v8));
      if ( appended != -2147483637 )
        v6 = appended;
      ++v8;
    }
    while ( v6 >= 0 );
    if ( v6 >= 0 )
    {
      v10 = v12;
      v12 = 0LL;
      *a3 = v10;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return (unsigned int)v6;
}
