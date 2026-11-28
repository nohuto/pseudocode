/*
 * XREFs of ?_GetEndOfTokenString@CMVPEditControl@@AEAAXPEBGJJPEAJ1PEAG@Z @ 0x18043CDAC
 * Callers:
 *     ?_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z @ 0x18043CA90 (-_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z.c)
 *     ?_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z @ 0x18043FEB8 (-_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMVPEditControl::_GetEndOfTokenString(
        PCWSTR *this,
        const unsigned __int16 *a2,
        int a3,
        int a4,
        int *a5,
        int *a6,
        unsigned __int16 *a7)
{
  __int64 v9; // rsi
  PWSTR v10; // rax
  unsigned __int16 *v11; // rdi
  __int64 v12; // rbx
  const WCHAR *v13; // rcx
  int v14; // ecx
  unsigned __int16 v15; // dx

  v9 = a4;
  v10 = StrPBrkW(&a2[a3], this[55]);
  v11 = v10;
  if ( v10 && v10 < &a2[v9] )
  {
    v12 = v10 - a2;
    v13 = &a2[(int)v12 + 1];
    if ( *v13 )
    {
      v14 = v12 + StrSpnW(v13, L" ") + 1;
      if ( v14 >= (int)v9 )
        v14 = v9;
    }
    else
    {
      v14 = v12 + 1;
    }
  }
  else
  {
    v11 = (unsigned __int16 *)this[55];
    LODWORD(v12) = v9;
    v14 = v9;
  }
  v15 = *v11;
  if ( a5 )
    *a5 = v12;
  if ( a6 )
    *a6 = v14;
  if ( a7 )
    *a7 = v15;
}
