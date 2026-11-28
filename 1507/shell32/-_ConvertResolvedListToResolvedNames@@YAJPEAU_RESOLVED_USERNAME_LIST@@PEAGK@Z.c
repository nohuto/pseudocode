/*
 * XREFs of ?_ConvertResolvedListToResolvedNames@@YAJPEAU_RESOLVED_USERNAME_LIST@@PEAGK@Z @ 0x18029247C
 * Callers:
 *     SHResolveUserNames @ 0x180292B80 (SHResolveUserNames.c)
 * Callees:
 *     ?StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x180118BD8 (-StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _ConvertResolvedListToResolvedNames(
        struct _RESOLVED_USERNAME_LIST *a1,
        unsigned __int16 *a2,
        unsigned int a3)
{
  unsigned __int16 *v3; // r12
  unsigned __int64 v5; // r13
  int v6; // ebx
  int v7; // r14d
  unsigned __int16 *v8; // rdi
  unsigned int v9; // r15d
  WCHAR *v10; // r8
  int v11; // ecx
  int StringW; // eax
  int v13; // eax
  unsigned __int64 v14; // rax
  unsigned __int16 *v15; // rdi
  int v17; // [rsp+30h] [rbp-D0h]
  unsigned __int16 *v18; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v19[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v20; // [rsp+50h] [rbp-B0h]
  WCHAR Buffer[152]; // [rsp+60h] [rbp-A0h] BYREF

  v3 = a2;
  v20 = a2;
  *a2 = 0;
  if ( !a1 || !*(_DWORD *)a1 )
    return 2147942487LL;
  v5 = a3;
  v6 = 0;
  v19[0] = a3;
  v7 = 0;
  v17 = 0;
  v8 = a2;
  v18 = a2;
  v9 = 0;
  while ( v9 < *(_DWORD *)a1 )
  {
    if ( *((_DWORD *)a1 + 4 * v9 + 2) )
    {
      v10 = (WCHAR *)*((_QWORD *)a1 + 2 * v9 + 2);
      if ( !v10 )
        goto LABEL_21;
      v11 = 1;
      v17 = 1;
    }
    else
    {
      StringW = LoadStringW(g_hinst, 0x7913u, Buffer, 150);
      v11 = v17;
      if ( !StringW )
        goto LABEL_22;
      v10 = Buffer;
    }
    if ( v10 )
    {
      v6 = StringCchCatExW(v3, v5, v10, &v18, v19, 0x1000u);
      if ( v6 < 0 )
      {
        v14 = v19[0];
        v8 = v18;
      }
      else
      {
        v3 = v18;
        v5 = v19[0];
        v13 = StringCchCatExW(v18, v19[0], L";", &v18, v19, 0x1000u);
        v8 = v18;
        v6 = v13;
        v14 = v19[0];
        if ( v6 >= 0 )
        {
          v3 = v18;
          v5 = v19[0];
        }
        ++v7;
      }
      if ( v14 > 2 )
      {
        v11 = v17;
        if ( v6 == -2147024774 && v9 < *(_DWORD *)a1 - 1 )
          v6 = 0;
        goto LABEL_22;
      }
LABEL_21:
      v11 = v17;
    }
LABEL_22:
    ++v9;
    if ( v6 < 0 )
      goto LABEL_25;
  }
  v11 = v17;
LABEL_25:
  if ( (int)(v6 + 0x80000000) < 0 || v6 == -2147024774 )
  {
    if ( v8 )
    {
      if ( v7 )
      {
        v15 = v8 - 1;
        if ( v15 )
        {
          if ( v15 >= v20 && *v15 == 59 )
            *v15 = 0;
        }
      }
    }
  }
  if ( ((v6 + 0x80000000) & 0x80000000) != 0 || v6 == -2147024774 )
  {
    if ( v7 == *(_DWORD *)a1 )
    {
      return 0;
    }
    else
    {
      if ( v7 )
        return 1;
      v6 = -2147024774;
      if ( !v11 )
        return 1;
    }
  }
  return (unsigned int)v6;
}
