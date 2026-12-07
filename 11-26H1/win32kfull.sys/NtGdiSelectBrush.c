/*
 * XREFs of NtGdiSelectBrush
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 */

__int64 __fastcall NtGdiSelectBrush(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  _QWORD v5[15]; // [rsp+20h] [rbp-78h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v5, a1);
  v3 = 0LL;
  if ( v5[0] )
  {
    v3 = GrepSelectBrush((__int64)v5, a2, 0LL);
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v5);
  return v3;
}
