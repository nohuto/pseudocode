/*
 * XREFs of ?GetTaskbarEdgeLocation@TouchEdgeGestureProcessor@@AEBA?AW4EdgeLocation@Animations@Shell@Internal@Windows@winrt@@XZ
 * Callers:
 *     ?ReportViewDragGesture@TouchEdgeGestureProcessor@@QEAAXAEBW4ShellView@Shell@UI@WindowsUdk@winrt@@AEBUShellViewGestureReportedArgs@3456@@Z
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?Current@TaskbarLayout@Shell@UI@WindowsUdk@winrt@@SA@XZ
 *     ?GetLocation@?$consume_WindowsUdk_UI_Shell_ITaskbarLayout@UITaskbarLayout@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_K@Z
 *     ?ValueType@?$consume_Windows_Data_Json_IJsonValue@UIJsonValue@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@XZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TouchEdgeGestureProcessor::GetTaskbarEdgeLocation(__int64 a1)
{
  unsigned int v2; // ebx
  HMONITOR v3; // rax
  int v4; // eax
  int v5; // eax
  POINT pt; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v8; // [rsp+38h] [rbp+10h] BYREF

  winrt::WindowsUdk::UI::Shell::TaskbarLayout::Current(&v8);
  pt.x = (int)*(float *)(a1 + 96);
  pt.y = (int)*(float *)(a1 + 100);
  v2 = 1;
  v3 = MonitorFromPoint(pt, 1u);
  winrt::impl::consume_WindowsUdk_UI_Shell_ITaskbarLayout<winrt::WindowsUdk::UI::Shell::ITaskbarLayout>::GetLocation(
    &v8,
    &pt,
    (__int64)v3);
  if ( !*(_QWORD *)&pt )
  {
    goto LABEL_7;
  }
  v4 = winrt::impl::consume_Windows_Data_Json_IJsonValue<winrt::Windows::Data::Json::IJsonValue>::ValueType((__int64 *)&pt);
  if ( !v4 )
  {
    v2 = 0;
    goto LABEL_8;
  }
  v5 = v4 - 1;
  if ( v5 )
  {
    if ( v5 == 1 )
    {
      v2 = 2;
      goto LABEL_8;
    }
LABEL_7:
    v2 = 3;
  }
LABEL_8:
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&pt);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v8);
  return v2;
}
