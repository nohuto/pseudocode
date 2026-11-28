/*
 * XREFs of ?GetPropStoreForConnectedUser@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18057F4F4
 * Callers:
 *     ?GetUserNameFromOnlineProvider@@YAJPEBGPEAPEAG@Z @ 0x18057F69C (-GetUserNameFromOnlineProvider@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     LocalFree_0 @ 0x180157590 (LocalFree_0.c)
 *     CompareStringOrdinal_0 @ 0x180157AE2 (CompareStringOrdinal_0.c)
 *     ??$NextObject@UIPropertyStore@@@@YAJPEAUIEnumUnknown@@PEAPEAUIPropertyStore@@@Z @ 0x18057F2DC (--$NextObject@UIPropertyStore@@@@YAJPEAUIEnumUnknown@@PEAPEAUIPropertyStore@@@Z.c)
 *     ?GetConnectedSid@@YAJPEAPEAG@Z @ 0x18057F374 (-GetConnectedSid@@YAJPEAPEAG@Z.c)
 *     ?_GetConnectedSidFromPropertyStore@@YAJPEAUIPropertyStore@@PEAUIIdentityStore@@PEAPEAG@Z @ 0x18057F830 (-_GetConnectedSidFromPropertyStore@@YAJPEAUIPropertyStore@@PEAUIIdentityStore@@PEAPEAG@Z.c)
 */

__int64 __fastcall GetPropStoreForConnectedUser(LPCWCH lpString2, const struct _GUID *a2, void **a3)
{
  WCHAR *v3; // r14
  const WCHAR *v5; // r15
  int ConnectedSid; // eax
  HRESULT Instance; // esi
  char v8; // r13
  struct IPropertyStore *v10; // [rsp+80h] [rbp+48h] BYREF
  LPCWCH lpString1; // [rsp+88h] [rbp+50h] BYREF
  struct IIdentityStore *SecuritySet; // [rsp+90h] [rbp+58h] BYREF
  __int64 v13; // [rsp+98h] [rbp+60h] BYREF

  *a3 = 0LL;
  v3 = 0LL;
  lpString1 = 0LL;
  v5 = lpString2;
  if ( lpString2
    || (ConnectedSid = GetConnectedSid((unsigned __int16 **)&lpString1),
        v3 = (WCHAR *)lpString1,
        Instance = ConnectedSid,
        v5 = lpString1,
        ConnectedSid >= 0) )
  {
    Instance = CoCreateInstance(
                 &GUID_30d49246_d217_465f_b00b_ac9ddd652eb7,
                 0LL,
                 1u,
                 &GUID_df586fa5_6f35_44f1_b209_b38e169772eb,
                 (LPVOID *)&SecuritySet);
    if ( Instance >= 0 )
    {
      Instance = ((__int64 (__fastcall *)(struct IIdentityStore *, _QWORD, _QWORD, _QWORD, __int64 *))SecuritySet->lpVtbl->EnumerateIdentities)(
                   SecuritySet,
                   0LL,
                   0LL,
                   0LL,
                   &v13);
      if ( Instance >= 0 )
      {
        Instance = -2147467259;
        v8 = 0;
        do
        {
          if ( (unsigned int)NextObject<IPropertyStore>(v13, &v10) )
            break;
          lpString1 = 0LL;
          if ( _GetConnectedSidFromPropertyStore(v10, SecuritySet, (unsigned __int16 **)&lpString1) >= 0 )
          {
            if ( CompareStringOrdinal_0(lpString1, -1, v5, -1, 1) == 2 )
            {
              Instance = ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, void **))v10->lpVtbl->QueryInterface)(
                           v10,
                           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                           a3);
              v8 = 1;
            }
            LocalFree_0((HLOCAL)lpString1);
          }
          ((void (__fastcall *)(struct IPropertyStore *))v10->lpVtbl->Release)(v10);
        }
        while ( !v8 );
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      ((void (__fastcall *)(struct IIdentityStore *))SecuritySet->lpVtbl->Release)(SecuritySet);
    }
  }
  LocalFree_0(v3);
  return (unsigned int)Instance;
}
