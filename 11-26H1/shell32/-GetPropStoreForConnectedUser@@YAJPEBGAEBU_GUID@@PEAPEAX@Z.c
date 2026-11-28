/*
 * XREFs of ?GetPropStoreForConnectedUser@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180585C48
 * Callers:
 *     ?GetUserNameFromOnlineProvider@@YAJPEBGPEAPEAG@Z @ 0x180585DDC (-GetUserNameFromOnlineProvider@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     LocalFree_0 @ 0x1802ABD91 (LocalFree_0.c)
 *     CompareStringOrdinal_0 @ 0x1802AC21B (CompareStringOrdinal_0.c)
 *     ??$NextObject@UIPropertyStore@@@@YAJPEAUIEnumUnknown@@PEAPEAUIPropertyStore@@@Z @ 0x1803E21D0 (--$NextObject@UIPropertyStore@@@@YAJPEAUIEnumUnknown@@PEAPEAUIPropertyStore@@@Z.c)
 *     ?GetConnectedSid@@YAJPEAPEAG@Z @ 0x1803E2EF4 (-GetConnectedSid@@YAJPEAPEAG@Z.c)
 *     ?_GetConnectedSidFromPropertyStore@@YAJPEAUIPropertyStore@@PEAUIIdentityStore@@PEAPEAG@Z @ 0x1803E569C (-_GetConnectedSidFromPropertyStore@@YAJPEAUIPropertyStore@@PEAUIIdentityStore@@PEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetPropStoreForConnectedUser(LPCWCH lpString2, const struct _GUID *a2, void **a3)
{
  HLOCAL v3; // rdi
  const WCHAR *v5; // rsi
  int ConnectedSid; // eax
  HRESULT Instance; // ebx
  char v8; // r15
  struct IIdentityStore *ppv; // [rsp+70h] [rbp+38h] BYREF
  HLOCAL hMem; // [rsp+78h] [rbp+40h] BYREF
  LPCWCH lpString1; // [rsp+80h] [rbp+48h] BYREF
  __int64 *v13; // [rsp+88h] [rbp+50h] BYREF

  v3 = 0LL;
  *a3 = 0LL;
  hMem = 0LL;
  v5 = lpString2;
  if ( !lpString2 )
  {
    ConnectedSid = GetConnectedSid((unsigned __int16 **)&hMem);
    v3 = hMem;
    Instance = ConnectedSid;
    if ( ConnectedSid < 0 )
      goto LABEL_15;
    v5 = (const WCHAR *)hMem;
  }
  ppv = 0LL;
  Instance = CoCreateInstance(
               &GUID_30d49246_d217_465f_b00b_ac9ddd652eb7,
               0LL,
               1u,
               &GUID_df586fa5_6f35_44f1_b209_b38e169772eb,
               (LPVOID *)&ppv);
  if ( Instance >= 0 )
  {
    v13 = 0LL;
    Instance = ((__int64 (__fastcall *)(struct IIdentityStore *, _QWORD, _QWORD, _QWORD, __int64 **))ppv->lpVtbl->EnumerateIdentities)(
                 ppv,
                 0LL,
                 0LL,
                 0LL,
                 &v13);
    if ( Instance >= 0 )
    {
      Instance = -2147467259;
      hMem = 0LL;
      v8 = 0;
      do
      {
        if ( (unsigned int)NextObject<IPropertyStore>(v13, &hMem) )
          break;
        lpString1 = 0LL;
        if ( (int)_GetConnectedSidFromPropertyStore((struct IPropertyStore *)hMem, ppv, (unsigned __int16 **)&lpString1) >= 0 )
        {
          if ( CompareStringOrdinal_0(lpString1, -1, v5, -1, 1) == 2 )
          {
            Instance = (**(__int64 (__fastcall ***)(HLOCAL, GUID *, void **))hMem)(
                         hMem,
                         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                         a3);
            v8 = 1;
          }
          LocalFree_0((HLOCAL)lpString1);
        }
        (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
      }
      while ( !v8 );
      (*(void (__fastcall **)(__int64 *))(*v13 + 16))(v13);
    }
    ((void (__fastcall *)(struct IIdentityStore *))ppv->lpVtbl->Release)(ppv);
  }
LABEL_15:
  LocalFree_0(v3);
  return (unsigned int)Instance;
}
