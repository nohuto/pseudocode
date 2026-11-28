/*
 * XREFs of ?_CopyPropertyIfPresent@@YAJAEBU_tagpropertykey@@GPEAUIPropertyStore@@1_N@Z @ 0x1800255FC
 * Callers:
 *     ?_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z @ 0x180024894 (-_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z.c)
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002587C (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??$GetBoolean@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_N@Z @ 0x180025A6C (--$GetBoolean@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 *     ??$GetFileTime@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAU_FILETIME@@@Z @ 0x180025AE0 (--$GetFileTime@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x180045CB0 (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _CopyPropertyIfPresent(
        const struct _tagpropertykey *a1,
        __int16 a2,
        struct IPropertyStore *a3,
        struct IPropertyStore *a4,
        bool a5)
{
  char v8; // r15
  int File; // esi
  GUID v10; // xmm0
  DWORD v11; // eax
  struct IPropertyStoreVtbl *lpVtbl; // rax
  GUID v14; // xmm0
  GUID v15; // xmm0
  GUID fmtid; // xmm0
  _BYTE v17[8]; // [rsp+20h] [rbp-60h] BYREF
  struct IPropertyStore *v18; // [rsp+28h] [rbp-58h] BYREF
  GUID v19; // [rsp+30h] [rbp-50h] BYREF
  DWORD pid; // [rsp+40h] [rbp-40h]
  __int64 v21; // [rsp+50h] [rbp-30h] BYREF
  __int64 v22; // [rsp+58h] [rbp-28h] BYREF
  __int64 v23; // [rsp+60h] [rbp-20h]
  __int64 v24; // [rsp+68h] [rbp-18h]

  v18 = a3;
  if ( a3 )
    ((void (__fastcall *)(struct IPropertyStore *))a3->lpVtbl->AddRef)(a3);
  if ( a4 )
    ((void (__fastcall *)(struct IPropertyStore *))a4->lpVtbl->AddRef)(a4);
  v8 = 1;
  File = 1;
  switch ( a2 )
  {
    case 11:
      fmtid = a1->fmtid;
      pid = a1->pid;
      v19 = fmtid;
      File = CPropertyStoreHelperBase<IPropertyStore>::GetBoolean<_tagpropertykey>(&v18, &v19, v17);
      if ( File >= 0 )
      {
        v8 = 0;
        LOWORD(v22) = 11;
        if ( v17[0] )
          LOWORD(v23) = -1;
        else
          LOWORD(v23) = 0;
        File = ((__int64 (__fastcall *)(struct IPropertyStore *, const struct _tagpropertykey *, __int64 *))a4->lpVtbl->SetValue)(
                 a4,
                 a1,
                 &v22);
        goto LABEL_11;
      }
      goto LABEL_12;
    case 19:
      v14 = a1->fmtid;
      pid = a1->pid;
      v19 = v14;
      File = CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v18, &v19, &v21);
      if ( File >= 0 )
      {
        LODWORD(v23) = v21;
        LOWORD(v22) = 19;
LABEL_23:
        File = ((__int64 (__fastcall *)(struct IPropertyStore *, const struct _tagpropertykey *, __int64 *))a4->lpVtbl->SetValue)(
                 a4,
                 a1,
                 &v22);
        break;
      }
LABEL_12:
      if ( File != -2147023728 )
        break;
      if ( !a5 )
      {
        File = 0;
        break;
      }
      LOWORD(v22) = 0;
      goto LABEL_23;
    case 31:
      v10 = a1->fmtid;
      v11 = a1->pid;
      v22 = 0LL;
      v19 = v10;
      v23 = 0LL;
      v24 = 0LL;
      pid = v11;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v22);
      v23 = -1LL;
      v24 = -1LL;
      File = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v18, &v19, &v22);
      if ( File >= 0 )
      {
        v8 = 0;
        *(_QWORD *)v19.Data4 = v22;
        lpVtbl = a4->lpVtbl;
        LOWORD(v19.Data1) = 31;
        File = ((__int64 (__fastcall *)(struct IPropertyStore *, const struct _tagpropertykey *, GUID *))lpVtbl->SetValue)(
                 a4,
                 a1,
                 &v19);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v22);
LABEL_11:
      if ( !v8 )
        break;
      goto LABEL_12;
    case 64:
      v15 = a1->fmtid;
      pid = a1->pid;
      v19 = v15;
      File = CPropertyStoreHelperBase<IPropertyStore>::GetFileTime<_tagpropertykey>(&v18, &v19, &v21);
      if ( File >= 0 )
      {
        v23 = v21;
        LOWORD(v22) = 64;
        goto LABEL_23;
      }
      goto LABEL_12;
  }
  if ( a4 )
    ((void (__fastcall *)(struct IPropertyStore *))a4->lpVtbl->Release)(a4);
  if ( v18 )
    ((void (__fastcall *)(struct IPropertyStore *))v18->lpVtbl->Release)(v18);
  return (unsigned int)File;
}
