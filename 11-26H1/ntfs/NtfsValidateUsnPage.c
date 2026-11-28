/*
 * XREFs of NtfsValidateUsnPage @ 0x1402A6E60
 * Callers:
 *     NtfsReadUsnJournal @ 0x140202AE8 (NtfsReadUsnJournal.c)
 * Callees:
 *     Feature_545247546__private_IsEnabledDeviceUsageNoInline @ 0x140054F7C (Feature_545247546__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

__int64 __fastcall NtfsValidateUsnPage(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, char *a5, _QWORD *a6)
{
  char v6; // r10
  unsigned __int8 v9; // r12
  unsigned int v10; // edi
  char *v11; // r14
  __int16 v12; // ax
  bool v13; // cf
  unsigned int v14; // esi
  __int16 v15; // ax
  bool v16; // zf
  int v17; // eax
  char v19; // [rsp+10h] [rbp-10h] BYREF

  v6 = 0;
  v9 = 1;
  v10 = 4096;
  if ( a4 < a2 + 4096 )
    v10 = a4 - a2;
  v11 = a5;
  if ( a5 )
  {
    *a5 = 0;
  }
  else
  {
    v11 = &v19;
    v19 = 1;
  }
  *a6 = a2;
  if ( !v10 )
    return v9;
  while ( v10 >= 4 && *(_DWORD *)a1 )
  {
    v12 = *(_WORD *)(a1 + 4);
    if ( v12 == 2 )
    {
      v13 = v10 < 0x3E;
    }
    else
    {
      if ( v12 != 4 )
        return 0;
      v13 = v10 < 0x50;
    }
    if ( v13 )
      return 0;
    v14 = *(_DWORD *)a1;
LABEL_21:
    if ( (v14 & 7) != 0 || v14 > v10 )
      return 0;
    v15 = *(_WORD *)(a1 + 4);
    if ( v15 == 2 )
    {
      v16 = *(_QWORD *)(a1 + 24) == *a6;
    }
    else
    {
      if ( v15 != 4 )
        goto LABEL_28;
      v16 = *(_QWORD *)(a1 + 40) == *a6;
    }
    if ( !v16 )
      return 0;
LABEL_28:
    if ( (unsigned int)Feature_545247546__private_IsEnabledDeviceUsageNoInline()
      && *(_WORD *)(a1 + 4) == 2
      && (v14 != ((*(unsigned __int16 *)(a1 + 56) + 67LL) & 0xFFFFFFFFFFFFFFF8uLL) || *(_WORD *)(a1 + 58) != 60) )
    {
      return 0;
    }
    v6 = 1;
    if ( !*v11 && *a6 == *a3 )
      *v11 = 1;
    a1 += v14;
    a2 = v14 + *a6;
    *a6 = a2;
    v10 -= v14;
    if ( !v10 )
      return v9;
  }
  if ( *v11 || a2 != *a3 )
  {
    if ( v10 < 0x3E )
      return v9;
  }
  else if ( v10 < 0x3E )
  {
LABEL_43:
    *v11 = 1;
    return v9;
  }
  v14 = *(_DWORD *)a1;
  if ( *(_DWORD *)a1 )
    goto LABEL_21;
  if ( v6 )
  {
    v17 = 62;
    while ( !*(_BYTE *)a1 )
    {
      ++a1;
      if ( !--v17 )
      {
        if ( *v11 || *a6 != *a3 )
          return v9;
        goto LABEL_43;
      }
    }
  }
  return 0;
}
