/*
 * XREFs of ?_EnumCountObjects@CUADBLog@@IEAAJPEAV?$CDPALocalMem@G@@@Z @ 0x180079EF8
 * Callers:
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x18007A0CC (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x1804C6030 (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x1804C631C (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     DPA_InsertPtr @ 0x1800A5B10 (DPA_InsertPtr.c)
 *     ?EncodeStringHelper@@YAPEBGPEBGPEAGI@Z @ 0x1800A5C50 (-EncodeStringHelper@@YAPEBGPEBGPEAGI@Z.c)
 *     DPA_Create @ 0x1800AC390 (DPA_Create.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CUADBLog::_EnumCountObjects(__int64 a1, HDPA *a2)
{
  HDPA v4; // rax
  unsigned int v5; // ebx
  HKEY v6; // r15
  DWORD v7; // r14d
  const WCHAR *v8; // rax
  PWSTR v9; // rax
  PWSTR v10; // rdi
  DWORD pcchValueName[4]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR String2[32]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v14[48]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR pszValueName[256]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int16 v16[256]; // [rsp+2F0h] [rbp+1F0h] BYREF

  if ( *a2 || (v4 = g_pfn_DPA_Create(4), (*a2 = v4) != 0LL) )
    v5 = 0;
  else
    v5 = -2147024882;
  EncodeStringHelper(L"UEME_CTLSESSION", String2, 0x20u);
  EncodeStringHelper(L"UEME_CTLCUACount:ctor", v14, 0x2Cu);
  v6 = *(HKEY *)(a1 + 1208);
  v7 = 0;
  while ( !v5 )
  {
    pcchValueName[0] = 256;
    v5 = 1;
    if ( !SHEnumValueW(v6, v7, pszValueName, pcchValueName, 0LL, 0LL, 0LL) )
    {
      v5 = 0;
      if ( CompareStringOrdinal(pszValueName, -1, String2, -1, 0) != 2
        && CompareStringOrdinal(pszValueName, -1, v14, -1, 0) != 2 )
      {
        v8 = EncodeStringHelper(pszValueName, v16, 0x100u);
        v9 = StrDupW(v8);
        v10 = v9;
        if ( v9 )
        {
          if ( DPA_InsertPtr(*a2, 0x7FFFFFFF, v9) == -1 )
            v5 = -2147024882;
          else
            v10 = 0LL;
          LocalFree(v10);
        }
        else
        {
          v5 = -2147024882;
        }
      }
    }
    ++v7;
  }
  return v5;
}
