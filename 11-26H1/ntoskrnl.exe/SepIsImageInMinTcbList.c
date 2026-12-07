/*
 * XREFs of SepIsImageInMinTcbList
 * Callers:
 *     SepIsMinTCB
 *     SepIsSystemAppTCB
 * Callees:
 *     RtlEqualUnicodeString
 *     SeCompareSigningLevels
 *     SepCheckAndSetAuditModeForProcess
 */

__int64 __fastcall SepIsImageInMinTcbList(
        __int64 a1,
        unsigned int a2,
        UNICODE_STRING *a3,
        char a4,
        unsigned __int8 a5,
        char a6,
        char *a7,
        char *a8,
        unsigned __int8 *a9)
{
  __int64 i; // rbx
  __int64 v14; // rdi
  char *v15; // rdx
  unsigned __int64 v16; // rcx
  unsigned int v17; // r14d
  int v19; // eax
  unsigned __int8 v20; // bl
  char *v21; // rsi
  char v22; // al
  __int64 v23; // rdx
  __int64 v24; // rcx

  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= a2 )
    {
      return (unsigned int)-1073741275;
    }
    v14 = a1 + 24 * i;
    if ( RtlEqualUnicodeString(a3, (PCUNICODE_STRING)v14, 1u) )
    {
      v19 = *(_DWORD *)(v14 + 20);
      if ( !v19 || v19 == (_DWORD)qword_140F03C30 )
      {
        break;
      }
    }
  }
  _mm_lfence();
  v20 = *(_BYTE *)(v14 + 18);
  v17 = 0;
  if ( !v20 )
  {
    if ( !a5 )
    {
      v21 = a7;
      *a7 = *(_BYTE *)(v14 + 16);
      v22 = *(_BYTE *)(v14 + 17);
      goto LABEL_10;
    }
    v20 = a5;
  }
  v21 = a7;
  v15 = SeProtectedMapping;
  v16 = (unsigned __int64)v20 >> 4;
  *a7 = SeProtectedMapping[2 * v16];
  v22 = SeProtectedMapping[2 * v16 + 1];
LABEL_10:
  LOBYTE(v15) = a6;
  *a8 = v22;
  LOBYTE(v16) = *v21;
  if ( !(unsigned int)SeCompareSigningLevels(v16, (__int64)v15) )
  {
    *v21 = a6;
  }
  LOBYTE(v24) = *a8;
  LOBYTE(v23) = a6;
  if ( !(unsigned int)SeCompareSigningLevels(v24, v23) )
  {
    *a8 = a6;
  }
  if ( (v20 & 7) != 1 && ((a4 & 1) != 0 || (v20 & 7) == 2) )
  {
    if ( (*a8 & 0xC) == 0 )
    {
      *a8 = *v21;
    }
    v20 = ((*a9 ^ v20) & 0xF ^ v20) & 0xF8 | 2;
  }
  *a9 = v20;
  SepCheckAndSetAuditModeForProcess(a3, a8, a9);
  return v17;
}
