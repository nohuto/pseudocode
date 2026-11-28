/*
 * XREFs of ?GetIcon@CAutoplayDeviceHandler@@UEAAJHPEAPEAUHICON__@@@Z @ 0x1802D5440
 * Callers:
 *     <none>
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x180041A70 (Shell_GetCachedImageIndexW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     Shell_GetImageLists @ 0x1800C2880 (Shell_GetImageLists.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ImageList_GetIcon @ 0x18055A640 (ImageList_GetIcon.c)
 */

__int64 __fastcall CAutoplayDeviceHandler::GetIcon(CAutoplayDeviceHandler *this, int a2, HICON *a3)
{
  unsigned int v3; // ebx
  HIMAGELIST *v6; // rdx
  HIMAGELIST *v7; // rcx
  int v8; // eax
  int CachedImageIndexW; // eax
  HIMAGELIST phimlSmall[2]; // [rsp+20h] [rbp-248h] BYREF
  WCHAR pszIconFile[272]; // [rsp+30h] [rbp-238h] BYREF

  v3 = 0;
  *a3 = 0LL;
  if ( !*((_QWORD *)this + 4) )
    return (unsigned int)-2147467259;
  if ( a2 )
  {
    v6 = 0LL;
    v7 = phimlSmall;
  }
  else
  {
    v6 = phimlSmall;
    v7 = 0LL;
  }
  Shell_GetImageLists(v7, v6);
  if ( (int)StringCchCopyW((char *)pszIconFile, 272LL, *((char **)this + 4)) >= 0 )
  {
    v8 = PathParseIconLocationW(pszIconFile);
    CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconFile, v8, 0);
    *a3 = ImageList_GetIcon(phimlSmall[0], CachedImageIndexW, 1u);
  }
  if ( !*a3 )
    return (unsigned int)-2147467259;
  return v3;
}
