/*
 * XREFs of RtlStringCbCopyW
 * Callers:
 *     RtlCreateTagHeap
 *     RtlGetVersion
 *     RtlInstallFunctionTableCallback
 *     RtlpGetNameFromLangInfoNode
 *     SwitchedRtlGetVersion
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlStringCbCopyW(_WORD *a1, unsigned __int64 a2, _WORD *a3)
{
  unsigned __int64 v4; // rax
  __int64 v5; // rcx
  _WORD *v6; // rcx
  unsigned int v7; // ecx

  v4 = a2 >> 1;
  if ( a2 < 2 )
  {
    v7 = -1073741811;
    if ( !v4 )
    {
      return v7;
    }
LABEL_14:
    *a1 = 0;
    return v7;
  }
  if ( v4 > 0x7FFFFFFF )
  {
    v7 = -1073741811;
    goto LABEL_14;
  }
  v5 = 2147483646LL;
  do
  {
    if ( !v5 )
    {
      break;
    }
    if ( !*a3 )
    {
      break;
    }
    *a1++ = *a3++;
    --v5;
    --v4;
  }
  while ( v4 );
  v6 = a1 - 1;
  if ( v4 )
  {
    v6 = a1;
  }
  *v6 = 0;
  v7 = -2147483643;
  if ( v4 )
  {
    return 0;
  }
  return v7;
}
