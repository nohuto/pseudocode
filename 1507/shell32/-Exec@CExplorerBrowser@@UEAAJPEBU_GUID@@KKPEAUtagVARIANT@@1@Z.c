/*
 * XREFs of ?Exec@CExplorerBrowser@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800F37E0
 * Callers:
 *     <none>
 * Callees:
 *     ??_H@YAXPEAX_KHP6APEAX0@Z@Z @ 0x18002EA40 (--_H@YAXPEAX_KHP6APEAX0@Z@Z.c)
 *     ??_I@YAXPEAX_KHP6AX0@Z@Z @ 0x180031D88 (--_I@YAXPEAX_KHP6AX0@Z@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ @ 0x1800F4904 (-_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ.c)
 *     ?FindConnectionPoint@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z @ 0x1800F64B0 (-FindConnectionPoint@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CExplorerBrowser::Exec(
        CExplorerBrowser *this,
        const struct _GUID *a2,
        int a3,
        __int64 a4,
        struct tagVARIANT *a5)
{
  __int64 v6; // rax
  __int64 v8; // rax
  struct IConnectionPoint *v9; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v10[24]; // [rsp+38h] [rbp-38h] BYREF
  char v11[24]; // [rsp+50h] [rbp-20h] BYREF

  if ( a2 )
  {
    v6 = *(_QWORD *)&CGID_Explorer.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&CGID_Explorer.Data1 == *(_QWORD *)&a2->Data1 )
      v6 = *(_QWORD *)CGID_Explorer.Data4 - *(_QWORD *)a2->Data4;
    if ( v6 )
    {
      v8 = CGID_NavBand - *(_QWORD *)&a2->Data1;
      if ( CGID_NavBand == *(_QWORD *)&a2->Data1 )
        v8 = 0xA930A67B8D1BF688uLL - *(_QWORD *)a2->Data4;
      if ( !v8 && a3 == 16 )
      {
        v9 = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v9);
        if ( (int)CExplorerBrowser::FindConnectionPoint(
                    (CExplorerBrowser *)((char *)this - 48),
                    &DIID_DWebBrowserEvents2,
                    &v9) >= 0 )
        {
          `vector constructor iterator'(v11, 24LL, 1, (void (__fastcall *)(char *))wil::Variant::Variant);
          if ( !(unsigned int)SHPackDispParams(v10, v11, 1LL, 8LL, a5->llVal) )
            IConnectionPoint_SimpleInvoke(v9, 224LL, v10);
          `vector destructor iterator'(v11, 24LL, 1, (void (__fastcall *)(char *))wil::Variant::~Variant);
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v9);
      }
    }
    else if ( a3 == 73 )
    {
      if ( (int)CExplorerBrowser::FindConnectionPoint(
                  (CExplorerBrowser *)((char *)this - 48),
                  &DIID_DWebBrowserEvents2,
                  &v9) >= 0 )
      {
        IConnectionPoint_SimpleInvoke(v9, 281LL, 0LL);
        ((void (__fastcall *)(struct IConnectionPoint *))v9->lpVtbl->Release)(v9);
      }
    }
    else if ( a3 == 94 )
    {
      CExplorerBrowser::_NavigateNotifySuccess((CExplorerBrowser *)((char *)this - 192));
    }
  }
  return 2147746048LL;
}
