/*
 * XREFs of sub_140846170
 * Callers:
 *     SLUpdateLicenseDataInternal
 * Callees:
 *     RtlCompareUnicodeStrings
 */

__int64 __fastcall sub_140846170(_QWORD *a1, _QWORD *a2)
{
  bool v2; // zf
  unsigned __int16 *v3; // r8
  const WCHAR *v4; // r10
  __int64 v5; // rcx
  unsigned __int16 *v6; // rax
  const WCHAR *v7; // r8
  unsigned __int64 v8; // r11
  unsigned __int16 *v9; // rax
  LONG v10; // ecx

  v2 = *(_BYTE *)a1 == 2;
  v3 = (unsigned __int16 *)a1[1];
  v4 = v3 + 8;
  if ( *(_BYTE *)a1 != 2 )
  {
    v4 = (const WCHAR *)*((_QWORD *)v3 + 1);
  }
  v5 = a2[1];
  v6 = v3 + 1;
  if ( !v2 )
  {
    v6 = v3;
  }
  v7 = (const WCHAR *)(v5 + 16);
  v8 = *v6;
  if ( *(_BYTE *)a2 != 2 )
  {
    v7 = *(const WCHAR **)(v5 + 8);
  }
  v9 = (unsigned __int16 *)(v5 + 2);
  if ( *(_BYTE *)a2 != 2 )
  {
    v9 = (unsigned __int16 *)a2[1];
  }
  v10 = RtlCompareUnicodeStrings(v4, v8 >> 1, v7, (unsigned __int64)*v9 >> 1, 0);
  if ( v10 <= 0 )
  {
    return (unsigned int)(v10 >= 0) - 1;
  }
  else
  {
    return 1LL;
  }
}
