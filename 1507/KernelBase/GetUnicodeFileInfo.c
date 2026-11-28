/*
 * XREFs of GetUnicodeFileInfo @ 0x18000CBB4
 * Callers:
 *     SetupMainNlsFiles @ 0x18000CA88 (SetupMainNlsFiles.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetUnicodeFileInfo(_WORD *a1)
{
  unsigned __int16 v2; // cx
  unsigned __int16 v3; // dx
  unsigned __int16 v4; // cx
  __int64 v5; // r10
  unsigned __int16 v6; // ax
  unsigned __int16 v7; // cx
  __int16 v8; // r8

  if ( !qword_1801B8460 )
  {
    v2 = *a1 + a1[(unsigned __int16)*a1];
    v3 = v2 + a1[v2];
    v4 = v3 + a1[v3];
    v5 = v4;
    v6 = v4 + a1[v4];
    v7 = v6 + a1[v6];
    v8 = a1[v7];
    qword_1801B8468 = (__int64)&a1[v5 + 1];
    qword_1801B8470 = (__int64)&a1[v6 + 1];
    qword_1801B8478 = (__int64)&a1[v7 + 1];
    qword_1801B8480 = (__int64)&a1[(unsigned __int16)(v7 + v8) + 1];
    qword_1801B8460 = (__int64)(a1 + 1);
  }
  return 0LL;
}
