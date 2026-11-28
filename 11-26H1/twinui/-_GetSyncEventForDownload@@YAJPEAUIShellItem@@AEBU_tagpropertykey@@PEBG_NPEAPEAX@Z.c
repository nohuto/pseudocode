/*
 * XREFs of ?_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z @ 0x1803824CC
 * Callers:
 *     ?GetUIObjectOf@CAppInstanceFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180285A30 (-GetUIObjectOf@CAppInstanceFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPE.c)
 *     ?ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyStore@@@Z @ 0x180286794 (-ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyS.c)
 *     ?_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180286F44 (-_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180012698 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     IPropertyStore_GetString @ 0x18037A2F4 (IPropertyStore_GetString.c)
 *     ?CreateSyncEventName@@YAJPEBG0PEAPEAG@Z @ 0x180382428 (-CreateSyncEventName@@YAJPEBG0PEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _GetSyncEventForDownload(
        struct IShellItem *a1,
        const struct _tagpropertykey *a2,
        const unsigned __int16 *a3,
        unsigned __int8 a4,
        void **a5)
{
  int v6; // r12d
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  int String; // ebx
  DWORD pid; // eax
  GUID fmtid; // xmm0
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, GUID *, __int64); // rdi
  HANDLE EventW; // rax
  __int64 v17; // [rsp+40h] [rbp-40h] BYREF
  __int64 v18; // [rsp+48h] [rbp-38h] BYREF
  LPCWSTR lpName; // [rsp+50h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-28h] BYREF
  GUID v21; // [rsp+60h] [rbp-20h] BYREF
  DWORD v22; // [rsp+70h] [rbp-10h]

  v6 = a4;
  v18 = 0LL;
  *a5 = (void *)-1LL;
  QueryInterface = a1->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  String = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
             a1,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             &v18);
  if ( String >= 0 )
  {
    pid = a2->pid;
    fmtid = a2->fmtid;
    v13 = v18;
    v17 = 0LL;
    v21 = fmtid;
    v22 = pid;
    v14 = *(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v18 + 80LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
    String = v14(v13, &v21, 1LL);
    if ( String >= 0 )
    {
      pv = 0LL;
      CoTaskMemFree(0LL);
      String = IPropertyStore_GetString(v17, (__int64)a2, (PWSTR *)&pv);
      if ( String >= 0 )
      {
        lpName = 0LL;
        CoTaskMemFree(0LL);
        String = CreateSyncEventName((const unsigned __int16 *)pv, a3, (unsigned __int16 **)&lpName);
        if ( String >= 0 )
        {
          EventW = CreateEventW(0LL, 1, v6 != 1, lpName);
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
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  return (unsigned int)String;
}
