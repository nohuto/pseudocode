/*
 * XREFs of ?CalculateCommandLineHash@CAppIdMetadata@Diagnostics@Microsoft@@CAIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180095C78
 * Callers:
 *     ?InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180094148 (-InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITrigger@Diagnostics@.c)
 *     ?QueryRunningProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@123@AEAUProcessInfo@123@AEAVCAppIdKey@23@@Z @ 0x180095DCC (-QueryRunningProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@123@AEAUProces.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?ToLowercase@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000B618 (-ToLowercase@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CAppIdMetadata::CalculateCommandLineHash(void **a1)
{
  unsigned __int64 v1; // rdi
  unsigned __int64 v2; // r10
  unsigned __int64 v3; // r8
  void **v4; // rcx
  unsigned __int64 v5; // r9
  __int64 v6; // rdx
  void **v7; // rax
  void **v8; // rax
  void **v9; // rax
  void **v10; // rax
  void **v11; // rdx
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // r10
  unsigned __int64 v14; // rbx
  void *v16[2]; // [rsp+28h] [rbp-28h] BYREF
  unsigned __int64 v17; // [rsp+38h] [rbp-18h]
  __int64 v18; // [rsp+40h] [rbp-10h]

  v18 = 7LL;
  v1 = 0LL;
  v17 = 0LL;
  LOWORD(v16[0]) = 0;
  std::wstring::assign(v16, a1, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  Microsoft::Diagnostics::Utils::ToLowercase((char *)v16);
  v2 = v17;
  v3 = v18;
  v4 = (void **)v16[0];
  if ( v17 > 2 )
  {
    v5 = 2LL;
    v6 = 0LL;
    do
    {
      v7 = v16;
      if ( v3 >= 8 )
        v7 = v4;
      if ( *(_WORD *)((char *)v7 + v6 + 2) == 58 )
      {
        v8 = v16;
        if ( v3 >= 8 )
          v8 = v4;
        if ( *(_WORD *)((char *)v8 + v6 + 4) == 92 )
        {
          v9 = v16;
          if ( v3 >= 8 )
            v9 = v4;
          if ( (unsigned __int16)(*(_WORD *)((char *)v9 + v6) - 97) <= 0x19u )
          {
            v10 = v16;
            if ( v3 >= 8 )
              v10 = v4;
            *(_WORD *)((char *)v10 + v6) = 99;
            v3 = v18;
            v2 = v17;
            v4 = (void **)v16[0];
          }
        }
      }
      v6 += 2LL;
      ++v5;
    }
    while ( v5 < v2 );
  }
  v11 = v16;
  if ( v3 >= 8 )
    v11 = v4;
  v12 = 0xCBF29CE484222325uLL;
  v13 = 2 * v2;
  if ( v13 )
  {
    do
      v12 = 0x100000001B3LL * (*((unsigned __int8 *)v11 + v1++) ^ v12);
    while ( v1 < v13 );
  }
  v14 = HIDWORD(v12) ^ v12;
  if ( v3 >= 8 )
    operator delete(v4);
  return (unsigned int)v14;
}
