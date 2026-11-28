/*
 * XREFs of ?_CreateRecycleItemPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z @ 0x1804591B0
 * Callers:
 *     ?_PreRecycleItem@CRecycleBinBase@@IEAAJPEBGK_KPEAG1@Z @ 0x180459ADC (-_PreRecycleItem@CRecycleBinBase@@IEAAJPEBGK_KPEAG1@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18014A804 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     GenRandomFileNameWithContext @ 0x180501D28 (GenRandomFileNameWithContext.c)
 */

__int64 __fastcall CRecycleBinBase::_CreateRecycleItemPath(
        CRecycleBinBase *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  signed int Error; // ebx
  char *ExtensionW; // rax
  BYTE *pbBuffer; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int64 v10; // [rsp+38h] [rbp-50h] BYREF
  WCHAR pszMore[12]; // [rsp+40h] [rbp-48h] BYREF

  Error = StringCchCopyExW(pszMore, 9uLL, L"$R", (unsigned __int16 **)&pbBuffer, &v10, 0);
  if ( Error < 0 )
    return (unsigned int)Error;
  if ( *((_QWORD *)this + 17) )
    goto LABEL_5;
  if ( !CryptAcquireContextW((HCRYPTPROV *)this + 17, 0LL, 0LL, 1u, 0xF0000040) )
  {
    Error = ResultFromKnownLastError();
LABEL_5:
    if ( Error < 0 )
      return (unsigned int)Error;
  }
  Error = GenRandomFileNameWithContext(pbBuffer);
  if ( Error >= 0 )
  {
    Error = PathCchCombine(a3, 0x104uLL, *((PCWSTR *)this + 6), pszMore);
    if ( Error >= 0 )
    {
      ExtensionW = (char *)PathFindExtensionW(a2);
      StringCchCatW(a3, 260LL, ExtensionW);
    }
  }
  return (unsigned int)Error;
}
