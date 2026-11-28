/*
 * XREFs of ?_CopyPropertyIfPresent@@YAJAEBU_tagpropertykey@@GPEAUIPropertyStore@@1_N@Z @ 0x1803956E8
 * Callers:
 *     ?_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z @ 0x180395CE0 (-_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z.c)
 * Callees:
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x1800630B8 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18013F120 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1801ABC44 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801F0104 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??$GetFileTime@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAU_FILETIME@@@Z @ 0x18031A22C (--$GetFileTime@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ??$GetBoolean@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_N@Z @ 0x180393A78 (--$GetBoolean@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall _CopyPropertyIfPresent(
        const struct _tagpropertykey *a1,
        __int16 a2,
        struct IPropertyStore *a3,
        struct IPropertyStore *a4,
        bool a5)
{
  __int64 v8; // rbx
  int File; // esi
  int v10; // eax
  char v11; // r15
  bool v13; // [rsp+20h] [rbp-60h] BYREF
  void *v14; // [rsp+28h] [rbp-58h] BYREF
  LARGE_INTEGER v15; // [rsp+30h] [rbp-50h]
  __int64 v16; // [rsp+38h] [rbp-48h]
  LARGE_INTEGER v17; // [rsp+40h] [rbp-40h] BYREF
  __int64 v18; // [rsp+48h] [rbp-38h] BYREF
  GUID fmtid; // [rsp+50h] [rbp-30h] BYREF
  DWORD pid; // [rsp+60h] [rbp-20h]
  __int64 v21[2]; // [rsp+70h] [rbp-10h] BYREF

  ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v18, (__int64)a3);
  ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(v21, (__int64)a4);
  v8 = v21[0];
  switch ( a2 )
  {
    case 11:
      v13 = 0;
      fmtid = a1->fmtid;
      pid = a1->pid;
      File = CPropertyStoreHelperBase<IPropertyStore>::GetBoolean<_tagpropertykey>(&v18, (__int128 *)&fmtid, &v13);
      if ( File >= 0 )
      {
        LOWORD(v14) = 11;
        if ( v13 )
          LOWORD(v15.LowPart) = -1;
        else
          LOWORD(v15.LowPart) = 0;
        goto LABEL_14;
      }
      break;
    case 19:
      v17.LowPart = 0;
      fmtid = a1->fmtid;
      pid = a1->pid;
      File = wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
               &v18,
               (__int128 *)&fmtid,
               (LONG *)&v17);
      if ( File >= 0 )
      {
        LOWORD(v14) = 19;
        v15.LowPart = v17.LowPart;
        goto LABEL_14;
      }
      break;
    case 31:
      v14 = 0LL;
      v15.QuadPart = 0LL;
      v16 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v14);
      v15.QuadPart = -1LL;
      v16 = -1LL;
      fmtid = a1->fmtid;
      pid = a1->pid;
      v10 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
              &v18,
              (__int128 *)&fmtid,
              (unsigned __int16 **)&v14);
      if ( v10 >= 0 )
      {
        v11 = 0;
        LOWORD(fmtid.Data1) = 31;
        *(_QWORD *)fmtid.Data4 = v14;
        v10 = (*(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, GUID *))(*(_QWORD *)v8 + 48LL))(
                v8,
                a1,
                &fmtid);
      }
      else
      {
        v11 = 1;
      }
      File = v10;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v14);
      if ( !v11 )
        goto LABEL_22;
      break;
    default:
      File = 1;
      if ( a2 != 64 )
        goto LABEL_22;
      v17.QuadPart = 0LL;
      fmtid = a1->fmtid;
      pid = a1->pid;
      File = CPropertyStoreHelperBase<IPropertyStore>::GetFileTime<_tagpropertykey>(&v18, (__int128 *)&fmtid, &v17);
      if ( File >= 0 )
      {
        LOWORD(v14) = 64;
        v15 = v17;
LABEL_14:
        File = (*(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, void **))(*(_QWORD *)v8 + 48LL))(
                 v8,
                 a1,
                 &v14);
        goto LABEL_22;
      }
      break;
  }
  if ( File == -2147023728 )
  {
    if ( !a5 )
    {
      File = 0;
      goto LABEL_22;
    }
    LOWORD(v14) = 0;
    goto LABEL_14;
  }
LABEL_22:
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(v21);
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v18);
  return (unsigned int)File;
}
