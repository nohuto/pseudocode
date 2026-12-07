/*
 * XREFs of KappxParsePackageFullNameFromToken
 * Callers:
 *     ?RegQueryControllerInstallKey@DisjointExperienceConfig@DefaultMultiScreenConfig@@YAJPEAGKPEAK@Z
 * Callees:
 *     KappxParseString
 *     KappxSafeSearch
 *     memmove
 */

__int64 __fastcall KappxParsePackageFullNameFromToken(const void **a1, __int64 a2, __int64 a3)
{
  char *Pool2; // rax
  char *v7; // r15
  unsigned __int16 v9; // si
  int v10; // ebx
  unsigned __int16 v11; // si
  char *v12; // r14
  unsigned int i; // edi
  unsigned __int16 v14; // ax
  __int64 v15; // rbp
  __int64 v16; // r8

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, *(unsigned __int16 *)a1, 'XppA');
  v7 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  v9 = *(_WORD *)a1;
  v10 = 0;
  memmove(Pool2, a1[1], *(unsigned __int16 *)a1);
  v11 = v9 >> 1;
  v12 = v7;
  for ( i = 0; i < 5; ++i )
  {
    v14 = KappxSafeSearch((__int64)v12, v11, 95);
    v15 = v14;
    if ( v14 == v11 && i != 4 )
    {
      v10 = -2147483643;
      break;
    }
    if ( i )
    {
      if ( i == 1 || i == 2 )
      {
        v10 = 0;
        goto LABEL_16;
      }
      if ( i == 3 )
      {
        v16 = 0LL;
      }
      else
      {
        v16 = a3;
      }
    }
    else
    {
      v16 = a2;
    }
    v10 = KappxParseString(v12, v14, v16);
    if ( v10 < 0 )
    {
      break;
    }
LABEL_16:
    v12 += 2 * v15 + 2;
    v11 += -1 - v15;
  }
  ExFreePoolWithTag(v7, 'XppA');
  return (unsigned int)v10;
}
