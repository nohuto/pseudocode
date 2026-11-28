/*
 * XREFs of TcpConvertCwndLevelToCwnd @ 0x1400F5938
 * Callers:
 *     TcpUpdateTemplateAndCacheTemplateOptions @ 0x1400EE160 (TcpUpdateTemplateAndCacheTemplateOptions.c)
 *     TcpSetSioLevelOption @ 0x1400F5530 (TcpSetSioLevelOption.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpConvertCwndLevelToCwnd(int a1)
{
  int v1; // ecx
  int v3; // ecx
  int v4; // ecx

  if ( !a1 )
    return 10LL;
  v1 = a1 - 1;
  if ( !v1 )
    return 10LL;
  v3 = v1 - 1;
  if ( !v3 )
    return 16LL;
  v4 = v3 - 1;
  if ( !v4 )
    return 32LL;
  if ( v4 == 1 )
    return 64LL;
  return 4LL;
}
