/*
 * XREFs of ?v_IsSystemUiVisible@CTaskbarInvoker@@MEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55479964@@@details@wil@@QEAA_NXZ
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z
 *     ?Tray_IsTaskbarVisible@@YAHPEAUHWND__@@@Z
 */

HWND __fastcall CTaskbarInvoker::v_IsSystemUiVisible(
        IUnknown **this,
        struct IUnknown *a2,
        struct IImmersiveMonitor *a3)
{
  HWND result; // rax
  unsigned int v4; // ebx
  HWND v5; // rdi

  result = TaskbarHelpers::GetTrayWindowForMonitor(this[2], a2, a3);
  v4 = 0;
  v5 = result;
  if ( result )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55479964>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55479964>::GetImpl'::`2'::impl) )
    {
      return (HWND)Tray_IsTaskbarVisible(v5);
    }
    else
    {
      LOBYTE(v4) = SendMessageW(v5, 0x5BFu, 0LL, 0LL) != 0;
      return (HWND)v4;
    }
  }
  return result;
}
