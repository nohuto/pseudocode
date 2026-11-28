/*
 * XREFs of AssociationWarningPrompt @ 0x1801EAD9C
 * Callers:
 *     ?_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1801E7314 (-_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 *     ?_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z @ 0x1801E8F58 (-_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$As@UIAssociationElement@@@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801E9D20 (--$As@UIAssociationElement@@@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ?CreateAndShow@CAssociationWarning@@QEAAJPEAUIDisableWindow@@PEBG@Z @ 0x1801EA36C (-CreateAndShow@CAssociationWarning@@QEAAJPEAUIDisableWindow@@PEBG@Z.c)
 */

__int64 __fastcall AssociationWarningPrompt(IUnknown *punk, unsigned __int16 *a2, __int64 a3)
{
  char v6; // si
  int v7; // eax
  __int64 v8; // rbx
  __int64 v9; // rdi
  _QWORD *v10; // rax
  _QWORD *v11; // rbx
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15[2]; // [rsp+40h] [rbp-10h] BYREF
  LPCWCH lpString2; // [rsp+98h] [rbp+48h] BYREF

  v13 = 0LL;
  v15[0] = 0LL;
  v6 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  if ( (int)AssocCreateElement(&CLSID_AssocProgidElement, &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707, &v13) >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 32LL))(v13, a3);
    if ( v7 < 0 )
      v6 = v7 == -2147023741;
    else
      Microsoft::WRL::ComPtr<IPersistString2>::As<IAssociationElement>(&v13, v15);
  }
  v8 = v15[0];
  if ( v15[0] )
  {
    lpString2 = 0LL;
    CoTaskMemFree(0LL);
    if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, LPCWCH *))(*(_QWORD *)v8 + 24LL))(
           v8,
           458756LL,
           0LL,
           &lpString2) >= 0 )
    {
      if ( CompareStringOrdinal(L"Unknown", -1, lpString2, -1, 1) == 2
        || CompareStringOrdinal(L"Undecided", -1, lpString2, -1, 1) == 2 )
      {
        v6 = 1;
      }
      else
      {
        pv = 0LL;
        v9 = v15[0];
        v6 = 0;
        CoTaskMemFree(0LL);
        if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v9 + 24LL))(
               v9,
               35061768LL,
               0LL,
               &pv) >= 0 )
        {
          v10 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
          v11 = v10;
          if ( v10 )
          {
            *v10 = 0LL;
            v10[1] = lpString2;
            lpString2 = 0LL;
            v10[2] = pv;
            pv = 0LL;
            *((_BYTE *)v10 + 24) = 0;
          }
          else
          {
            v11 = 0LL;
          }
          if ( v11 )
          {
            if ( (int)CAssociationWarning::CreateAndShow((CAssociationWarning *)v11, punk, a2) >= 0 )
              v6 = *((_BYTE *)v11 + 24);
            CoTaskMemFree((LPVOID)v11[2]);
            CoTaskMemFree((LPVOID)v11[1]);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
            operator delete(v11);
          }
        }
        CoTaskMemFree(pv);
      }
    }
    CoTaskMemFree((LPVOID)lpString2);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return v6 == 0 ? 0x80070005 : 0;
}
