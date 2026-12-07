/*
 * XREFs of SHGetUserPictureBytes
 * Callers:
 *     SHCopyUserTile
 * Callees:
 *     ?_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z
 *     ?_GetDefaultGuestPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z
 *     ?_GetDefaultUserPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z
 *     ?_GetPicture@@YAJHPEBGPEBU_USER_PICTURE_ELEMENTS@@KPEAPEBEPEAKPEAPEBG@Z
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?SHGetPictureFromDataFileForUser@@YAJPEBGPEAPEAEPEAK@Z
 *     ?SHIsAccountGuest@@YAHPEBG@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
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
  __int64 v12; // rdx
  __int64 v13; // r8
  int v14; // ecx
  unsigned int v15; // ecx
  int Picture; // ebx
  void *v17; // rcx
  unsigned int v18; // edi
  unsigned int v19; // ecx
  void *v20; // rcx
  unsigned int v21; // edi
  int v22; // eax
  struct IPropertyStore *v25; // [rsp+40h] [rbp-40h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int8 *v27; // [rsp+50h] [rbp-30h] BYREF
  WCHAR v28[4]; // [rsp+58h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp-20h] BYREF
  int v31; // [rsp+D0h] [rbp+50h] BYREF
  void *Src; // [rsp+D8h] [rbp+58h] BYREF

  v31 = a3;
  v9 = -2147024809;
  if ( !a4 )
  {
    return v9;
  }
  v10 = a5;
  if ( !a5 )
  {
    return v9;
  }
  v11 = a6;
  *a4 = 0LL;
  if ( v11 )
  {
    *v11 = 0;
  }
  v31 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
              L"UseDefaultTile",
              0,
              &v31) < 0 )
  {
    SHRegGetBOOLWithREGSAM(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
      L"UseDefaultTile",
      0,
      &v31);
  }
  if ( v31 )
  {
    v9 = 0;
  }
  else
  {
    if ( !lpString2 )
    {
      return v9;
    }
    v31 = 0;
    v25 = 0LL;
    if ( (int)_GetAccountProps(lpString2, &v25, v13) >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      Picture = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))v25->lpVtbl->GetValue)(
                  v25,
                  &PKEY_SAM_UserPicture,
                  &pvar);
      if ( Picture < 0 )
      {
        Picture = 0;
        v31 = 1;
      }
      else
      {
        if ( pvar.bstrblobVal.pData && pvar.lVal )
        {
          Src = 0LL;
          LODWORD(Size) = 0;
          hMem = 0LL;
          Picture = _GetPicture(
                      v15,
                      a2,
                      (const struct _USER_PICTURE_ELEMENTS *)pvar.bstrblobVal.pData,
                      pvar.ulVal,
                      (const unsigned __int8 **)&Src,
                      (unsigned int *)&Size,
                      (WCHAR *)&hMem);
          if ( Picture >= 0 )
          {
            v18 = Size;
            Picture = CTLocalAllocPolicy::Alloc(v17, 64, (unsigned int)Size, a4);
            if ( Picture >= 0 )
            {
              memcpy_0(*a4, Src, v18);
              if ( v11 && hMem )
              {
                StringCchCopyW(v11, 0x104uLL, (unsigned __int16 *)hMem);
              }
              *v10 = Size;
            }
          }
        }
        else
        {
          v31 = 1;
        }
        PropVariantClear(&pvar);
      }
      ((void (__fastcall *)(struct IPropertyStore *))v25->lpVtbl->Release)(v25);
      if ( Picture >= 0 )
      {
        goto LABEL_34;
      }
    }
    hMem = 0LL;
    LODWORD(Src) = 0;
    Picture = SHGetPictureFromDataFileForUser(lpString2, (unsigned __int8 **)&hMem, (unsigned int *)&Src);
    if ( Picture < 0 )
    {
      goto LABEL_33;
    }
    v27 = 0LL;
    LODWORD(Size) = 0;
    *(_QWORD *)v28 = 0LL;
    Picture = _GetPicture(
                v19,
                a2,
                (const struct _USER_PICTURE_ELEMENTS *)hMem,
                (unsigned int)Src,
                (const unsigned __int8 **)&v27,
                (unsigned int *)&Size,
                v28);
    if ( Picture >= 0 )
    {
      v21 = Size;
      Picture = CTLocalAllocPolicy::Alloc(v20, 64, (unsigned int)Size, a4);
      if ( Picture >= 0 )
      {
        memcpy_0(*a4, v27, v21);
        if ( v11 && *(_QWORD *)v28 )
        {
          StringCchCopyW(v11, 0x104uLL, *(unsigned __int16 **)v28);
        }
        *v10 = Size;
      }
    }
    LocalFree(hMem);
    if ( Picture >= 0 )
    {
LABEL_34:
      v22 = v31;
    }
    else
    {
LABEL_33:
      v22 = 1;
    }
    v9 = 0;
    if ( Picture >= 0 )
    {
      v9 = Picture;
    }
    if ( !v22 )
    {
      v14 = 0;
      goto LABEL_39;
    }
  }
  v14 = ((unsigned int)SHIsAccountGuest(lpString2, v12, v13) != 0) + 1;
LABEL_39:
  if ( v14 == 1 )
  {
    return (unsigned int)_GetDefaultUserPictureBytes(a4, v10, v11);
  }
  if ( v14 == 2 )
  {
    return (unsigned int)_GetDefaultGuestPictureBytes(a4, v10, v11);
  }
  return v9;
}
