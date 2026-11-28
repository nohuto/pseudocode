/*
 * XREFs of ?_SaveExpandedState@CProperTreeHost@@AEAAJXZ @ 0x18009AA6C
 * Callers:
 *     ?SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z @ 0x18009C6C0 (-SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z @ 0x1803E6520 (-UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z.c)
 * Callees:
 *     SHSetTemporaryPropertyForItem @ 0x180046110 (SHSetTemporaryPropertyForItem.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIPersistStream@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPersistStream@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800B7F90 (--$As@UIPersistStream@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPer.c)
 *     ?OpenExpandedState@@YAJKPEAPEAUIStream@@@Z @ 0x1800BDE14 (-OpenExpandedState@@YAJKPEAPEAUIStream@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CProperTreeHost::_SaveExpandedState(CProperTreeHost *this)
{
  int v2; // edi
  __int64 *v4; // r15
  __int64 v5; // rsi
  int i; // esi
  __int64 v7; // rdi
  PROPVARIANT propvar; // [rsp+20h] [rbp-40h] BYREF
  IShellItem *psi; // [rsp+38h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-20h] BYREF
  __int64 v11; // [rsp+48h] [rbp-18h] BYREF
  int v12; // [rsp+50h] [rbp-10h] BYREF
  int v13; // [rsp+54h] [rbp-Ch] BYREF

  v2 = -2147467259;
  if ( *((_BYTE *)this + 418) )
  {
    v4 = (__int64 *)((char *)this + 488);
    v5 = *((_QWORD *)this + 61);
    if ( v5 )
    {
      if ( (*(int (__fastcall **)(_QWORD, int *))(*(_QWORD *)v5 + 24LL))(*((_QWORD *)this + 61), &v12) >= 0 )
      {
        for ( i = v12 - 1; i >= 0; --i )
        {
          v7 = *v4;
          psi = 0LL;
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&psi);
          if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, IShellItem **))(*(_QWORD *)v7 + 32LL))(
                 v7,
                 (unsigned int)i,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 &psi) >= 0 )
          {
            v10 = 0LL;
            Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v10);
            if ( (*(int (__fastcall **)(_QWORD, IShellItem *, __int64, __int64 *))(**((_QWORD **)this + 51) + 144LL))(
                   *((_QWORD *)this + 51),
                   psi,
                   5LL,
                   &v10) >= 0
              && (*(int (__fastcall **)(_QWORD, IShellItem *, __int64, int *))(**((_QWORD **)this + 51) + 96LL))(
                   *((_QWORD *)this + 51),
                   psi,
                   2LL,
                   &v13) >= 0 )
            {
              propvar.vt = 11;
              if ( v13 == 2 )
                propvar.iVal = -1;
              else
                propvar.iVal = 0;
              SHSetTemporaryPropertyForItem(psi, &propkey, &propvar);
            }
            propvar.vt = 0;
            SHSetTemporaryPropertyForItem(psi, &PKEY_DescriptionID, &propvar);
            Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v10);
          }
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&psi);
        }
        v11 = 0LL;
        v2 = Microsoft::WRL::ComPtr<IShellLinkW>::As<IPersistStream>(v4, &v11);
        if ( v2 >= 0 )
        {
          psi = 0LL;
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&psi);
          v2 = OpenExpandedState(0x1001u, (struct IStream **)&psi);
          if ( v2 >= 0 )
            v2 = (*(__int64 (__fastcall **)(__int64, IShellItem *, __int64))(*(_QWORD *)v11 + 48LL))(v11, psi, 1LL);
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&psi);
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
      }
    }
  }
  return (unsigned int)v2;
}
