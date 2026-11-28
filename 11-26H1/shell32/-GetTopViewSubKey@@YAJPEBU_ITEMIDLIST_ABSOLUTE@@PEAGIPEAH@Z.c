/*
 * XREFs of ?GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z @ 0x18014B794
 * Callers:
 *     ?GetBrowserSettingsPropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z @ 0x18014B684 (-GetBrowserSettingsPropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ClearViewSettingsForTopView@@YAXPEAUITopViewAwareItem@@PEBGAEBUTOPVIEWKEY@@@Z @ 0x1803234C4 (-ClearViewSettingsForTopView@@YAXPEAUITopViewAwareItem@@PEBGAEBUTOPVIEWKEY@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetShellFolderType@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z @ 0x18014B958 (-GetShellFolderType@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z.c)
 *     ?SHBindToHandlerByIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@2PEAPEAX@Z @ 0x1801843FC (-SHBindToHandlerByIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@2PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetTopViewSubKey(const struct _ITEMIDLIST_ABSOLUTE *a1, unsigned __int16 *a2, __int64 a3, int *a4)
{
  int v7; // ebx
  struct IBindCtx *v8; // rdx
  const struct _GUID *v9; // r8
  const struct _GUID *v10; // r9
  void *v12; // rcx
  LPVOID pv; // [rsp+30h] [rbp-29h] BYREF
  __int64 v14; // [rsp+38h] [rbp-21h] BYREF
  void *v15; // [rsp+40h] [rbp-19h] BYREF
  __int64 v16; // [rsp+48h] [rbp-11h] BYREF
  int v17; // [rsp+50h] [rbp-9h] BYREF
  struct _GUID v18; // [rsp+58h] [rbp-1h] BYREF
  _OWORD v19[2]; // [rsp+68h] [rbp+Fh] BYREF

  *a4 = 0;
  v18 = FOLDERTYPEID_Generic;
  GetShellFolderType(a1, &v18);
  v7 = SHStringFromGUIDW(&v18, a2, 260LL);
  if ( v7 >= 0 )
  {
    v16 = 0LL;
    v7 = SHGetFolderTypeDescription(&v18, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v16);
    if ( v7 >= 0 )
    {
      v17 = 0;
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 104LL))(v16, &v17) >= 0 && v17 == 1 )
      {
        v15 = 0LL;
        if ( (int)SHBindToHandlerByIDList(a1, v8, v9, v10, &v15) >= 0 )
        {
          v12 = v15;
          *a4 = 1;
          memset(v19, 0, sizeof(v19));
          v7 = (*(__int64 (__fastcall **)(void *, _OWORD *))(*(_QWORD *)v12 + 24LL))(v12, v19);
          if ( v7 >= 0 )
          {
            v14 = 0LL;
            v7 = SHGetTopViewDescription(v19, &GUID_fe812157_522c_46cb_8d53_6efe3dce2c46, &v14);
            if ( v7 >= 0 )
            {
              pv = 0LL;
              v7 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v14 + 104LL))(v14, &pv);
              if ( v7 >= 0 )
              {
                v7 = StringCchCopyW(a2, 0x104uLL, (unsigned __int16 *)pv);
                CoTaskMemFree(pv);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
            }
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
  }
  return (unsigned int)v7;
}
