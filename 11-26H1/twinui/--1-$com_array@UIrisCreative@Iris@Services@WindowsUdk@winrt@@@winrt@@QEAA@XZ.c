/*
 * XREFs of ??1?$com_array@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@winrt@@QEAA@XZ @ 0x180325294
 * Callers:
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeIfValidAsync$_ResumeCoro$1_::_1_::dtor$6 @ 0x1803C7B8F (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--GetCreativeIfValidAsync$_R_ea_1803C7B8F.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeIfValidAsync$_ResumeCoro$1_::_1_::dtor$18 @ 0x1803C7D6C (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--GetCreativeIfValidAsync$_R_ea_1803C7D6C.c)
 * Callees:
 *     CoTaskMemFree_0 @ 0x18010787F (CoTaskMemFree_0.c)
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1801FEC24 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall winrt::com_array<winrt::WindowsUdk::Services::Iris::IrisCreative>::~com_array<winrt::WindowsUdk::Services::Iris::IrisCreative>(
        __int64 a1)
{
  winrt::Windows::Foundation::IAsyncAction *v1; // rbx
  winrt::Windows::Foundation::IAsyncAction *v3; // rsi

  v1 = *(winrt::Windows::Foundation::IAsyncAction **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = (winrt::Windows::Foundation::IAsyncAction *)((char *)v1 + 8 * *(unsigned int *)(a1 + 8));
    while ( v1 != v3 )
    {
      winrt::Windows::Foundation::IAsyncAction::~IAsyncAction(v1);
      v1 = (winrt::Windows::Foundation::IAsyncAction *)((char *)v1 + 8);
    }
    CoTaskMemFree_0(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
    *(_DWORD *)(a1 + 8) = 0;
  }
}
