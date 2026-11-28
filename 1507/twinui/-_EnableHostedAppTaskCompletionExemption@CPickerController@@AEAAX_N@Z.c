/*
 * XREFs of ?_EnableHostedAppTaskCompletionExemption@CPickerController@@AEAAX_N@Z @ 0x18041B24C
 * Callers:
 *     ?OnApplicationStateChanged@CPickerController@@UEAAJPEBGW4PLM_STATE_CHANGE@@@Z @ 0x1804159E0 (-OnApplicationStateChanged@CPickerController@@UEAAJPEBGW4PLM_STATE_CHANGE@@@Z.c)
 *     ?OnStateChanged@CPickerController@@UEAAJPEBGW4PACKAGE_EXECUTION_STATE@@@Z @ 0x180417970 (-OnStateChanged@CPickerController@@UEAAJPEBGW4PACKAGE_EXECUTION_STATE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIPickerView@@@?$ComPtr@UIShellView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPickerView@@@WRL@Microsoft@@@Details@12@@Z @ 0x18040EE40 (--$As@UIPickerView@@@-$ComPtr@UIShellView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPickerV.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CPickerController::_EnableHostedAppTaskCompletionExemption(CPickerController *this, char a2)
{
  unsigned __int64 v4; // rbp
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 *v8; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0LL;
  if ( *((_QWORD *)this + 162) )
  {
    v5 = 0LL;
    do
    {
      v6 = *((_QWORD *)this + 161);
      if ( !*(_BYTE *)(v5 + v6 + 16) )
      {
        v8 = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<IShellView>::As<IPickerView>((_QWORD *)(v5 + v6 + 8), (__int64 *)&v8) >= 0 )
        {
          v7 = *v8;
          if ( a2 )
            (*(void (__fastcall **)(__int64 *))(v7 + 64))(v8);
          else
            (*(void (__fastcall **)(__int64 *))(v7 + 56))(v8);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
      }
      ++v4;
      v5 += 24LL;
    }
    while ( v4 < *((_QWORD *)this + 162) );
  }
}
