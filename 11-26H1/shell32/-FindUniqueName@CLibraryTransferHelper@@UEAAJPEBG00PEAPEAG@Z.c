/*
 * XREFs of ?FindUniqueName@CLibraryTransferHelper@@UEAAJPEBG00PEAPEAG@Z @ 0x1805A02A0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLibraryTransferHelper::FindUniqueName(
        CLibraryTransferHelper *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  __int64 v5; // rcx
  __int64 result; // rax
  const WCHAR *ExtensionW; // rax
  const WCHAR *v8; // rbx
  WCHAR pszPath[264]; // [rsp+30h] [rbp-248h] BYREF

  if ( a3 && *a3 )
  {
    v5 = *((_QWORD *)this + 2);
  }
  else
  {
    result = StringCchCopyW(pszPath, 0x104uLL, a2);
    if ( (int)result < 0 )
      return result;
    ExtensionW = PathFindExtensionW(pszPath);
    v8 = ExtensionW;
    if ( ExtensionW )
    {
      if ( !StrCmpICW(ExtensionW, L".library-ms") )
        *v8 = 0;
    }
    v5 = *((_QWORD *)this + 2);
    a3 = L".library-ms";
    a2 = pszPath;
  }
  return (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, const unsigned __int16 *))(*(_QWORD *)v5 + 48LL))(
           v5,
           a2,
           a3);
}
