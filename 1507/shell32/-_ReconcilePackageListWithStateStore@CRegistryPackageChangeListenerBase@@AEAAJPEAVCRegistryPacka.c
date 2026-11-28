/*
 * XREFs of ?_ReconcilePackageListWithStateStore@CRegistryPackageChangeListenerBase@@AEAAJPEAVCRegistryPackageList@@PEAUIAppItemsState@@AEAV?$CDPANewMem@UAppStateUpdateItem@CRegistryPackageChangeListenerBase@@@@@Z @ 0x180106274
 * Callers:
 *     ?_ApplyPackageListChanges@CRegistryPackageChangeListenerBase@@AEAAJPEAVCRegistryPackageList@@@Z @ 0x180106144 (-_ApplyPackageListChanges@CRegistryPackageChangeListenerBase@@AEAAJPEAVCRegistryPackageList@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     Template_zqqz @ 0x1805A4F44 (Template_zqqz.c)
 *     ?GetDataForPackageName@CRegistryPackageList@@QEAA_NPEBGPEAI1@Z @ 0x1805A52CC (-GetDataForPackageName@CRegistryPackageList@@QEAA_NPEBGPEAI1@Z.c)
 *     ?_GetPackageFullNameForAppID@CRegistryPackageChangeListenerBase@@CAJPEAUIStartMenuAppItems@@PEBGPEAPEAG@Z @ 0x1805A5660 (-_GetPackageFullNameForAppID@CRegistryPackageChangeListenerBase@@CAJPEAUIStartMenuAppItems@@PEBG.c)
 *     ?_GetPropertiesForItem@CRegistryPackageChangeListenerBase@@CAJPEAUIObjectArray@@HPEAPEAGPEAI1@Z @ 0x1805A5760 (-_GetPropertiesForItem@CRegistryPackageChangeListenerBase@@CAJPEAUIObjectArray@@HPEAPEAGPEAI1@Z.c)
 *     ?_QueueUpdateItem@CRegistryPackageChangeListenerBase@@CAJPEBGII_N1AEAV?$CDPANewMem@UAppStateUpdateItem@CRegistryPackageChangeListenerBase@@@@@Z @ 0x1805A592C (-_QueueUpdateItem@CRegistryPackageChangeListenerBase@@CAJPEBGII_N1AEAV-$CDPANewMem@UAppStateUpda.c)
 *     Template_zqqzq @ 0x1805A5BF4 (Template_zqqzq.c)
 */

__int64 __fastcall CRegistryPackageChangeListenerBase::_ReconcilePackageListWithStateStore(
        __int64 *a1,
        CRegistryPackageList *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rax
  CRegistryPackageList *v7; // r12
  HRESULT Instance; // esi
  unsigned int v9; // r14d
  const unsigned __int16 *v11; // rdi
  char v12; // al
  unsigned __int16 *v13; // r15
  unsigned int v14; // r14d
  unsigned int v15; // r12d
  int v16; // edx
  __int64 v17; // rcx
  int v18; // r9d
  char v19; // bl
  int v20; // edi
  const unsigned __int16 *v21; // [rsp+28h] [rbp-81h]
  __int64 v22; // [rsp+28h] [rbp-81h]
  bool v23; // [rsp+40h] [rbp-69h]
  int v24; // [rsp+44h] [rbp-65h]
  unsigned int v25; // [rsp+48h] [rbp-61h] BYREF
  unsigned int v26; // [rsp+4Ch] [rbp-5Dh]
  unsigned int v27; // [rsp+50h] [rbp-59h] BYREF
  unsigned int v28; // [rsp+54h] [rbp-55h] BYREF
  CRegistryPackageList *v29; // [rsp+58h] [rbp-51h]
  __int64 v30; // [rsp+60h] [rbp-49h]
  struct IObjectArray *v31; // [rsp+68h] [rbp-41h] BYREF
  BOOL SecuritySet[2]; // [rsp+70h] [rbp-39h] BYREF
  unsigned int v33; // [rsp+78h] [rbp-31h] BYREF
  BOOL v34[2]; // [rsp+80h] [rbp-29h] BYREF
  __int64 v35; // [rsp+88h] [rbp-21h]
  __int64 v36; // [rsp+90h] [rbp-19h]
  unsigned __int16 *v37; // [rsp+98h] [rbp-11h] BYREF
  __int64 v38; // [rsp+A0h] [rbp-9h]
  __int64 v39; // [rsp+A8h] [rbp-1h]

  v4 = *a1;
  v30 = a4;
  v29 = a2;
  v7 = a2;
  *(_QWORD *)SecuritySet = 0LL;
  if ( (*(unsigned __int8 (__fastcall **)(__int64 *))(v4 + 80))(a1) )
  {
    Instance = CoCreateInstance(
                 &CLSID_StartMenuCacheAndAppResolver,
                 0LL,
                 3u,
                 &GUID_02c5ccf3_805f_4654_a7b7_340a74335365,
                 (LPVOID *)SecuritySet);
    if ( Instance < 0 )
      goto LABEL_6;
  }
  Instance = (*(__int64 (__fastcall **)(__int64, GUID *, struct IObjectArray **))(*(_QWORD *)a3 + 32LL))(
               a3,
               &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
               &v31);
  if ( Instance < 0 )
    goto LABEL_6;
  Instance = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v31->lpVtbl->GetCount)(v31, &v33);
  v9 = 0;
  v26 = 0;
  if ( v33 )
  {
    while ( 1 )
    {
      if ( Instance < 0 )
        goto LABEL_5;
      v37 = 0LL;
      v38 = 0LL;
      v39 = 0LL;
      *(_QWORD *)v34 = 0LL;
      v35 = 0LL;
      v36 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v34);
      v35 = -1LL;
      v36 = -1LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
      v38 = -1LL;
      v39 = -1LL;
      if ( (int)CRegistryPackageChangeListenerBase::_GetPropertiesForItem(v31, v9, &v37, &v25, (unsigned __int16 **)v34) >= 0 )
      {
        v11 = *(const unsigned __int16 **)v34;
        if ( *(_QWORD *)v34 )
        {
          if ( **(_WORD **)v34 )
          {
            v12 = (*(__int64 (__fastcall **)(__int64 *))(*a1 + 80))(a1);
            v13 = v37;
            if ( !v12 )
              goto LABEL_16;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v34);
            v35 = -1LL;
            v36 = -1LL;
            if ( (int)CRegistryPackageChangeListenerBase::_GetPackageFullNameForAppID(
                        *(struct IStartMenuAppItems **)SecuritySet,
                        v13,
                        (unsigned __int16 **)v34) >= 0 )
              break;
          }
        }
      }
LABEL_33:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v34);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
      v26 = ++v9;
      if ( v9 >= v33 )
        goto LABEL_5;
    }
    v11 = *(const unsigned __int16 **)v34;
LABEL_16:
    if ( CRegistryPackageList::GetDataForPackageName(v7, v11, &v28, &v27) )
    {
      v15 = v27;
      v14 = v28;
    }
    else
    {
      v14 = 0x8000;
      v15 = -1;
      v28 = 0x8000;
      v27 = -1;
    }
    v24 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))(*a1 + 88))(a1, v25, v14);
    v23 = v24 != v25;
    v19 = (*(__int64 (__fastcall **)(__int64 *))(*a1 + 72))(a1)
       && v15 != (*(unsigned int (__fastcall **)(__int64 *, unsigned __int16 *))(*a1 + 8))(a1, v13);
    if ( v23 )
    {
      if ( v14 == 0x8000 )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
        {
          v21 = v11;
          v20 = v24;
          Template_zqqz(v17, &Shell32_RegistryPackageChangeListener_AppStateReset_Info, v13, v25, v24, v21);
LABEL_31:
          LOBYTE(v18) = v23;
          Instance = CRegistryPackageChangeListenerBase::_QueueUpdateItem((_DWORD)v13, v20, v15, v18, v19, v30);
          goto LABEL_32;
        }
      }
      else if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
      {
        v22 = (__int64)v11;
        v20 = v24;
        Template_zqqzq(v17, v16, (_DWORD)v13, v25, v24, v22, v14);
        goto LABEL_31;
      }
    }
    else if ( !v19 )
    {
LABEL_32:
      v7 = v29;
      v9 = v26;
      goto LABEL_33;
    }
    v20 = v24;
    goto LABEL_31;
  }
LABEL_5:
  ((void (__fastcall *)(struct IObjectArray *))v31->lpVtbl->Release)(v31);
LABEL_6:
  if ( *(_QWORD *)SecuritySet )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  return (unsigned int)Instance;
}
