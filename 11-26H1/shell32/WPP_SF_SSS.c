/*
 * XREFs of WPP_SF_SSS @ 0x1803E6A54
 * Callers:
 *     ?TraceShellItem@@YAXPEBGPEAUIShellItem@@PEAG@Z @ 0x1803E54C4 (-TraceShellItem@@YAXPEBGPEAUIShellItem@@PEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_SSS(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4, const wchar_t *a5)
{
  const wchar_t *v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rdx

  v5 = a5;
  v6 = -1LL;
  if ( a5 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a5[v7] );
  }
  if ( !a5 )
    v5 = L"NULL";
  if ( a4 )
  {
    do
      ++v6;
    while ( a4[v6] );
    v8 = 2 * v6 + 2;
  }
  else
  {
    v8 = 10LL;
  }
  if ( !a4 )
    a4 = L"NULL";
  return EtwTraceMessage(a1, 43LL, &WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids, 10LL, a4, v8, v5);
}
