/*
 * XREFs of ?InvokeCommand@CPinToStartScreen@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18059A730
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009DF30 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHMapICIVerbToCmdID @ 0x1804ED480 (SHMapICIVerbToCmdID.c)
 *     ?_IsPinToStartAllowed@CPinToStartScreen@@AEAA_NXZ @ 0x18059C304 (-_IsPinToStartAllowed@CPinToStartScreen@@AEAA_NXZ.c)
 *     ?_OnInvoked@CPinToStartScreen@@AEAAJXZ @ 0x18059C334 (-_OnInvoked@CPinToStartScreen@@AEAAJXZ.c)
 */

__int64 __fastcall CPinToStartScreen::InvokeCommand(CPinToStartScreen *this, struct _CMINVOKECOMMANDINFO *a2)
{
  int v4; // ebx
  bool v5; // zf
  _WORD *v6; // rax
  int v8; // [rsp+20h] [rbp-98h] BYREF
  GUID pguid; // [rsp+28h] [rbp-90h] BYREF
  _BYTE v10[80]; // [rsp+40h] [rbp-78h] BYREF

  v4 = -2147467259;
  if ( CPinToStartScreen::_IsPinToStartAllowed(this) )
  {
    v5 = a2->lpVerb == (LPCSTR)1;
    v8 = 1;
    if ( v5
      || (v4 = SHMapICIVerbToCmdID((__int64)a2, (const struct ICIVERBTOIDMAP *)&off_1806B90B8, &v8), v4 >= 0) && v8 == 1 )
    {
      v6 = (_WORD *)*((_QWORD *)this + 9);
      if ( (!v6 || !*v6) && CoCreateGuid(&pguid) >= 0 && (int)SHStringFromGUIDW(&pguid, v10, 40LL) >= 0 )
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (LPVOID *)this + 9,
          (__int64)v10,
          0xFFFFFFFFFFFFFFFFuLL);
      return (unsigned int)CPinToStartScreen::_OnInvoked(this);
    }
  }
  return (unsigned int)v4;
}
