/*
 * XREFs of ?Exec@CExplorerBrowser@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ
 *     ?FindConnectionPoint@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 *     memcmp_0
 */

__int64 __fastcall CExplorerBrowser::Exec(
        CExplorerBrowser *this,
        struct _GUID *a2,
        int a3,
        __int64 a4,
        struct tagVARIANT *a5)
{
  unsigned int v6; // edi
  __int64 v7; // rax
  int v8; // r8d
  LONGLONG llVal; // [rsp+20h] [rbp-58h]
  __int64 v11; // [rsp+28h] [rbp-50h]
  void *ppv; // [rsp+30h] [rbp-48h] BYREF
  __int128 v13; // [rsp+38h] [rbp-40h] BYREF
  __int64 v14; // [rsp+48h] [rbp-30h]
  _BYTE v15[24]; // [rsp+50h] [rbp-28h] BYREF

  v6 = -2147221248;
  if ( a2 )
  {
    v7 = *(_QWORD *)&CGID_Explorer.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&CGID_Explorer.Data1 == *(_QWORD *)&a2->Data1 )
    {
      v7 = *(_QWORD *)CGID_Explorer.Data4 - *(_QWORD *)a2->Data4;
    }
    if ( v7 )
    {
      if ( IsEqualGUID(&GUID_d4d21454_070f_4033_88f6_1b8d7ba630a9, a2) && v8 == 16 )
      {
        ppv = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        if ( CExplorerBrowser::FindConnectionPoint(
               (CExplorerBrowser *)((char *)this - 48),
               &DIID_DWebBrowserEvents2,
               (struct IConnectionPoint **)&ppv) >= 0 )
        {
          v14 = 0LL;
          llVal = a5->llVal;
          v13 = 0LL;
          if ( !(unsigned int)SHPackDispParams((__int64)&v13, (__int64)v15, 1LL, 8LL, llVal, v11, (__int64)ppv) )
          {
            v6 = IConnectionPoint_SimpleInvoke((__int64)ppv, 224LL, (__int64)&v13);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      }
    }
    else if ( a3 == 73 )
    {
      ppv = 0LL;
      if ( !memcmp_0(&DIID_DWebBrowserEvents2, &DIID_DWebBrowserEvents2, 0x10uLL)
        && QISearch((char *)this + 344, &stru_1805F5080, &GUID_b196b286_bab4_101a_b69c_00aa00341d07, &ppv) >= 0 )
      {
        IConnectionPoint_SimpleInvoke((__int64)ppv, 281LL, 0LL);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    else if ( a3 == 94 )
    {
      CExplorerBrowser::_NavigateNotifySuccess((CExplorerBrowser *)((char *)this - 192));
    }
  }
  return v6;
}
