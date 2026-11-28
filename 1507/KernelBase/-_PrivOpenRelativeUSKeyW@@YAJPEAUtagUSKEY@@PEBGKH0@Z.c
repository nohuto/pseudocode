/*
 * XREFs of ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x18002FEA0
 * Callers:
 *     SHRegOpenUSKeyW @ 0x18000E370 (SHRegOpenUSKeyW.c)
 * Callees:
 *     ?_PrivPathAddBackslashW@@YAJPEAG_K@Z @ 0x18002FE10 (-_PrivPathAddBackslashW@@YAJPEAG_K@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800300AC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180032D04 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     RegOpenKeyExInternalW @ 0x180036350 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180036EC0 (RegCloseKey.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 */

__int64 __fastcall _PrivOpenRelativeUSKeyW(
        struct tagUSKEY *a1,
        unsigned __int16 *a2,
        unsigned int a3,
        int a4,
        struct tagUSKEY *a5)
{
  int v9; // eax
  __int64 v10; // rcx
  unsigned __int16 *v11; // rdx
  unsigned int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v16; // rcx
  unsigned __int16 *v17; // rdx
  HKEY v18; // rcx
  HKEY v19; // rcx
  unsigned __int16 v20[256]; // [rsp+30h] [rbp-248h] BYREF

  memset_0(a5, 0, 0x228uLL);
  *((_DWORD *)a5 + 136) = a3;
  if ( *((_WORD *)a1 + 16) )
  {
    if ( (int)StringCchCopyW(v20, 0x100uLL, (const unsigned __int16 *)a1 + 16) < 0
      || (unsigned int)_PrivPathAddBackslashW(v20) )
    {
      goto LABEL_36;
    }
    v9 = StringCchCatW(v20, 0x100uLL, a2);
  }
  else
  {
    v9 = StringCchCopyW(v20, 0x100uLL, a2);
  }
  if ( v9 < 0 )
  {
LABEL_36:
    v12 = 111;
    goto LABEL_27;
  }
  if ( !a4 )
  {
    v10 = *(_QWORD *)a1;
    if ( *(_QWORD *)a1 )
    {
      v11 = a2;
LABEL_9:
      v12 = RegOpenKeyExInternalW(v10, v11, 0LL, a3, a5, 0LL);
      goto LABEL_10;
    }
    v10 = *((_QWORD *)a1 + 1);
    if ( v10 )
    {
      v11 = v20;
      goto LABEL_9;
    }
  }
  v12 = 2;
LABEL_10:
  if ( !v12 )
  {
    v13 = *((_QWORD *)a1 + 2);
    if ( v13 )
    {
      v12 = RegOpenKeyExInternalW(v13, &Class, 0LL, a3, (char *)a5 + 24, 0LL);
    }
    else
    {
      v14 = *((_QWORD *)a1 + 3);
      if ( v14 )
      {
        if ( v14 == -2147483646 )
          *((_QWORD *)a5 + 3) = -2147483646LL;
        else
          v12 = RegOpenKeyExInternalW(v14, &Class, 0LL, a3, (char *)a5 + 24, 0LL);
        a2 = v20;
      }
      else
      {
        a2 = 0LL;
      }
    }
    if ( v12 )
      goto LABEL_27;
    if ( !a2 || (int)StringCchCopyW((unsigned __int16 *)a5 + 16, 0x100uLL, a2) >= 0 )
      return v12;
    goto LABEL_36;
  }
  if ( v12 != 2 )
  {
LABEL_26:
    if ( !v12 )
      return v12;
    goto LABEL_27;
  }
  v16 = *((_QWORD *)a1 + 2);
  if ( v16 )
  {
    v17 = a2;
    goto LABEL_25;
  }
  v16 = *((_QWORD *)a1 + 3);
  if ( v16 )
  {
    v17 = v20;
LABEL_25:
    v12 = RegOpenKeyExInternalW(v16, v17, 0LL, a3, (char *)a5 + 16, 0LL);
    goto LABEL_26;
  }
LABEL_27:
  if ( *(_QWORD *)a5 )
    RegCloseKey(*(HKEY *)a5);
  v18 = (HKEY)*((_QWORD *)a5 + 2);
  if ( v18 )
    RegCloseKey(v18);
  v19 = (HKEY)*((_QWORD *)a5 + 3);
  if ( v19 && v19 != HKEY_LOCAL_MACHINE )
    RegCloseKey(v19);
  return v12;
}
