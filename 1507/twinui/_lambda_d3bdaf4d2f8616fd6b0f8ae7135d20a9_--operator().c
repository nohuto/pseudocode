/*
 * XREFs of _lambda_d3bdaf4d2f8616fd6b0f8ae7135d20a9_::operator() @ 0x1801EA05C
 * Callers:
 *     ?Invoke@?$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_d3bdaf4d2f8616fd6b0f8ae7135d20a9_@@$00@Details@WRL@Microsoft@@UEAAJPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x1801EA470 (-Invoke@-$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_d3bdaf4d2f8616fd6b0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIPropertyValue@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801BC2B8 (--$As@UIPropertyValue@Foundation@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPt.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_d3bdaf4d2f8616fd6b0f8ae7135d20a9_::operator()(__int64 a1, volatile int *a2)
{
  volatile int *v4; // rdx
  int v5; // ebx
  int v7; // [rsp+58h] [rbp+10h] BYREF
  CActionCenterExperienceManager *v8; // [rsp+60h] [rbp+18h] BYREF
  __int64 v9; // [rsp+68h] [rbp+20h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v8, a2);
  v5 = (*(__int64 (__fastcall **)(volatile int *, CActionCenterExperienceManager **))(*(_QWORD *)a2 + 80LL))(a2, &v8);
  if ( v5 >= 0 )
  {
    v9 = 0LL;
    v5 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IPropertyValue>(&v8, &v9);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 96LL))(v9, &v7);
      if ( v5 >= 0 )
        *(_DWORD *)(*(_QWORD *)a1 + 40LL) = v7;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v8, v4);
  return (unsigned int)v5;
}
