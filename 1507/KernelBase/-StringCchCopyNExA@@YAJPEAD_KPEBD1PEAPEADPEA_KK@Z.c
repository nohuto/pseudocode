/*
 * XREFs of ?StringCchCopyNExA@@YAJPEAD_KPEBD1PEAPEADPEA_KK@Z @ 0x1800AC104
 * Callers:
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x1800AB444 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 * Callees:
 *     sub_18007006C @ 0x18007006C (sub_18007006C.c)
 */

__int64 __fastcall StringCchCopyNExA(
        char *a1,
        __int64 a2,
        const char *a3,
        unsigned __int64 a4,
        char **a5,
        unsigned __int64 *a6)
{
  int v6; // r10d
  char *v7; // rdi
  unsigned __int64 v8; // rbx
  int v9; // eax
  _QWORD v11[3]; // [rsp+30h] [rbp-18h] BYREF

  v6 = 0;
  v7 = a1;
  v8 = a2;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v6 = -2147024809;
  if ( v6 >= 0 )
  {
    if ( a4 < 0x7FFFFFFF )
    {
      v6 = 0;
      if ( !a2 )
      {
        if ( a4 && *a3 )
        {
          if ( !a1 )
            return (unsigned int)-2147024809;
          v6 = -2147024774;
        }
        goto LABEL_16;
      }
      v11[0] = 0LL;
      v9 = sub_18007006C(a1, a2, v11, (__int64)a3, a4);
      v7 += v11[0];
      v6 = v9;
      v8 -= v11[0];
      if ( v9 < 0 )
        goto LABEL_15;
    }
    else
    {
      v6 = -2147024809;
      if ( a2 )
        *a1 = 0;
    }
    if ( v6 > -1 )
    {
LABEL_16:
      if ( a5 )
        *a5 = v7;
      if ( a6 )
        *a6 = v8;
      return (unsigned int)v6;
    }
LABEL_15:
    if ( v6 != -2147024774 )
      return (unsigned int)v6;
    goto LABEL_16;
  }
  if ( a2 )
    *a1 = 0;
  return (unsigned int)v6;
}
