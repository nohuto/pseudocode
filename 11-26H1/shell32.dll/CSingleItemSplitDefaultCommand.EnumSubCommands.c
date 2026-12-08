/*
 * XREFs of ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$OpenWithMenuShowDropdown@HPEBG_N@OpenWithTelemetry@@SAX$$QEAH$$QEAPEBG$$QEA_N@Z
 *     ?_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@PEBG@Z
 *     ?_FindTask@@YAPEBUUICOMMAND_DEF@@AEBU_GUID@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z
 *     ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z
 *     ?Create_IUICommandEx@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@HAEBU_GUID@@PEAPEAX@Z
 *     ?CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z
 *     ?CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?PopulateSortedListFromIEnumAssocHandlers@@YAJPEAUIEnumAssocHandlers@@AEAV?$CDPA@UIAssocHandler@@V?$CTContainer_PolicyUnOwned@UIAssocHandler@@@@@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_Create
 *     DPA_Destroy
 *     DPA_DestroyCallback
 *     DPA_GetPtr
 *     DPA_InsertPtr
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CSingleItemSplitDefaultCommand::EnumSubCommands(
        CSingleItemSplitDefaultCommand *this,
        struct IEnumUICommand **a2)
{
  int appended; // esi
  void **ppv; // r15
  int (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall *v7)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v8; // rdi
  void (__fastcall *v9)(__int64, const PROPERTYKEY *, LPVOID *); // rbx
  HDPA v10; // rbx
  int v11; // eax
  int v12; // ecx
  struct IUnknown ***v13; // rdi
  int i; // r14d
  int v15; // eax
  WCHAR *v16; // rsi
  struct IUnknown *Ptr; // rax
  const struct UICOMMAND_DEF *Task; // rax
  const struct _GUID *v19; // r8
  __int64 v20; // rcx
  char v22[8]; // [rsp+40h] [rbp-39h] BYREF
  struct IUnknown ***v23; // [rsp+48h] [rbp-31h] BYREF
  HDPA hdpa; // [rsp+50h] [rbp-29h] BYREF
  void *p; // [rsp+58h] [rbp-21h] BYREF
  void *v26; // [rsp+60h] [rbp-19h] BYREF
  void *v27; // [rsp+68h] [rbp-11h] BYREF
  IEnumAssocHandlers *v28; // [rsp+70h] [rbp-9h] BYREF
  __int64 v29; // [rsp+78h] [rbp-1h] BYREF
  LPVOID pv; // [rsp+80h] [rbp+7h] BYREF
  __int64 v31; // [rsp+88h] [rbp+Fh]
  __int64 v32; // [rsp+90h] [rbp+17h]

  *a2 = 0LL;
  appended = 0;
  ppv = (void **)((char *)this + 48);
  if ( *((_QWORD *)this + 6) )
  {
    goto LABEL_49;
  }
  v28 = 0LL;
  appended = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, IEnumAssocHandlers **))(**((_QWORD **)this + 5) + 24LL))(
               *((_QWORD *)this + 5),
               0LL,
               &BHID_EnumAssocHandlers,
               &GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
               &v28);
  if ( appended >= 0 )
  {
    hdpa = 0LL;
    appended = PopulateSortedListFromIEnumAssocHandlers(v28, &hdpa);
    if ( appended < 0 )
    {
      v10 = hdpa;
    }
    else
    {
      v23 = 0LL;
      v29 = 0LL;
      pv = 0LL;
      v31 = 0LL;
      v32 = 0LL;
      v6 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 5);
      v7 = **v6;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
      if ( v7(v6, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v29) >= 0 )
      {
        v8 = v29;
        v9 = *(void (__fastcall **)(__int64, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)v29 + 136LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pv);
        v31 = -1LL;
        v32 = -1LL;
        v9(v8, &PKEY_ItemType, &pv);
      }
      v22[0] = 0;
      v26 = pv;
      v10 = hdpa;
      v11 = hdpa ? *(_DWORD *)hdpa : 0;
      LODWORD(v23) = v11;
      OpenWithTelemetry::OpenWithMenuShowDropdown<int,unsigned short const *,bool>(&v23, (__int64 *)&v26, v22);
      v12 = v10 ? *(_DWORD *)v10 : 0;
      v13 = (struct IUnknown ***)DPA_Create(v12);
      v23 = v13;
      if ( v13 )
      {
        for ( i = 0; ; ++i )
        {
          v15 = v10 ? *(_DWORD *)v10 : 0;
          if ( i >= v15 )
          {
            break;
          }
          p = 0LL;
          v16 = (WCHAR *)pv;
          Ptr = (struct IUnknown *)DPA_GetPtr(v10, i);
          if ( (int)_CreateOpenWithUICommand(Ptr, (struct IUICommand **)&p, v16) >= 0 )
          {
            if ( DPA_InsertPtr((HDPA)v13, 0x7FFFFFFF, p) != -1 )
            {
              (*(void (__fastcall **)(void *))(*(_QWORD *)p + 8LL))(p);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)p + 16LL))(p);
          }
        }
        if ( *(int *)v13 <= 0 )
        {
          appended = -2147467259;
        }
        else
        {
          v26 = 0LL;
          Task = _FindTask((struct _GUID *)&UICID_Separator);
          appended = CreateExplorerCommandFromDef(0LL, Task, v19, &v26);
          if ( appended >= 0 )
          {
            appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                         (HDPA *)&v23,
                         v26);
            if ( appended >= 0 )
            {
              (*(void (__fastcall **)(void *))(*(_QWORD *)v26 + 8LL))(v26);
              p = 0LL;
              if ( (int)CreateOpenWithStoreCommand((struct IUICommand **)&p) >= 0 )
              {
                if ( (int)CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                            (HDPA *)&v23,
                            p) >= 0 )
                {
                  (*(void (__fastcall **)(void *))(*(_QWORD *)p + 8LL))(p);
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)p + 16LL))(p);
              }
              v27 = 0LL;
              appended = Create_IUICommandEx(
                           0LL,
                           (const struct tagWVTASKITEM *)&off_1805FE470,
                           0LL,
                           0,
                           &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c,
                           &v27);
              if ( appended >= 0 )
              {
                appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                             (HDPA *)&v23,
                             v27);
                if ( appended >= 0 )
                {
                  (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 8LL))(v27);
                  appended = Create_IEnumUICommandWithArray(
                               0LL,
                               0LL,
                               0,
                               v13[1],
                               *(_DWORD *)v13,
                               &GUID_869447da_9f84_4e2a_b92d_00642dc8a911,
                               ppv);
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 16LL))(v27);
              }
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v26 + 16LL))(v26);
          }
        }
        DPA_DestroyCallback((HDPA)v13, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
        v23 = 0LL;
      }
      else
      {
        appended = -2147024882;
      }
      if ( v10 )
      {
        DPA_DestroyCallback(v10, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
        v10 = 0LL;
        hdpa = 0LL;
      }
      if ( pv )
      {
        CoTaskMemFree(pv);
        pv = 0LL;
      }
      v31 = 0LL;
      v32 = 0LL;
      v20 = v29;
      if ( v29 )
      {
        v29 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
    }
    ((void (__fastcall *)(IEnumAssocHandlers *))v28->lpVtbl->Release)(v28);
    if ( v10 )
    {
      DPA_DestroyCallback(v10, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
      DPA_Destroy(0LL);
    }
    if ( appended >= 0 )
    {
LABEL_49:
      (*(void (__fastcall **)(void *))(*(_QWORD *)*ppv + 40LL))(*ppv);
      *a2 = (struct IEnumUICommand *)*ppv;
      (*(void (__fastcall **)(void *))(*(_QWORD *)*ppv + 8LL))(*ppv);
    }
  }
  return (unsigned int)appended;
}
