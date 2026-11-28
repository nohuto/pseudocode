/*
 * XREFs of ?_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ @ 0x18053EEAC
 * Callers:
 *     ?GetPropertyStore@CExtensionListItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18053DE40 (-GetPropertyStore@CExtensionListItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18012F5B4 (--4-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     IPropertyStore_SetBool @ 0x180519F34 (IPropertyStore_SetBool.c)
 *     IPropertyStore_SetDouble @ 0x180519F98 (IPropertyStore_SetDouble.c)
 *     ?_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z @ 0x18053F094 (-_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z @ 0x18053F1E8 (-_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z.c)
 */

__int64 __fastcall CExtensionListItem::_EnsurePropertyStore(CExtensionListItem *this)
{
  int MFURank; // ebx
  __int64 v3; // rdx
  unsigned __int64 v4; // r14
  const unsigned __int16 *v5; // rdx
  PROPVARIANT ppropvar; // [rsp+20h] [rbp-20h] BYREF
  void *ppv; // [rsp+70h] [rbp+30h] BYREF
  PCWSTR psz; // [rsp+78h] [rbp+38h] BYREF

  if ( *((_QWORD *)this + 4) )
  {
    MFURank = 0;
    if ( !*((_QWORD *)this + 6) || *((_BYTE *)this + 584) )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
      MFURank = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
      if ( MFURank >= 0 )
      {
        MFURank = IPropertyStore_SetBool((__int64)ppv, (__int64)&PKEY_AppContract_Pinned, *((_BYTE *)this + 576) & 1);
        if ( MFURank >= 0 )
        {
          MFURank = IPropertyStore_SetBool(
                      (__int64)ppv,
                      (__int64)&PKEY_AppContract_Hidden,
                      (*((unsigned __int8 *)this + 576) >> 1) & 1);
          if ( MFURank >= 0 )
          {
            ppropvar.vt = 19;
            ppropvar.lVal = *((_DWORD *)this + 145);
            MFURank = (*(__int64 (__fastcall **)(void *, __int128 *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                        ppv,
                        &PKEY_AppContract_PinnedOrder,
                        &ppropvar);
            if ( MFURank >= 0 )
            {
              MFURank = CExtensionListItem::_GetMFURank(this, (double *)&psz);
              if ( MFURank >= 0 )
              {
                MFURank = IPropertyStore_SetDouble((__int64)ppv, v3, *(double *)&psz);
                if ( MFURank >= 0 )
                {
                  v4 = 0LL;
                  do
                  {
                    if ( v4 >= 8 )
                      break;
                    v5 = (&off_1806AA900)[v4];
                    psz = 0LL;
                    if ( CExtensionListItem::_GetCustomStringProperty(this, v5, (unsigned __int16 **)&psz) >= 0 )
                    {
                      MFURank = InitPropVariantFromStringAsVector(psz, &ppropvar);
                      if ( MFURank >= 0 )
                      {
                        MFURank = (*(__int64 (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                                    ppv,
                                    *(&off_1806AA900 + v4 + 1),
                                    &ppropvar);
                        PropVariantClear(&ppropvar);
                      }
                    }
                    CoTaskMemFree((LPVOID)psz);
                    v4 += 2LL;
                  }
                  while ( MFURank >= 0 );
                  if ( MFURank >= 0 )
                  {
                    Microsoft::WRL::ComPtr<IPropertyStore>::operator=((__int64 *)this + 6, (__int64 *)&ppv);
                    *((_BYTE *)this + 584) = 0;
                  }
                }
              }
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)MFURank;
}
