/*
 * XREFs of BgpGxFillRectangle
 * Callers:
 *     BgpClearScreen
 *     BgpTxtAdjustStaticRegion
 *     BgpTxtCreateRegion
 *     BgpTxtDisplayCharacter
 *     BgpTxtDisplayString
 *     RaspAntiAlias
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall BgpGxFillRectangle(__int64 a1, unsigned int a2)
{
  unsigned __int64 result; // rax
  int v3; // r9d
  __int64 i; // r8
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  result = (unsigned __int64)&retaddr;
  v3 = *(_DWORD *)a1 * *(_DWORD *)(a1 + 4);
  for ( i = *(_QWORD *)(a1 + 24); v3; --v3 )
  {
    *(_WORD *)(i + 1) = a2 >> 8;
    *(_BYTE *)i = a2;
    if ( *(_DWORD *)(a1 + 8) == 32 )
    {
      *(_BYTE *)(i + 3) = HIBYTE(a2);
    }
    result = (unsigned __int64)*(unsigned int *)(a1 + 8) >> 3;
    i += result;
  }
  *(_DWORD *)(a1 + 16) &= ~0x10u;
  return result;
}
