/*
 * XREFs of SHGetUserPictureBytes @ 0x1804E421C
 * Callers:
 *     SHCopyUserTile @ 0x1804E39A8 (SHCopyUserTile.c)
 *     SHGetUserPicture @ 0x180505D20 (SHGetUserPicture.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004F2A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 *     ?SHIsAccountGuest@@YAHPEBG@Z @ 0x1804E2B68 (-SHIsAccountGuest@@YAHPEBG@Z.c)
 *     ?_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z @ 0x1804E3014 (-_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z.c)
 *     ?_GetDefaultGuestPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z @ 0x1804E30FC (-_GetDefaultGuestPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z.c)
 *     ?_GetDefaultUserPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z @ 0x1804E31D8 (-_GetDefaultUserPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z.c)
 *     ?_GetPicture@@YAJHPEBGPEBU_USER_PICTURE_ELEMENTS@@KPEAPEBEPEAKPEAPEBG@Z @ 0x1804E33C0 (-_GetPicture@@YAJHPEBGPEBU_USER_PICTURE_ELEMENTS@@KPEAPEBEPEAKPEAPEBG@Z.c)
 *     sub_1804E3944 @ 0x1804E3944 (sub_1804E3944.c)
 *     SHGetPictureFromDataFileForUser @ 0x1804E4034 (SHGetPictureFromDataFileForUser.c)
 */

__int64 __fastcall SHGetUserPictureBytes(
        unsigned __int16 *lpString2,
        const unsigned __int16 *a2,
        __int64 a3,
        void **a4,
        unsigned int *a5,
        unsigned __int16 *a6,
        unsigned int a7)
{
  unsigned __int16 *v7; // rdi
  int v9; // r14d
  int Picture; // esi
  unsigned int *v11; // rbx
  char *v12; // r15
  __int64 v13; // r8
  int v14; // r13d
  __int64 v15; // rcx
  void *v16; // rcx
  unsigned int v17; // edi
  void *v18; // rcx
  unsigned __int16 *v21; // [rsp+40h] [rbp-40h] BYREF
  void *Src; // [rsp+48h] [rbp-38h] BYREF
  struct IPropertyStore *v23; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int8 *v24; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int16 *v25; // [rsp+60h] [rbp-20h] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp-18h] BYREF
  size_t Size; // [rsp+D8h] [rbp+58h] BYREF

  v7 = lpString2;
  v9 = a3;
  Picture = -2147024809;
  if ( !a4 )
    return (unsigned int)Picture;
  v11 = a5;
  if ( !a5 )
    return (unsigned int)Picture;
  v12 = (char *)a6;
  *a4 = 0LL;
  if ( v12 )
    *(_WORD *)v12 = 0;
  if ( (_DWORD)a3 == 1 )
  {
    Picture = 0;
    goto LABEL_39;
  }
  v14 = 0;
  if ( !(unsigned int)sub_1804E3944(0LL, 1LL, a3, (__int64)a4) )
  {
    if ( !v7 )
      return (unsigned int)Picture;
    if ( (int)_GetAccountProps(v7, &v23, v13) >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      Picture = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, PROPVARIANT *))v23->lpVtbl->GetValue)(
                  v23,
                  &PKEY_SAM_UserPicture,
                  &pvar);
      if ( Picture < 0 )
      {
        if ( v9 != 3 )
        {
          Picture = 0;
          v14 = 1;
        }
      }
      else
      {
        if ( pvar.bstrblobVal.pData && pvar.lVal )
        {
          Src = 0LL;
          LODWORD(Size) = 0;
          v21 = 0LL;
          Picture = _GetPicture(
                      v15,
                      a2,
                      (const struct _USER_PICTURE_ELEMENTS *)pvar.bstrblobVal.pData,
                      pvar.ulVal,
                      (const unsigned __int8 **)&Src,
                      (unsigned int *)&Size,
                      (const unsigned __int16 **)&v21);
          if ( Picture >= 0 )
          {
            v17 = Size;
            Picture = CTLocalAllocPolicy::Alloc(v16, 64, (unsigned int)Size, a4);
            if ( Picture >= 0 )
            {
              memcpy_0(*a4, Src, v17);
              if ( v12 && v21 )
                StringCchCopyW(v12, a7, (char *)v21);
              *a5 = v17;
            }
          }
        }
        else if ( v9 != 3 )
        {
          v14 = 1;
        }
        PropVariantClear(&pvar);
      }
      ((void (__fastcall *)(struct IPropertyStore *))v23->lpVtbl->Release)(v23);
      v7 = lpString2;
      if ( Picture >= 0 )
        goto LABEL_36;
      v11 = a5;
    }
    Src = 0LL;
    LODWORD(v21) = 0;
    Picture = SHGetPictureFromDataFileForUser((char *)v7, &Src, (DWORD *)&v21);
    if ( Picture < 0 )
      goto LABEL_34;
    v24 = 0LL;
    LODWORD(Size) = 0;
    v25 = 0LL;
    Picture = _GetPicture(
                0LL,
                a2,
                (const struct _USER_PICTURE_ELEMENTS *)Src,
                (unsigned int)v21,
                (const unsigned __int8 **)&v24,
                (unsigned int *)&Size,
                (const unsigned __int16 **)&v25);
    if ( Picture >= 0 )
    {
      Picture = CTLocalAllocPolicy::Alloc(v18, 64, (unsigned int)Size, a4);
      if ( Picture >= 0 )
      {
        memcpy_0(*a4, v24, (unsigned int)Size);
        if ( v12 && v25 )
          StringCchCopyW(v12, a7, (char *)v25);
        *v11 = Size;
      }
    }
    LocalFree(Src);
    if ( Picture < 0 )
    {
LABEL_34:
      if ( v9 != 3 )
      {
        Picture = 0;
        v14 = 1;
      }
    }
LABEL_36:
    if ( v14 )
      v9 = SHIsAccountGuest(v7) + 1;
    v11 = a5;
LABEL_39:
    if ( Picture < 0 )
      return (unsigned int)Picture;
    goto LABEL_40;
  }
  Picture = 0;
  v9 = SHIsAccountGuest(v7) + 1;
LABEL_40:
  if ( (unsigned int)(v9 - 1) <= 1 )
  {
    if ( v9 == 2 )
      return (unsigned int)_GetDefaultGuestPictureBytes(a4, v11, v12, a7);
    else
      return (unsigned int)_GetDefaultUserPictureBytes(a4, v11, v12, a7);
  }
  return (unsigned int)Picture;
}
