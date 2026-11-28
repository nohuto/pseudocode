/*
 * XREFs of ?DisplayNameFromObjectWithOwner@@YAJPEAUIObjectWithOwner@@PEAPEAG@Z @ 0x18035FC84
 * Callers:
 *     ?IUnknown_GetOwnerDisplayName@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x1803622F8 (-IUnknown_GetOwnerDisplayName@@YAJPEAUIUnknown@@PEAPEAG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetUserNameFromOnlineProvider@@YAJPEBGPEAPEAG@Z @ 0x18057F69C (-GetUserNameFromOnlineProvider@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall DisplayNameFromObjectWithOwner(struct IObjectWithOwner *a1, unsigned __int16 **a2)
{
  void *v2; // rsi
  int v4; // ebx
  int UserNameFromOnlineProvider; // eax
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF
  LPCWCH lpString2; // [rsp+38h] [rbp-30h] BYREF

  v2 = 0LL;
  *a2 = 0LL;
  v4 = (*(__int64 (__fastcall **)(struct IObjectWithOwner *, LPVOID *, _QWORD, _QWORD, LPCWCH *, _QWORD))(*(_QWORD *)a1 + 24LL))(
         a1,
         &pv,
         0LL,
         0LL,
         &lpString2,
         0LL);
  if ( v4 >= 0 )
  {
    if ( lpString2 )
    {
      UserNameFromOnlineProvider = GetUserNameFromOnlineProvider(lpString2, a2);
      v2 = pv;
      v4 = UserNameFromOnlineProvider;
    }
    else
    {
      *a2 = (unsigned __int16 *)pv;
      pv = 0LL;
    }
    CoTaskMemFree(v2);
    CoTaskMemFree((LPVOID)lpString2);
  }
  return (unsigned int)v4;
}
