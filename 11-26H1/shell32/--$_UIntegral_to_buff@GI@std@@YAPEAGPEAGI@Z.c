/*
 * XREFs of ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z @ 0x1804C3600
 * Callers:
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@J@Z @ 0x1804C948C (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@J@Z.c)
 *     ?GetDebugVisualsForDesktopRoot@@YA?AUFrameworkElement@Xaml@UI@Microsoft@winrt@@PEAUHMONITOR__@@@Z @ 0x1804D4A3C (-GetDebugVisualsForDesktopRoot@@YA-AUFrameworkElement@Xaml@UI@Microsoft@winrt@@PEAUHMONITOR__@@@.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::_UIntegral_to_buff<unsigned short,unsigned int>(_DWORD *a1, unsigned int a2)
{
  unsigned int v2; // r8d
  char *result; // rax
  _DWORD *v4; // r9
  __int64 v5; // rax

  v2 = a2;
  if ( a2 >= 0xA )
  {
    do
    {
      v4 = a1--;
      v5 = v2 % 0x64;
      v2 /= 0x64u;
      *a1 = *(_DWORD *)&std::_Digit_pairs<unsigned short>[2 * v5];
    }
    while ( v2 >= 0xA );
    if ( v2 )
    {
      a1 = (_DWORD *)((char *)v4 - 6);
      *((_WORD *)v4 - 3) = v2 + 48;
    }
    return (char *)a1;
  }
  else
  {
    result = (char *)a1 - 2;
    *((_WORD *)a1 - 1) = a2 + 48;
  }
  return result;
}
