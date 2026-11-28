/*
 * XREFs of ?_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z @ 0x1805351C4
 * Callers:
 *     ?GetUIObjectOf@CAppInstanceFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803CFE90 (-GetUIObjectOf@CAppInstanceFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPE.c)
 *     ?_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1803D09FC (-_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEA.c)
 *     ?ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyStore@@@Z @ 0x180534F00 (-ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyS.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     IPropertyStore_GetString @ 0x180519CF8 (IPropertyStore_GetString.c)
 *     ?CreateSyncEventName@@YAJPEBG0PEAPEAG@Z @ 0x18053510C (-CreateSyncEventName@@YAJPEBG0PEAPEAG@Z.c)
 */

__int64 __fastcall _GetSyncEventForDownload(
        struct IShellItem *a1,
        const struct _tagpropertykey *a2,
        const unsigned __int16 *a3,
        char a4,
        void **a5)
{
  int String; // ebx
  GUID fmtid; // xmm0
  DWORD pid; // eax
  __int64 v12; // rdi
  HANDLE EventW; // rax
  __int64 v15; // [rsp+30h] [rbp-40h] BYREF
  __int64 v16; // [rsp+38h] [rbp-38h] BYREF
  LPCWSTR lpName; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  GUID v19; // [rsp+50h] [rbp-20h] BYREF
  DWORD v20; // [rsp+60h] [rbp-10h]

  v16 = 0LL;
  *a5 = (void *)-1LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  String = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
             a1,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             &v16);
  if ( String >= 0 )
  {
    fmtid = a2->fmtid;
    pid = a2->pid;
    v15 = 0LL;
    v12 = v16;
    v19 = fmtid;
    v20 = pid;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
    String = (*(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v12 + 80LL))(v12, &v19, 1LL);
    if ( String >= 0 )
    {
      pv = 0LL;
      CoTaskMemFree(0LL);
      String = IPropertyStore_GetString(v15, (__int64)a2, (PWSTR *)&pv);
      if ( String >= 0 )
      {
        lpName = 0LL;
        CoTaskMemFree(0LL);
        String = CreateSyncEventName((const unsigned __int16 *)pv, a3, (unsigned __int16 **)&lpName);
        if ( String >= 0 )
        {
          EventW = CreateEventW(0LL, 1, a4 == 0, lpName);
          *a5 = EventW;
          if ( EventW == (HANDLE)-1LL )
            String = ResultFromKnownLastError();
          else
            String = 0;
        }
        CoTaskMemFree((LPVOID)lpName);
      }
      CoTaskMemFree(pv);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return (unsigned int)String;
}
