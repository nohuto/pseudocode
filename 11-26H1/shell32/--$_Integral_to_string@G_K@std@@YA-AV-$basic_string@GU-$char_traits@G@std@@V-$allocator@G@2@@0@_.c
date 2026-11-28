/*
 * XREFs of ??$_Integral_to_string@G_K@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@_K@Z @ 0x1802FC89C
 * Callers:
 *     ?WriteExtensionHistoryToSubKey@DragTrayAppHistory@@AEBAXPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@3@@Z @ 0x180290694 (-WriteExtensionHistoryToSubKey@DragTrayAppHistory@@AEBAXPEBGAEBV-$basic_string@GU-$char_traits@G.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z @ 0x1802FADF4 (--$-0PEAG$0A@@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEAG0AEBV-$alloc.c)
 */

__int64 __fastcall std::_Integral_to_string<unsigned short,unsigned __int64>(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r8
  __int16 *v4; // r9
  int v5; // ecx
  __int16 *v6; // r10
  __int16 v8; // [rsp+58h] [rbp-20h] BYREF
  _BYTE v9[6]; // [rsp+5Ah] [rbp-1Eh] BYREF

  v2 = a2;
  if ( a2 >= 0xA )
  {
    v4 = (__int16 *)v9;
    do
    {
      v5 = v2;
      v6 = v4;
      v4 -= 2;
      v2 /= 0x64uLL;
      *(_DWORD *)v4 = *(_DWORD *)&std::_Digit_pairs<unsigned short>[2 * (unsigned int)(v5 - 100 * v2)];
    }
    while ( v2 >= 0xA );
    if ( v2 )
    {
      v4 = v6 - 3;
      *(v6 - 3) = v2 + 48;
    }
  }
  else
  {
    v4 = &v8;
    v8 = a2 + 48;
  }
  std::wstring::wstring(a1, v4, v9);
  return a1;
}
