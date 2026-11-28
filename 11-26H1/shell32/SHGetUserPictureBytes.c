/*
 * XREFs of SHGetUserPictureBytes @ 0x180535EE8
 * Callers:
 *     SHCopyUserTile @ 0x180535804 (SHCopyUserTile.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18008A6E0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z @ 0x1801D76B4 (-_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     ?SHGetPictureFromDataFileForUser@@YAJPEBGPEAPEAEPEAK@Z @ 0x180534B7C (-SHGetPictureFromDataFileForUser@@YAJPEBGPEAPEAEPEAK@Z.c)
 *     ?SHIsAccountGuest@@YAHPEBG@Z @ 0x180534D78 (-SHIsAccountGuest@@YAHPEBG@Z.c)
 *     ?_GetDefaultGuestPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z @ 0x180534F50 (-_GetDefaultGuestPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z.c)
 *     ?_GetDefaultUserPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z @ 0x180534FE4 (-_GetDefaultUserPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z.c)
 *     ?_GetPicture@@YAJHPEBGPEBU_USER_PICTURE_ELEMENTS@@KPEAPEBEPEAKPEAPEBG@Z @ 0x18053523C (-_GetPicture@@YAJHPEBGPEBU_USER_PICTURE_ELEMENTS@@KPEAPEBEPEAKPEAPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHGetUserPictureBytes(
        unsigned __int16 *lpString2,
        const unsigned __int16 *a2,
        int a3,
        void **a4,
        unsigned int *a5,
        unsigned __int16 *a6,
        size_t Size)
{
  unsigned int v9; // edi
  unsigned int *v10; // r12
  unsigned __int16 *v11; // rsi
  int v12; // ecx
  unsigned int v13; // ecx
  int Picture; // ebx
  void *v15; // rcx
  unsigned int v16; // edi
  unsigned int v17; // ecx
  void *v18; // rcx
  unsigned int v19; // edi
  int v20; // eax
  struct IPropertyStore *v23; // [rsp+40h] [rbp-40h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int8 *v25; // [rsp+50h] [rbp-30h] BYREF
  WCHAR v26[4]; // [rsp+58h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp-20h] BYREF
  int v29; // [rsp+D0h] [rbp+50h] BYREF
  void *Src; // [rsp+D8h] [rbp+58h] BYREF

  v29 = a3;
  v9 = -2147024809;
  if ( !a4 )
    return v9;
  v10 = a5;
  if ( !a5 )
    return v9;
  v11 = a6;
  *a4 = 0LL;
  if ( v11 )
    *v11 = 0;
  v29 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
              L"UseDefaultTile",
              0,
              &v29) < 0 )
    SHRegGetBOOLWithREGSAM(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
      L"UseDefaultTile",
      0,
      &v29);
  if ( v29 )
  {
    v9 = 0;
  }
  else
  {
    if ( !lpString2 )
      return v9;
    v29 = 0;
    v23 = 0LL;
    if ( (int)_GetAccountProps(lpString2, &v23) >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      Picture = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))v23->lpVtbl->GetValue)(
                  v23,
                  &PKEY_SAM_UserPicture,
                  &pvar);
      if ( Picture < 0 )
      {
        Picture = 0;
        v29 = 1;
      }
      else
      {
        if ( pvar.bstrblobVal.pData && pvar.lVal )
        {
          Src = 0LL;
          LODWORD(Size) = 0;
          hMem = 0LL;
          Picture = _GetPicture(
                      v13,
                      a2,
                      (const struct _USER_PICTURE_ELEMENTS *)pvar.bstrblobVal.pData,
                      pvar.ulVal,
                      (const unsigned __int8 **)&Src,
                      (unsigned int *)&Size,
                      (WCHAR *)&hMem);
          if ( Picture >= 0 )
          {
            v16 = Size;
            Picture = CTLocalAllocPolicy::Alloc(v15, 64, (unsigned int)Size, a4);
            if ( Picture >= 0 )
            {
              memcpy_0(*a4, Src, v16);
              if ( v11 && hMem )
                StringCchCopyW(v11, 0x104uLL, (unsigned __int16 *)hMem);
              *v10 = Size;
            }
          }
        }
        else
        {
          v29 = 1;
        }
        PropVariantClear(&pvar);
      }
      ((void (__fastcall *)(struct IPropertyStore *))v23->lpVtbl->Release)(v23);
      if ( Picture >= 0 )
        goto LABEL_34;
    }
    hMem = 0LL;
    LODWORD(Src) = 0;
    Picture = SHGetPictureFromDataFileForUser(lpString2, (unsigned __int8 **)&hMem, (unsigned int *)&Src);
    if ( Picture < 0 )
      goto LABEL_33;
    v25 = 0LL;
    LODWORD(Size) = 0;
    *(_QWORD *)v26 = 0LL;
    Picture = _GetPicture(
                v17,
                a2,
                (const struct _USER_PICTURE_ELEMENTS *)hMem,
                (unsigned int)Src,
                (const unsigned __int8 **)&v25,
                (unsigned int *)&Size,
                v26);
    if ( Picture >= 0 )
    {
      v19 = Size;
      Picture = CTLocalAllocPolicy::Alloc(v18, 64, (unsigned int)Size, a4);
      if ( Picture >= 0 )
      {
        memcpy_0(*a4, v25, v19);
        if ( v11 && *(_QWORD *)v26 )
          StringCchCopyW(v11, 0x104uLL, *(unsigned __int16 **)v26);
        *v10 = Size;
      }
    }
    LocalFree(hMem);
    if ( Picture >= 0 )
LABEL_34:
      v20 = v29;
    else
LABEL_33:
      v20 = 1;
    v9 = 0;
    if ( Picture >= 0 )
      v9 = Picture;
    if ( !v20 )
    {
      v12 = 0;
      goto LABEL_39;
    }
  }
  v12 = ((unsigned int)SHIsAccountGuest(lpString2) != 0) + 1;
LABEL_39:
  if ( v12 == 1 )
    return (unsigned int)_GetDefaultUserPictureBytes(a4, v10, v11);
  if ( v12 == 2 )
    return (unsigned int)_GetDefaultGuestPictureBytes(a4, v10, v11);
  return v9;
}
