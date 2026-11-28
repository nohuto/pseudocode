/*
 * XREFs of ?_EnumHKCR@CFTEnumAssocInfo@@IEAAJKPEAGK@Z @ 0x1805BB15C
 * Callers:
 *     ?Next@CFTEnumAssocInfo@@UEAAJPEAPEAUIAssocInfo@@@Z @ 0x1805BAFC0 (-Next@CFTEnumAssocInfo@@UEAAJPEAPEAUIAssocInfo@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_EnumKCRSkip@CFTEnumAssocInfo@@IEAAHKPEBG@Z @ 0x1805BB284 (-_EnumKCRSkip@CFTEnumAssocInfo@@IEAAHKPEBG@Z.c)
 */

__int64 __fastcall CFTEnumAssocInfo::_EnumHKCR(CFTEnumAssocInfo *this, unsigned int a2, unsigned __int16 *a3)
{
  int v3; // esi
  int v7; // ebp
  DWORD v8; // edx
  LSTATUS v9; // eax
  __int64 result; // rax
  DWORD cchName; // [rsp+40h] [rbp-38h] BYREF

  v3 = 1;
  *a3 = 0;
  v7 = a2 & 1;
  while ( 1 )
  {
    v8 = *((_DWORD *)this + 136);
    cchName = 260;
    v9 = RegEnumKeyExW(HKEY_CLASSES_ROOT, v8, a3, &cchName, 0LL, 0LL, 0LL, 0LL);
    ++*((_DWORD *)this + 136);
    if ( v9 == 259 )
      break;
    if ( *a3 != 42 )
    {
      if ( v7 && *a3 != 46 && *((_DWORD *)this + 135) )
      {
        v3 = 0;
      }
      else if ( !CFTEnumAssocInfo::_EnumKCRSkip(this, a2, a3) )
      {
        result = 0LL;
        goto LABEL_13;
      }
    }
    result = 1LL;
    if ( !v3 )
      goto LABEL_13;
  }
  result = 1LL;
LABEL_13:
  if ( !*((_DWORD *)this + 135) && !(_DWORD)result && *a3 == 46 )
    *((_DWORD *)this + 135) = 1;
  return result;
}
