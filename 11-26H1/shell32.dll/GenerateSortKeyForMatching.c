/*
 * XREFs of ?GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z
 * Callers:
 *     ?SortKeyCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?GetSystemDiacriticSensitivity@@YAHXZ
 */

__int64 __fastcall GenerateSortKeyForMatching(void *a1, int a2, int a3, PROPVARIANT *a4)
{
  unsigned int v8; // ebx
  int cchDest; // esi
  LPWSTR v10; // rdi
  DWORD v11; // ebp
  int v12; // eax
  void *v13; // rcx
  int i; // eax
  __int64 v15; // rcx
  char v16; // al
  LPWSTR lpDestStr[11]; // [rsp+30h] [rbp-58h] BYREF

  lpDestStr[0] = 0LL;
  *(_OWORD *)&a4->vt = 0LL;
  a4->bstrblobVal.pData = 0LL;
  if ( a3 == 3 )
  {
    v8 = 1;
    cchDest = 1;
    CTCoAllocPolicy::Alloc(a1, 1, 1uLL, (void **)lpDestStr);
LABEL_3:
    v10 = lpDestStr[0];
    goto LABEL_4;
  }
  v11 = (!GetSystemDiacriticSensitivity() ? 2 : 0) | 0x8030409;
  v12 = LCMapStringW(0x400u, v11, (LPCWSTR)a1, a2, 0LL, 0);
  cchDest = v12;
  if ( v12 <= 0 )
  {
    return 0;
  }
  v8 = 1;
  if ( (int)CTCoAllocPolicy::Alloc(v13, 1, v12, (void **)lpDestStr) < 0 )
  {
    goto LABEL_3;
  }
  v10 = lpDestStr[0];
  if ( LCMapStringW(0x400u, v11, (LPCWSTR)a1, a2, lpDestStr[0], cchDest) )
  {
    if ( (unsigned int)(a3 - 1) <= 1 )
    {
      for ( i = 1; i < cchDest; ++i )
      {
        v15 = i;
        if ( *((_BYTE *)v10 + i) == 1 )
        {
          v16 = -1;
          if ( a3 != 1 )
          {
            v16 = 1;
          }
          *((_BYTE *)v10 + v15 - 1) += v16;
          break;
        }
      }
    }
  }
  else
  {
    cchDest = 0;
    CoTaskMemFree(v10);
    v10 = 0LL;
  }
LABEL_4:
  if ( !v10 )
  {
    return 0;
  }
  a4->vt = 65;
  a4->lVal = cchDest;
  a4->bstrblobVal.pData = (BYTE *)v10;
  return v8;
}
