/*
 * XREFs of ?_SaveExpandedState@CProperTreeHost@@AEAAJXZ @ 0x18006E4C4
 * Callers:
 *     ?SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z @ 0x1801809D0 (-SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z @ 0x1803B9770 (-UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIPersistStream@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPersistStream@@@WRL@Microsoft@@@Details@12@@Z @ 0x18016DB64 (--$As@UIPersistStream@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPer.c)
 *     ?OpenExpandedState@@YAJKPEAPEAUIStream@@@Z @ 0x1801B783C (-OpenExpandedState@@YAJKPEAPEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CProperTreeHost::_SaveExpandedState(CProperTreeHost *this)
{
  int v2; // ebx
  char *v3; // r15
  __int64 v4; // rcx
  int i; // esi
  __int64 v6; // rdi
  int (__fastcall *v7)(__int64, _QWORD, GUID *, IShellItem **); // rbx
  __int64 v8; // rdi
  int (__fastcall *v9)(__int64, IShellItem *, __int64, __int64 *); // rbx
  __int64 v10; // rcx
  IShellItem *v11; // rcx
  IShellItem *v12; // rcx
  __int64 v13; // rcx
  SHORT v15; // ax
  PROPVARIANT propvar; // [rsp+30h] [rbp-40h] BYREF
  IShellItem *psi; // [rsp+48h] [rbp-28h] BYREF
  int v18; // [rsp+50h] [rbp-20h] BYREF
  int v19; // [rsp+54h] [rbp-1Ch] BYREF
  __int64 v20; // [rsp+58h] [rbp-18h] BYREF
  __int64 v21; // [rsp+60h] [rbp-10h] BYREF

  v2 = -2147467259;
  if ( *((_BYTE *)this + 426) )
  {
    v3 = (char *)this + 496;
    v4 = *((_QWORD *)this + 62);
    if ( v4 )
    {
      v18 = 0;
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 24LL))(v4, &v18) >= 0 )
      {
        for ( i = v18 - 1; i >= 0; --i )
        {
          psi = 0LL;
          v6 = *(_QWORD *)v3;
          v7 = *(int (__fastcall **)(__int64, _QWORD, GUID *, IShellItem **))(**(_QWORD **)v3 + 32LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psi);
          if ( v7(v6, (unsigned int)i, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &psi) >= 0 )
          {
            v20 = 0LL;
            v8 = *((_QWORD *)this + 52);
            v9 = *(int (__fastcall **)(__int64, IShellItem *, __int64, __int64 *))(*(_QWORD *)v8 + 144LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
            if ( v9(v8, psi, 5LL, &v20) >= 0 )
            {
              v19 = 0;
              if ( (*(int (__fastcall **)(_QWORD, IShellItem *, __int64, int *))(**((_QWORD **)this + 52) + 96LL))(
                     *((_QWORD *)this + 52),
                     psi,
                     2LL,
                     &v19) >= 0 )
              {
                propvar.vt = 11;
                if ( v19 == 2 )
                  v15 = -1;
                else
                  v15 = 0;
                propvar.iVal = v15;
                SHSetTemporaryPropertyForItem(psi, &propkey, &propvar);
              }
            }
            propvar.vt = 0;
            SHSetTemporaryPropertyForItem(psi, &PKEY_DescriptionID, &propvar);
            v10 = v20;
            if ( v20 )
            {
              v20 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
            }
          }
          v11 = psi;
          if ( psi )
          {
            psi = 0LL;
            ((void (__fastcall *)(IShellItem *))v11->lpVtbl->Release)(v11);
          }
        }
        v21 = 0LL;
        v2 = Microsoft::WRL::ComPtr<IShellLinkW>::As<IPersistStream>(v3, &v21);
        if ( v2 >= 0 )
        {
          psi = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psi);
          v2 = OpenExpandedState(0x1001u, (struct IStream **)&psi);
          if ( v2 >= 0 )
            v2 = (*(__int64 (__fastcall **)(__int64, IShellItem *, __int64))(*(_QWORD *)v21 + 48LL))(v21, psi, 1LL);
          v12 = psi;
          if ( psi )
          {
            psi = 0LL;
            ((void (__fastcall *)(IShellItem *))v12->lpVtbl->Release)(v12);
          }
        }
        v13 = v21;
        if ( v21 )
        {
          v21 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
      }
    }
  }
  return (unsigned int)v2;
}
