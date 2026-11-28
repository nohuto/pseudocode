/*
 * XREFs of ?_EnumCountObjects@CUADBLog@@IEAAJPEAV?$CDPALocalMem@G@@@Z @ 0x18008A934
 * Callers:
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x180088BE8 (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x18008B270 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x18051760C (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     DPA_Create @ 0x18007658C (DPA_Create.c)
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CUADBLog::_EnumCountObjects(__int64 a1, HDPA *a2)
{
  unsigned int v4; // edi
  __int16 v5; // ax
  WCHAR *v6; // r9
  const wchar_t *v7; // r10
  int v8; // r8d
  int v9; // ecx
  int v10; // ecx
  __int16 v11; // ax
  WCHAR *v12; // r9
  const wchar_t *v13; // r10
  int v14; // r8d
  __int16 v15; // ax
  int v16; // ecx
  int v17; // ecx
  __int16 v18; // ax
  HKEY v19; // r15
  DWORD i; // esi
  WCHAR *v21; // r9
  WCHAR *v22; // r10
  int v23; // r8d
  __int16 v24; // ax
  int v25; // ecx
  int v26; // ecx
  __int16 v27; // ax
  PWSTR v28; // rax
  PWSTR v29; // rdi
  int v31; // ecx
  __int16 v32; // ax
  int v33; // ecx
  __int16 v34; // ax
  int v35; // ecx
  __int16 v36; // ax
  int inserted; // eax
  PWSTR v38; // rcx
  int v39; // ebx
  HDPA v40; // rax
  DWORD pcchValueName[4]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR String2[32]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v43[48]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR pszValueName[256]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR pszSrch[256]; // [rsp+2F0h] [rbp+1F0h] BYREF

  if ( *a2 || (v40 = DPA_Create(4), *a2 = v40, v4 = -2147024882, v40) )
    v4 = 0;
  String2[31] = 0;
  v5 = -1;
  v6 = String2;
  v7 = L"UEME_CTLSESSION";
  v8 = 31;
  do
  {
    if ( !v5 )
      break;
    v9 = *v7;
    --v8;
    ++v7;
    if ( (unsigned __int16)(v9 - 97) <= 0x19u )
    {
      v31 = (v9 - 84) % 26;
      v32 = v31 + 26;
      if ( v31 >= 0 )
        v32 = v31;
      v5 = v32 + 97;
    }
    else if ( (unsigned __int16)(v9 - 65) > 0x19u )
    {
      v5 = v9;
    }
    else
    {
      v10 = (v9 - 52) % 26;
      v11 = v10 + 26;
      if ( v10 >= 0 )
        v11 = v10;
      v5 = v11 + 65;
    }
    *v6++ = v5;
  }
  while ( v8 );
  v12 = v43;
  v43[43] = 0;
  v13 = L"UEME_CTLCUACount:ctor";
  v14 = 43;
  v15 = -1;
  do
  {
    if ( !v15 )
      break;
    v16 = *v13;
    --v14;
    ++v13;
    if ( (unsigned __int16)(v16 - 97) <= 0x19u )
    {
      v33 = (v16 - 84) % 26;
      v34 = v33 + 26;
      if ( v33 >= 0 )
        v34 = v33;
      v15 = v34 + 97;
    }
    else if ( (unsigned __int16)(v16 - 65) > 0x19u )
    {
      v15 = v16;
    }
    else
    {
      v17 = (v16 - 52) % 26;
      v18 = v17 + 26;
      if ( v17 >= 0 )
        v18 = v17;
      v15 = v18 + 65;
    }
    *v12++ = v15;
  }
  while ( v14 );
  v19 = *(HKEY *)(a1 + 1208);
  for ( i = 0; !v4; ++i )
  {
    pcchValueName[0] = 256;
    v4 = 1;
    if ( !SHEnumValueW(v19, i, pszValueName, pcchValueName, 0LL, 0LL, 0LL) )
    {
      v4 = 0;
      if ( CompareStringOrdinal(pszValueName, -1, String2, -1, 0) != 2
        && CompareStringOrdinal(pszValueName, -1, v43, -1, 0) != 2 )
      {
        v21 = pszSrch;
        pszSrch[255] = 0;
        v22 = pszValueName;
        v23 = 255;
        v24 = -1;
        do
        {
          if ( !v24 )
            break;
          v25 = *v22;
          --v23;
          ++v22;
          if ( (unsigned __int16)(v25 - 97) <= 0x19u )
          {
            v35 = (v25 - 84) % 26;
            v36 = v35 + 26;
            if ( v35 >= 0 )
              v36 = v35;
            v24 = v36 + 97;
          }
          else if ( (unsigned __int16)(v25 - 65) > 0x19u )
          {
            v24 = v25;
          }
          else
          {
            v26 = (v25 - 52) % 26;
            v27 = v26 + 26;
            if ( v26 >= 0 )
              v27 = v26;
            v24 = v27 + 65;
          }
          *v21++ = v24;
        }
        while ( v23 );
        v28 = StrDupW(pszSrch);
        v29 = v28;
        if ( v28 )
        {
          inserted = DPA_InsertPtr(*a2, 0x7FFFFFFF, v28);
          v38 = 0LL;
          v39 = inserted;
          if ( inserted == -1 )
            v38 = v29;
          LocalFree(v38);
          v4 = 0;
          if ( v39 == -1 )
            v4 = -2147024882;
        }
        else
        {
          v4 = -2147024882;
        }
      }
    }
  }
  return v4;
}
