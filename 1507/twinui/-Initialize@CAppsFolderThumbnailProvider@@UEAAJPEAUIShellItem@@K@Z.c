/*
 * XREFs of ?Initialize@CAppsFolderThumbnailProvider@@UEAAJPEAUIShellItem@@K@Z @ 0x18002F950
 * Callers:
 *     ?_GetThumbnailAndIconExtractor@CAppsFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18002D210 (-_GetThumbnailAndIconExtractor@CAppsFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PE.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CAppsFolderThumbnailProvider::Initialize(CAppsFolderThumbnailProvider *this, struct IShellItem *a2)
{
  _QWORD *v2; // r14
  int v5; // esi
  __int64 (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rdi
  __int64 *v8; // rdi
  LONG lVal; // r12d
  __int64 v10; // rax
  _QWORD *v11; // rdi
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // rsi
  int v15; // r14d
  __int64 v16; // [rsp+30h] [rbp-A9h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-A1h] BYREF
  GUID fmtid; // [rsp+50h] [rbp-89h] BYREF
  DWORD pid; // [rsp+60h] [rbp-79h]
  PROPERTYKEY v20[2]; // [rsp+70h] [rbp-69h] BYREF
  __int128 v21; // [rsp+98h] [rbp-41h]
  int v22; // [rsp+A8h] [rbp-31h]
  struct _tagpropertykey v23; // [rsp+ACh] [rbp-2Dh]
  __int128 v24; // [rsp+C0h] [rbp-19h]
  int v25; // [rsp+D0h] [rbp-9h]
  PROPERTYKEY v26; // [rsp+D4h] [rbp-5h]

  v2 = (_QWORD *)((char *)this + 32);
  v5 = -2147418113;
  if ( !*((_QWORD *)this + 4) )
  {
    v5 = -2147024809;
    if ( a2 )
    {
      v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v2;
      if ( *v2 )
      {
        *v2 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v6)[2])(v6);
      }
      v5 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, _QWORD *))a2->lpVtbl->QueryInterface)(
             a2,
             &IID_IShellItem2,
             v2);
      if ( v5 >= 0 )
      {
        v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v2;
        v20[0] = PKEY_AppUserModel_HostEnvironment;
        v20[1] = PKEY_AppUserModel_BestShortcut;
        v22 = 2;
        v21 = PKEY_Tile_SmallLogoPath;
        v23 = PKEY_AppUserModel_PackageInstallPath;
        v25 = 21;
        v26 = PKEY_AppUserModel_IsDualMode;
        v24 = PKEY_AppUserModel_PackageFullName;
        v5 = (**v7)(v7, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v16);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(__int64, PROPERTYKEY *, __int64))(*(_QWORD *)v16 + 80LL))(v16, v20, 6LL);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
        if ( v5 >= 0 )
        {
          v8 = (__int64 *)*((_QWORD *)this + 6);
          lVal = 0;
          pid = PKEY_AppUserModel_HostEnvironment.pid;
          pvar.vt = 0;
          v10 = *v8;
          fmtid = PKEY_AppUserModel_HostEnvironment.fmtid;
          v5 = (*(__int64 (__fastcall **)(__int64 *, GUID *, PROPVARIANT *))(v10 + 40))(v8, &fmtid, &pvar);
          if ( v5 >= 0 )
          {
            if ( !pvar.vt )
              v5 = -2147023728;
            if ( v5 >= 0 )
            {
              if ( pvar.vt == 19 )
                lVal = pvar.lVal;
              else
                v5 = -2147352571;
            }
          }
          PropVariantClear(&pvar);
          if ( v5 >= 0 )
          {
            if ( lVal )
            {
              if ( lVal != 1 )
                return (unsigned int)-2147418113;
              v11 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
              if ( v11 )
              {
                v14 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v2;
                v15 = *((_DWORD *)this + 14);
                *v11 = &CThumbnailAndIconExtractorImmersive::`vftable';
                v11[1] = v14;
                if ( v14 )
                  ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v14)[1])(v14);
                *((_DWORD *)v11 + 4) = v15;
                goto LABEL_21;
              }
            }
            else
            {
              v11 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
              if ( v11 )
              {
                v12 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v2;
                *v11 = &CThumbnailAndIconExtractorClassic::`vftable';
                v11[1] = v12;
                if ( v12 )
                  ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v12)[1])(v12);
                v11[2] = 0LL;
                goto LABEL_21;
              }
            }
            v11 = 0LL;
LABEL_21:
            *((_QWORD *)this + 5) = v11;
            return v11 == 0LL ? 0x8007000E : 0;
          }
        }
      }
    }
  }
  return (unsigned int)v5;
}
