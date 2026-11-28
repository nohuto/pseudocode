/*
 * XREFs of ?_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x18023A234
 * Callers:
 *     ?GeneratePackageList@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJW4AppFilterFlags@DataModel@3@PEAPEAU?$IVectorView@PEAUIPackageInfo@DataModel@SystemSettings@@@Collections@Foundation@Windows@@@Z @ 0x1802321C0 (-GeneratePackageList@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJW4AppFilterFlags@.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_s @ 0x180026B9C (WPP_SF_s.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x1801F9EA4 (-CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTIO.c)
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1801FA3E4 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z @ 0x1801FB844 (-MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z.c)
 *     ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIAppListItem@@PEAPEAV123@@Z @ 0x1802302BC (-Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIAppListItem@@PEAPEAV123@@Z.c)
 *     ?_EvaluateAllFilters@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@PEAE@Z @ 0x18023B0E4 (-_EvaluateAllFilters@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@P.c)
 *     ?_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z @ 0x18023B30C (-_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppPackageList::_EnumerateAppsByExtensionList(
        SystemSettings::StorageSenseHandlers::CAppPackageList *this)
{
  SystemSettings::StorageSenseHandlers::CAppPackageList *v1; // rsi
  int *Value; // r14
  unsigned int v3; // ecx
  CExtensionList *v4; // rdx
  int inserted; // ebx
  void *v6; // rdi
  int v7; // r13d
  PVOID *v8; // rcx
  bool v9; // zf
  int v10; // r15d
  int v11; // eax
  unsigned int v12; // edx
  __int64 v13; // rdx
  const char *v14; // r9
  USHORT v15; // dx
  unsigned int v16; // edx
  __int64 v17; // rdx
  unsigned int v18; // edx
  __int64 v19; // rdx
  __int64 v20; // rdx
  int ConditionForExtensionList; // eax
  __int64 v22; // rdx
  int v23; // r8d
  const struct SORTCOLUMN *v24; // rdx
  unsigned int v25; // r15d
  SystemSettings::StorageSenseHandlers::CAppPackageList *v26; // rdi
  struct IObjectArray *v27; // rsi
  unsigned int v28; // edx
  __int64 v29; // r12
  __int64 v31; // [rsp+30h] [rbp-61h]
  unsigned __int8 v32[8]; // [rsp+48h] [rbp-49h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v33; // [rsp+50h] [rbp-41h] BYREF
  struct IObjectArray *v34; // [rsp+58h] [rbp-39h] BYREF
  struct IAppListItem *v35; // [rsp+60h] [rbp-31h] BYREF
  struct IExtensionList *v36; // [rsp+68h] [rbp-29h] BYREF
  void *v37; // [rsp+70h] [rbp-21h] BYREF
  DWORD v38; // [rsp+78h] [rbp-19h] BYREF
  __int64 v39; // [rsp+80h] [rbp-11h] BYREF
  SystemSettings::StorageSenseHandlers::CAppPackageList *v40; // [rsp+88h] [rbp-9h]
  unsigned int v41; // [rsp+90h] [rbp-1h] BYREF
  int TlsValue; // [rsp+98h] [rbp+7h] BYREF
  __int64 v43; // [rsp+A0h] [rbp+Fh] BYREF
  DEVPROPKEY v44; // [rsp+A8h] [rbp+17h] BYREF
  int v45; // [rsp+BCh] [rbp+2Bh]

  v1 = this;
  v40 = this;
  v38 = -1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    TlsValue = 0;
    Value = &TlsValue;
    v38 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x31u,
        &WPP_1d6c805fb66430e7e473e03d50337950_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        v1);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x31u,
        &WPP_1d6c805fb66430e7e473e03d50337950_Traceguids,
        &asc_180311270[479LL - v3],
        v1);
  }
  v37 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
  inserted = CExtensionList::CreateInstance(
               *((const unsigned __int16 **)v1 + 5),
               v4,
               &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2,
               &v37);
  if ( inserted >= 0 )
  {
    v36 = 0LL;
    v39 = 0LL;
    v6 = v37;
    v7 = 0;
    v8 = (PVOID *)WPP_GLOBAL_Control;
    while ( 1 )
    {
      if ( inserted < 0 )
      {
LABEL_63:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
        break;
      }
      v9 = *((_BYTE *)v1 + 61) == 0;
      v10 = 1000;
      LODWORD(v34) = 2;
      if ( v9 )
        v7 = 2;
      v32[0] = 0;
      LODWORD(v35) = 0;
      if ( v7 )
      {
        if ( v7 == 1 )
        {
          v10 = 5;
          v45 = -1;
          v44.fmtid = (DEVPROPGUID)PKEY_AppContract_Relevance;
          LODWORD(v35) = 1;
          v44.pid = 5;
          if ( v8 == &WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 8) == 0 )
            goto LABEL_37;
          v16 = 5 * (*Value + 1);
          if ( v16 > 0x1E1 )
            v17 = 0LL;
          else
            v17 = 479LL - v16;
          v14 = &asc_180311270[v17];
          v15 = 51;
        }
        else
        {
          if ( v7 != 2 )
            goto LABEL_37;
          v44 = DEVPKEY_NAME;
          v45 = 1;
          v32[0] = 1;
          if ( v36 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
            v11 = (**(__int64 (__fastcall ***)(struct IExtensionList *, GUID *, __int64 *))v36)(
                    v36,
                    &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                    &v39);
            v8 = (PVOID *)WPP_GLOBAL_Control;
            inserted = v11;
            v1 = v40;
          }
          if ( v8 == &WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 8) == 0 )
            goto LABEL_37;
          v12 = 5 * (*Value + 1);
          if ( v12 > 0x1E1 )
            v13 = 0LL;
          else
            v13 = 479LL - v12;
          v14 = &asc_180311270[v13];
          v15 = 52;
        }
      }
      else
      {
        v10 = 50;
        LODWORD(v34) = 1;
        v44.fmtid = (DEVPROPGUID)PKEY_AppContract_PinnedOrder;
        v44.pid = 4;
        v45 = 1;
        if ( v8 == &WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 8) == 0 )
          goto LABEL_37;
        v18 = 5 * (*Value + 1);
        if ( v18 > 0x1E1 )
          v19 = 0LL;
        else
          v19 = 479LL - v18;
        v14 = &asc_180311270[v19];
        v15 = 50;
      }
      WPP_SF_s((TRACEHANDLE)v8[2], v15, &WPP_1d6c805fb66430e7e473e03d50337950_Traceguids, v14);
      v8 = (PVOID *)WPP_GLOBAL_Control;
LABEL_37:
      if ( inserted >= 0 )
      {
        v33 = 0LL;
        if ( *((_QWORD *)v1 + 6) )
        {
          v43 = *((_QWORD *)v1 + 6);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
          ConditionForExtensionList = CreateConditionForExtensionList(
                                        (int)v34,
                                        v22,
                                        (int)v35,
                                        (__int64)&PKEY_Protocol_Name,
                                        (__int64)&v43,
                                        1u,
                                        (__int64 *)&v33);
        }
        else
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
          ConditionForExtensionList = CreateConditionForExtensionList(
                                        (int)v34,
                                        v20,
                                        (int)v35,
                                        (__int64)&PKEY_Null,
                                        0LL,
                                        0,
                                        (__int64 *)&v33);
        }
        inserted = ConditionForExtensionList;
        if ( ConditionForExtensionList >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
          inserted = (*(__int64 (__fastcall **)(void *, struct SystemSettings::StorageSenseHandlers::CAppInfo *, DEVPROPKEY *, __int64, int, __int64, struct IExtensionList **))(*(_QWORD *)v6 + 24LL))(
                       v6,
                       v33,
                       &v44,
                       1LL,
                       v10,
                       v39,
                       &v36);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
        if ( inserted >= 0 )
        {
          v34 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
          if ( v32[0] )
          {
            v23 = 1;
            v24 = (const struct SORTCOLUMN *)&v44;
          }
          else
          {
            v23 = 0;
            v24 = 0LL;
          }
          inserted = MapExtensionsToAppItemsSorted(v36, v24, v23, &v34);
          if ( inserted >= 0 )
          {
            v25 = 0;
            inserted = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v34->lpVtbl->GetCount)(v34, &v41);
            if ( inserted >= 0 )
            {
              v26 = v40;
              do
              {
                if ( v25 >= v41 )
                  break;
                v35 = 0LL;
                v27 = v34;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
                inserted = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, struct IAppListItem **))v27->lpVtbl->GetAt)(
                             v27,
                             v25,
                             &GUID_b705ff87_550f_46e9_9b40_df628c8fb926,
                             &v35);
                if ( inserted >= 0 )
                {
                  v33 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
                  inserted = SystemSettings::StorageSenseHandlers::CAppInfo::Create(v35, (HSTRING **)&v33);
                  if ( inserted >= 0 )
                  {
                    v32[0] = 0;
                    inserted = SystemSettings::StorageSenseHandlers::CAppPackageList::_EvaluateAllFilters(v26, v33, v32);
                    if ( inserted >= 0 )
                    {
                      if ( v32[0] )
                        inserted = SystemSettings::StorageSenseHandlers::CAppPackageList::_InsertApp(v26, v33);
                    }
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
                ++v25;
              }
              while ( inserted >= 0 );
              v6 = v37;
            }
            v1 = v40;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
        }
        v8 = (PVOID *)WPP_GLOBAL_Control;
      }
      if ( ++v7 >= 3 )
        goto LABEL_63;
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v28 = 5 * *Value;
    if ( v28 > 0x1E1 )
      v29 = 0LL;
    else
      v29 = 479LL - v28;
    LODWORD(v31) = inserted;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x35u,
      &WPP_1d6c805fb66430e7e473e03d50337950_Traceguids,
      &asc_180311270[v29],
      v1,
      v31);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v38);
  return (unsigned int)inserted;
}
