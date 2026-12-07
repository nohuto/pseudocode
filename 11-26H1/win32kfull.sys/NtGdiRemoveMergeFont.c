/*
 * XREFs of NtGdiRemoveMergeFont
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?bRemoveMergeFont@XDCOBJ@@QEAAHU_UNIVERSAL_FONT_ID@@@Z
 */

__int64 __fastcall NtGdiRemoveMergeFont(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  _QWORD v5[15]; // [rsp+30h] [rbp-78h] BYREF
  __int64 v6; // [rsp+C0h] [rbp+18h] BYREF

  v6 = 0LL;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v5, a1);
  if ( v5[0] )
  {
    if ( (*(_DWORD *)(v5[0] + 36LL) & 1) != 0 )
    {
      v4 = 0;
    }
    else
    {
      GreProbeAndReadFromUntrustedVa((__int64)&v6, 8LL, a2, 8LL, 4LL);
      v4 = XDCOBJ::bRemoveMergeFont(v5, v6);
    }
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v5);
    return v4;
  }
  else
  {
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v5);
    return 0LL;
  }
}
