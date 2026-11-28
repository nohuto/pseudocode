/*
 * XREFs of ?OnDefaultCommand@CExplorerBrowser@@UEAAJPEAUIShellView@@@Z @ 0x180398560
 * Callers:
 *     <none>
 * Callees:
 *     FreeIDListArrayChild @ 0x1800BB744 (FreeIDListArrayChild.c)
 *     ILFindLastID @ 0x1800C9330 (ILFindLastID.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CExplorerBrowser::OnDefaultCommand(IUnknown **this, struct IShellView *a2)
{
  HRESULT v4; // esi
  unsigned int v5; // edx
  __int64 v6; // rsi
  LPITEMIDLIST ID; // rax
  int v8; // eax
  __int64 v10; // [rsp+30h] [rbp-40h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-30h] BYREF
  LPVOID *v13; // [rsp+48h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp-20h] BYREF
  LPITEMIDLIST v15; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v16; // [rsp+60h] [rbp-10h] BYREF

  v4 = IUnknown_QueryService(this[10], &IID_ICommDlgBrowser, &GUID_000214f1_0000_0000_c000_000000000046, &ppvOut);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, struct IShellView *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  if ( (*((_DWORD *)this + 139) & 0x40000) != 0 )
  {
    if ( ((__int64 (__fastcall *)(struct IShellView *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
           &v10) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v10 + 64LL))(
             v10,
             1LL,
             &GUID_0000010e_0000_0000_c000_000000000046,
             &v14) >= 0 )
      {
        if ( CoCreateInstance(
               &CLSID_NamespaceWalker,
               0LL,
               1u,
               &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f,
               (LPVOID *)SecuritySet) >= 0 )
        {
          if ( (*(int (__fastcall **)(_QWORD, __int64, __int64, _QWORD, _QWORD))(**(_QWORD **)SecuritySet + 24LL))(
                 *(_QWORD *)SecuritySet,
                 v14,
                 5LL,
                 0LL,
                 0LL) >= 0
            && (*(int (__fastcall **)(_QWORD, unsigned int *, LPVOID **))(**(_QWORD **)SecuritySet + 32LL))(
                 *(_QWORD *)SecuritySet,
                 &v16,
                 &v13) >= 0 )
          {
            v5 = v16;
            if ( v16 )
            {
              v6 = 0LL;
              do
              {
                if ( (unsigned int)v6 >= v5 )
                  break;
                ID = ILFindLastID((LPCITEMIDLIST)v13[v6]);
                v6 = (unsigned int)(v6 + 1);
                v15 = ID;
                v8 = (*(__int64 (__fastcall **)(__int64, __int64, LPITEMIDLIST *, _QWORD, int))(*(_QWORD *)v10 + 128LL))(
                       v10,
                       1LL,
                       &v15,
                       0LL,
                       256);
                v5 = v16;
              }
              while ( v8 >= 0 );
              FreeIDListArrayChild(v13, v5);
            }
          }
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    return 0;
  }
  return (unsigned int)v4;
}
