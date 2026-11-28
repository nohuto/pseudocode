/*
 * XREFs of ?QueryContextMenu@CEncryptionContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1802A4AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?QueryContextMenu@CContextMenuExtensionImpl@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180219150 (-QueryContextMenu@CContextMenuExtensionImpl@@UEAAJPEAUHMENU__@@IIII@Z.c)
 */

__int64 __fastcall CEncryptionContextMenu::QueryContextMenu(
        IUnknown **this,
        HMENU a2,
        UINT a3,
        UINT a4,
        BOOL a5,
        unsigned int a6)
{
  unsigned int ContextMenu; // r14d
  __int64 v11; // rdi
  MENUITEMINFOW mii; // [rsp+30h] [rbp-D0h] BYREF
  int v14; // [rsp+80h] [rbp-80h] BYREF
  __int64 v15; // [rsp+88h] [rbp-78h] BYREF
  __int64 v16; // [rsp+90h] [rbp-70h] BYREF
  void *ppvOut; // [rsp+98h] [rbp-68h] BYREF
  WCHAR Buffer[128]; // [rsp+A0h] [rbp-60h] BYREF

  ContextMenu = 0;
  if ( (a6 & 1) == 0 && (*((_BYTE *)this + 89) || *((_BYTE *)this + 104)) )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(this[3], &IID_IShellLinkW, &GUID_000214f9_0000_0000_c000_000000000046, &ppvOut) < 0 )
    {
      ContextMenu = CContextMenuExtensionImpl::QueryContextMenu((CContextMenuExtensionImpl *)this, a2, a3, a4, a5, a6);
      if ( *((_DWORD *)this + 14) == 1 )
        goto LABEL_8;
      if ( *((_BYTE *)this + 89) )
      {
LABEL_13:
        if ( *((_BYTE *)this + 104) )
        {
          mii.cbSize = 80;
          memset_0(&mii.fMask, 0, 0x4CuLL);
          memset_0(Buffer, 0, sizeof(Buffer));
          LoadStringW(g_hinst, 0xC851u, Buffer, 128);
          mii.fType = 0;
          mii.dwTypeData = Buffer;
          mii.fMask = 64;
          SetMenuItemInfoW(a2, a4 + 1, 0, &mii);
        }
        goto LABEL_15;
      }
      if ( *((_BYTE *)this + 104) )
      {
LABEL_8:
        v15 = 0LL;
        v16 = 0LL;
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v15);
        if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(
                    this[12],
                    &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                    &v15) >= 0 )
        {
          v11 = v15;
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v16);
          if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 64LL))(v11, 0LL, &v16) >= 0 )
          {
            v14 = 0;
            if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v16 + 48LL))(v16, 0x2000LL, &v14) >= 0 )
              DeleteMenu(a2, a4 + ((v14 & 0x2000) == 0), 0);
          }
        }
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v16);
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v15);
        goto LABEL_13;
      }
    }
LABEL_15:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppvOut);
  }
  return ContextMenu;
}
