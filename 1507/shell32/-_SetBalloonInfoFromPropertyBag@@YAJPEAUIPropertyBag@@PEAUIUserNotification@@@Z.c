/*
 * XREFs of ?_SetBalloonInfoFromPropertyBag@@YAJPEAUIPropertyBag@@PEAUIUserNotification@@@Z @ 0x180348DD4
 * Callers:
 *     ?CreateUserNotificationFromPropertyBag@@YAJPEAUIPropertyBag@@PEAPEAUIUserNotification@@@Z @ 0x1803488B4 (-CreateUserNotificationFromPropertyBag@@YAJPEAUIPropertyBag@@PEAPEAUIUserNotification@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _SetBalloonInfoFromPropertyBag(IPropertyBag *propBag, struct IUserNotification *a2)
{
  HRESULT Str; // ebx
  char *v5; // rax
  char *v6; // rdi
  char *v7; // rax
  char *v8; // rdi
  DWORD v10[4]; // [rsp+20h] [rbp-A38h] BYREF
  char v11[512]; // [rsp+30h] [rbp-A28h] BYREF
  WCHAR value[512]; // [rsp+230h] [rbp-828h] BYREF
  char v13[1024]; // [rsp+630h] [rbp-428h] BYREF

  Str = PSPropertyBag_ReadStr(propBag, L"Title", value, 512);
  if ( Str >= 0 )
  {
    v5 = (char *)BrandingFormatString(value);
    v6 = v5;
    if ( v5 )
    {
      StringCchCopyW(v11, 256LL, v5);
      GlobalFree(v6);
      Str = PSPropertyBag_ReadStr(propBag, L"Text", value, 512);
      if ( Str >= 0 )
      {
        v7 = (char *)BrandingFormatString(value);
        v8 = v7;
        if ( v7 )
        {
          StringCchCopyW(v13, 512LL, v7);
          GlobalFree(v8);
          v10[0] = 0;
          Str = PSPropertyBag_ReadDWORD(propBag, L"TypeFlags", v10);
          if ( Str >= 0 )
            return ((unsigned int (__fastcall *)(struct IUserNotification *, char *, char *, _QWORD))a2->lpVtbl->SetBalloonInfo)(
                     a2,
                     v11,
                     v13,
                     v10[0]);
        }
      }
    }
  }
  return (unsigned int)Str;
}
