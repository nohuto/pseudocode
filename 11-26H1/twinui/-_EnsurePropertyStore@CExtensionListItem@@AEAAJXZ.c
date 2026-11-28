/*
 * XREFs of ?_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ @ 0x180019048
 * Callers:
 *     ?GetPropertyStore@CExtensionListItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ABB60 (-GetPropertyStore@CExtensionListItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800192E0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z @ 0x18008620C (-_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z @ 0x1800AE120 (-_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExtensionListItem::_EnsurePropertyStore(CExtensionListItem *this)
{
  __int64 *v2; // r14
  HRESULT MFURank; // ebx
  void **v4; // rax
  unsigned __int64 v6; // rdi
  bool v7; // zf
  __int64 (__fastcall ***v8)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rdi
  PROPVARIANT ppropvar; // [rsp+20h] [rbp-20h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp+30h] BYREF
  LPVOID pv; // [rsp+78h] [rbp+38h] BYREF

  if ( *((_QWORD *)this + 4) )
  {
    v2 = (__int64 *)((char *)this + 48);
    MFURank = 0;
    if ( !*((_QWORD *)this + 6) || *((_BYTE *)this + 584) )
    {
      v11 = 0LL;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v11);
      v4 = (void **)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v11);
      MFURank = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, v4);
      if ( MFURank >= 0 )
      {
        v7 = (*((_BYTE *)this + 576) & 1) == 0;
        ppropvar.iVal = -1;
        ppropvar.vt = 11;
        if ( v7 )
          ppropvar.iVal = 0;
        MFURank = (*v11)[6](v11, &PKEY_AppContract_Pinned.fmtid, (__int64 *)&ppropvar);
        if ( MFURank >= 0 )
        {
          v7 = (*((_BYTE *)this + 576) & 2) == 0;
          ppropvar.vt = 11;
          ppropvar.iVal = -1;
          if ( v7 )
            ppropvar.iVal = 0;
          MFURank = (*v11)[6](v11, &PKEY_AppContract_Hidden.fmtid, (__int64 *)&ppropvar);
          if ( MFURank >= 0 )
          {
            ppropvar.vt = 19;
            ppropvar.lVal = *((_DWORD *)this + 145);
            MFURank = (*v11)[6](v11, (GUID *)&PKEY_AppContract_PinnedOrder, (__int64 *)&ppropvar);
            if ( MFURank >= 0 )
            {
              pv = 0LL;
              MFURank = CExtensionListItem::_GetMFURank(this, (double *)&pv);
              if ( MFURank >= 0 )
              {
                ppropvar.hVal.QuadPart = (LONGLONG)pv;
                ppropvar.vt = 5;
                MFURank = (*v11)[6](v11, &PKEY_AppContract_Relevance.fmtid, (__int64 *)&ppropvar);
                if ( MFURank >= 0 )
                {
                  v6 = 0LL;
                  while ( v6 < 8 )
                  {
                    pv = 0LL;
                    if ( CExtensionListItem::_GetCustomStringProperty(
                           this,
                           (&off_1804D95C0)[v6],
                           (unsigned __int16 **)&pv) >= 0 )
                    {
                      memset(&ppropvar, 0, sizeof(ppropvar));
                      MFURank = InitPropVariantFromStringAsVector((PCWSTR)pv, &ppropvar);
                      if ( MFURank >= 0 )
                      {
                        MFURank = (*v11)[6](v11, (GUID *)*(&off_1804D95C0 + v6 + 1), (__int64 *)&ppropvar);
                        PropVariantClear(&ppropvar);
                      }
                    }
                    CoTaskMemFree(pv);
                    v6 += 2LL;
                    if ( MFURank < 0 )
                      goto LABEL_4;
                  }
                  v8 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v11;
                  v9 = **v11;
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v2);
                  MFURank = v9(v8, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, v2);
                  *((_BYTE *)this + 584) = 0;
                }
              }
            }
          }
        }
      }
LABEL_4:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)MFURank;
}
