/*
 * XREFs of ?SetConflictDataAndState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_CHECKBOX_STATE@@0PEAUIShellItem@@1PEAUINDIVIDUAL_CONFLICT_FAST_DATA@@@Z @ 0x1804BA9E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18005F08C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x1802D13A0 (WPP_SF_d.c)
 *     ??$CreateMarshaledInterface@UIShellItem@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIShellItem@@@@@@@WRL@Microsoft@@PEAUIShellItem@@@Z @ 0x1804B5988 (--$CreateMarshaledInterface@UIShellItem@@@@YA-AV-$ComPtr@V-$CRefCountedObject@V-$CMarshalInterfa.c)
 *     CSafeElementProxy::InvokeAsync__lambda_ce920666c0d988bec68fdd67e1f7364d___ @ 0x1804B5BDC (CSafeElementProxy--InvokeAsync__lambda_ce920666c0d988bec68fdd67e1f7364d___.c)
 *     _lambda_ce920666c0d988bec68fdd67e1f7364d_::__lambda_ce920666c0d988bec68fdd67e1f7364d_ @ 0x1804B6304 (_lambda_ce920666c0d988bec68fdd67e1f7364d_--__lambda_ce920666c0d988bec68fdd67e1f7364d_.c)
 */

__int64 __fastcall CFreeThreadedConflictDialogProxyWrapper::SetConflictDataAndState(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        struct IUnknown *a5,
        struct IUnknown *a6,
        __int128 *a7)
{
  _UNKNOWN **v11; // rcx
  __int128 v12; // xmm6
  __int128 v13; // xmm7
  __int128 v14; // xmm8
  __int128 v15; // xmm9
  __int128 v16; // xmm10
  __int64 v17; // rbx
  int v18; // ebx
  _DWORD v20[2]; // [rsp+28h] [rbp-D1h] BYREF
  __int128 v21; // [rsp+30h] [rbp-C9h]
  __int128 v22; // [rsp+40h] [rbp-B9h]
  __int128 v23; // [rsp+50h] [rbp-A9h]
  _OWORD v24[2]; // [rsp+60h] [rbp-99h]
  int v25; // [rsp+80h] [rbp-79h]
  int v26; // [rsp+84h] [rbp-75h]
  __int64 v27; // [rsp+88h] [rbp-71h] BYREF
  __int64 v28; // [rsp+90h] [rbp-69h] BYREF
  __int64 v29; // [rsp+98h] [rbp-61h] BYREF
  __int64 v30; // [rsp+A0h] [rbp-59h] BYREF

  v11 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x41u, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids, a2);
    v11 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( !a7 || (unsigned int)(a3 - 1) > 1 || (unsigned int)(a4 - 1) > 1 )
  {
    v18 = -2147024809;
    goto LABEL_16;
  }
  v12 = *a7;
  v13 = a7[1];
  v14 = a7[2];
  v15 = a7[3];
  v16 = a7[4];
  CreateMarshaledInterface<IShellItem>(&v30, a5);
  CreateMarshaledInterface<IShellItem>(&v29, a6);
  if ( v30 && (v17 = v29) != 0 )
  {
    v20[0] = *(_DWORD *)(a1 + 40);
    v20[1] = a2;
    v21 = v12;
    v25 = a3;
    v22 = v13;
    v26 = a4;
    v23 = v14;
    v27 = v30;
    v24[0] = v15;
    v24[1] = v16;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v27);
    v28 = v17;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v28);
    v18 = CSafeElementProxy::InvokeAsync__lambda_ce920666c0d988bec68fdd67e1f7364d___(
            *(RTL_SRWLOCK **)(a1 + 32),
            (__int64)v20);
    if ( v18 >= 0 )
    {
      *((_QWORD *)a7 + 2) = 0LL;
      *((_QWORD *)a7 + 3) = 0LL;
      *((_QWORD *)a7 + 7) = 0LL;
      *((_QWORD *)a7 + 8) = 0LL;
    }
    lambda_ce920666c0d988bec68fdd67e1f7364d_::__lambda_ce920666c0d988bec68fdd67e1f7364d_((__int64)v20);
  }
  else
  {
    v18 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  if ( v18 < 0 )
  {
    v11 = (_UNKNOWN **)WPP_GLOBAL_Control;
LABEL_16:
    if ( v11 != &WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 2) != 0 )
      WPP_SF_d((__int64)v11[2], 0x43u, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids, a2);
  }
  return (unsigned int)v18;
}
