/*
 * XREFs of ?GetAppChromeData@@YA?AV?$optional@UAPPLICATION_FRAME_CHROME_CHANGE_DATA@@@std@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?_HandleUniversalFrameChangeRequest@CApplicationManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     _lambda_e7bc64b627cbb54866febc88068197a7_::operator()
 * Callees:
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetAppChromeData(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  int (__fastcall *v5)(__int64, HSTRING, __int64 *); // r15
  unsigned __int64 v6; // rsi
  unsigned int v7; // eax
  UINT32 v8; // edx
  HRESULT v9; // eax
  __int64 v11; // [rsp+20h] [rbp-58h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-50h] BYREF
  HSTRING string; // [rsp+40h] [rbp-38h] BYREF

  v4 = 0;
  LODWORD(v11) = 0;
  v5 = *(int (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)a2 + 360LL);
  string = 0LL;
  v6 = -1LL;
  do
  {
    ++v6;
  }
  while ( aWindowframesty[v6] );
  if ( v6 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    JUMPOUT(0x1801E7B07LL);
  }
  v7 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v6);
  v8 = v7 - 1;
  if ( (unsigned int)v6 < v7 )
  {
    v8 = v6;
  }
  v9 = WindowsCreateStringReference(L"WindowFrameStyle", v8, &hstringHeader, &string);
  if ( v9 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v9);
  }
  if ( v5(a2, string, &v11) < 0 )
  {
    *(_BYTE *)(a1 + 8) = 0;
  }
  else
  {
    if ( (_DWORD)v11 == 1 )
    {
      v4 = 129;
    }
    v11 = v4 | 0x8000000000LL;
    *(_QWORD *)a1 = v11;
    *(_BYTE *)(a1 + 8) = 1;
  }
  return a1;
}
