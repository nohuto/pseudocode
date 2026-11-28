/*
 * XREFs of ?_GetFileTypeName@@YAJPEAGPEAPEAG@Z @ 0x18001B75C
 * Callers:
 *     ?QueryString@CAssocStarElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x18001B720 (-QueryString@CAssocStarElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800B5E68 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

HRESULT __fastcall _GetFileTypeName(unsigned __int16 *a1, unsigned __int16 **a2, __int64 a3)
{
  unsigned __int16 *v4; // rdi
  HRESULT result; // eax
  WCHAR Buffer[128]; // [rsp+30h] [rbp-328h] BYREF
  WCHAR psz[264]; // [rsp+130h] [rbp-228h] BYREF

  *a2 = 0LL;
  if ( !a1 )
    return TResourceStringAllocCopyEx<unsigned short *>(g_hinst, 4130LL, a3, &sub_18001CEE0);
  if ( *a1 != 46 )
    return TResourceStringAllocCopyEx<unsigned short *>(g_hinst, 4130LL, a3, &sub_18001CEE0);
  v4 = a1 + 1;
  if ( !a1[1] )
    return TResourceStringAllocCopyEx<unsigned short *>(g_hinst, 4130LL, a3, &sub_18001CEE0);
  CharUpperW(a1);
  if ( LoadStringW(g_hinst, 0x2780u, Buffer, 128) || (result = ResultFromKnownLastError(), result >= 0) )
  {
    result = StringCchPrintfW(psz, 0x104uLL, Buffer, v4);
    if ( result >= 0 )
      return SHStrDupW(psz, a2);
  }
  return result;
}
