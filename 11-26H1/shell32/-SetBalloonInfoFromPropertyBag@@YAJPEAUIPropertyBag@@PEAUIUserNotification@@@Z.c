/*
 * XREFs of ?SetBalloonInfoFromPropertyBag@@YAJPEAUIPropertyBag@@PEAUIUserNotification@@@Z @ 0x18042CD1C
 * Callers:
 *     ?CreateUserNotificationFromPropertyBag@@YAJPEAUIPropertyBag@@PEAPEAUIUserNotification@@@Z @ 0x18042BC78 (-CreateUserNotificationFromPropertyBag@@YAJPEAUIPropertyBag@@PEAPEAUIUserNotification@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SetBalloonInfoFromPropertyBag(IPropertyBag *propBag, struct IUserNotification *a2)
{
  HRESULT Str; // ebx
  unsigned __int16 *v5; // rax
  HGLOBAL v6; // r10
  unsigned __int16 *v7; // rax
  HGLOBAL v8; // r10
  DWORD v10[4]; // [rsp+30h] [rbp-A28h] BYREF
  unsigned __int16 v11[256]; // [rsp+40h] [rbp-A18h] BYREF
  WCHAR value[512]; // [rsp+240h] [rbp-818h] BYREF
  unsigned __int16 v13[512]; // [rsp+640h] [rbp-418h] BYREF

  Str = PSPropertyBag_ReadStr(propBag, L"Title", value, 512);
  if ( Str >= 0 )
  {
    v5 = (unsigned __int16 *)BrandingFormatString(value);
    if ( v5 )
    {
      StringCchCopyW(v11, 0x100uLL, v5);
      GlobalFree(v6);
      Str = PSPropertyBag_ReadStr(propBag, L"Text", value, 512);
      if ( Str >= 0 )
      {
        v7 = (unsigned __int16 *)BrandingFormatString(value);
        if ( v7 )
        {
          StringCchCopyW(v13, 0x200uLL, v7);
          GlobalFree(v8);
          v10[0] = 0;
          Str = PSPropertyBag_ReadDWORD(propBag, L"TypeFlags", v10);
          if ( Str >= 0 )
            return ((unsigned int (__fastcall *)(struct IUserNotification *, unsigned __int16 *, unsigned __int16 *, _QWORD))a2->lpVtbl->SetBalloonInfo)(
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
