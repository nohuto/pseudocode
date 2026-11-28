/*
 * XREFs of ?_GetPersistenceKey@CTopViewDescription@@AEAAJPEAGI@Z @ 0x1800891D0
 * Callers:
 *     ?_GetPropertyBag@CTopViewDescription@@AEAAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x1800890FC (-_GetPropertyBag@CTopViewDescription@@AEAAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ClearUserSettings@CTopViewDescription@@UEAAJXZ @ 0x180204750 (-ClearUserSettings@CTopViewDescription@@UEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CTopViewDescription::_GetPersistenceKey(CTopViewDescription *this, unsigned __int16 *a2)
{
  char *v4; // rcx
  __int64 v5; // rax
  _BYTE v7[80]; // [rsp+30h] [rbp-B8h] BYREF
  _BYTE v8[80]; // [rsp+80h] [rbp-68h] BYREF

  v4 = (char *)this + 56;
  v5 = *(_QWORD *)v4 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)v4 == *(_QWORD *)&GUID_NULL.Data1 )
    v5 = *((_QWORD *)v4 + 1) - *(_QWORD *)GUID_NULL.Data4;
  if ( !v5 )
    v4 = (char *)this + 40;
  SHStringFromGUIDW(v4, v8, 39LL);
  SHStringFromGUIDW((char *)this + 72, v7, 39LL);
  return StringCchPrintfW(
           a2,
           0x104uLL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes\\%s\\TopViews\\%s",
           v8,
           v7);
}
