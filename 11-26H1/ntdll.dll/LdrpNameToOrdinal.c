/*
 * XREFs of LdrpNameToOrdinal
 * Callers:
 *     LdrpSnapModule
 * Callees:
 *     LdrpLogInternal
 */

__int64 __fastcall LdrpNameToOrdinal(
        const char *a1,
        unsigned int a2,
        const char *a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6)
{
  int v6; // r11d
  int v7; // ebx
  int v9; // r10d
  int v11; // eax
  int v12; // r9d
  int v13; // r8d
  int v14; // ecx
  int v15; // edx

  v6 = a4 - 1;
  v7 = 0;
  v9 = a2;
  if ( a2 < a4 )
  {
    goto LABEL_10;
  }
  v11 = a4 - 1;
  while ( 1 )
  {
    v9 = v11 / 2;
LABEL_10:
    if ( v6 < v7 )
    {
      break;
    }
    v15 = strcmp(a1, &a3[*(unsigned int *)(a5 + 4LL * v9)]);
    if ( !v15 )
    {
      return *(unsigned __int16 *)(a6 + 2LL * v9);
    }
    v12 = v7;
    if ( v15 >= 0 )
    {
      v12 = v9 + 1;
    }
    v13 = v9 - 1;
    if ( v15 >= 0 )
    {
      v13 = v6;
    }
    v11 = v7 + v9 - 1;
    v14 = v9 + v6 + 1;
    v6 = v13;
    v7 = v12;
    if ( v15 >= 0 )
    {
      v11 = v14;
    }
  }
  LdrpLogInternal(
    (__int64)"minkernel\\ldr\\ldrsnap.c",
    2298LL,
    "LdrpNameToOrdinal",
    1,
    "Procedure \"%s\" could not be located in DLL at base 0x%p.\n",
    a1,
    a3);
  return 0xFFFFFFFFLL;
}
