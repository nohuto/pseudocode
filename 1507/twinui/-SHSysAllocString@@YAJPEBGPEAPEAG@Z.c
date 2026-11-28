/*
 * XREFs of ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x18030CDC4
 * Callers:
 *     ?GetProperty@CSwitchUserDataEntry@@UEAAJPEBGPEAPEAGPEA_N@Z @ 0x180307480 (-GetProperty@CSwitchUserDataEntry@@UEAAJPEBGPEAPEAGPEA_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHSysAllocString(OLECHAR *psz, unsigned __int16 **a2)
{
  const OLECHAR *v2; // rax
  unsigned __int16 *v4; // rax

  v2 = &pszStr1;
  if ( psz )
    v2 = psz;
  v4 = (unsigned __int16 *)SysAllocString(v2);
  *a2 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
