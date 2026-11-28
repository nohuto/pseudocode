/*
 * XREFs of LoadStringResource @ 0x180202934
 * Callers:
 *     GetLocalizedName @ 0x180201EFC (GetLocalizedName.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x18000D238 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800421D8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall LoadStringResource(HMODULE hModule, __int64 a2, unsigned int a3, char *a4)
{
  char v5; // si
  unsigned int v7; // edi
  HRSRC Resource; // rax
  HGLOBAL v9; // rax
  char *v10; // rbx
  unsigned int v11; // esi
  __int64 v12; // rcx
  __int64 v13; // rsi
  unsigned __int16 v15; // [rsp+20h] [rbp-138h] BYREF
  _BYTE v16[254]; // [rsp+22h] [rbp-136h] BYREF

  v5 = a3;
  v7 = -2147467259;
  Resource = FindResourceExW(hModule, (LPCWSTR)6, (LPCWSTR)(unsigned __int16)((a3 >> 4) + 1), 0x400u);
  if ( Resource )
  {
    v9 = LoadResource(hModule, Resource);
    if ( v9 )
    {
      v10 = (char *)LockResource(v9);
      if ( v10 )
      {
        v15 = 0;
        memset_0(v16, 0, sizeof(v16));
        v11 = v5 & 0xF;
        if ( v11 )
        {
          v12 = v11;
          do
          {
            v10 += 2 * (unsigned int)*(unsigned __int16 *)v10 + 2;
            --v12;
          }
          while ( v12 );
        }
        v13 = *(unsigned __int16 *)v10;
        if ( (unsigned int)v13 < 0x80 )
        {
          v7 = StringCchCopyW((char *)&v15, 128LL, v10 + 2);
          if ( (int)(v7 + 0x80000000) < 0 || v7 == -2147024774 )
          {
            if ( (unsigned __int64)(2 * v13) >= 0x100 )
              _report_rangecheckfailure();
            *(_WORD *)&v16[2 * v13 - 2] = 0;
            return (unsigned int)StringCchCopyW(a4, 128LL, (char *)&v15);
          }
        }
      }
    }
  }
  return v7;
}
