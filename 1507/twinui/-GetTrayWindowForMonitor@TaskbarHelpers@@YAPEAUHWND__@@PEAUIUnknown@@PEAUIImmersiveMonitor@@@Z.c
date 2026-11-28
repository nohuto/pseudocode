/*
 * XREFs of ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x18000A7C0
 * Callers:
 *     ?v_HitCornerOrEdge@CTaskbarInvoker@@MEAAJUtagPOINT@@_N@Z @ 0x180007DE0 (-v_HitCornerOrEdge@CTaskbarInvoker@@MEAAJUtagPOINT@@_N@Z.c)
 *     ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x180007EF0 (-v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall TaskbarHelpers::GetTrayWindowForMonitor(
        IUnknown *this,
        struct IUnknown *a2,
        struct IImmersiveMonitor *a3)
{
  __int64 v3; // rsi
  void *v4; // rdi
  LPARAM lParam[2]; // [rsp+20h] [rbp-10h] BYREF
  void *ppvOut; // [rsp+58h] [rbp+28h] BYREF
  __int64 v8; // [rsp+60h] [rbp+30h] BYREF
  LPARAM v9; // [rsp+68h] [rbp+38h] BYREF

  ppvOut = 0LL;
  IUnknown_QueryService(this, &IID_IImmersiveMonitor, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &ppvOut);
  v3 = 0LL;
  if ( ppvOut )
  {
    if ( (*(int (__fastcall **)(void *, LPARAM *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v9) >= 0 )
    {
      v8 = 0LL;
      lParam[0] = (LPARAM)&v8;
      lParam[1] = v9;
      EnumWindows(EnumWindowsHelpers::LambdaEnumWindowsProc<_lambda_0cd93a5f73f2aef0a82b8ba1b08be64d_>, (LPARAM)lParam);
      v3 = v8;
    }
    v4 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  return v3;
}
