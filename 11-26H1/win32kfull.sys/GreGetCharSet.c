/*
 * XREFs of GreGetCharSet
 * Callers:
 *     NtGdiGetCharSet
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?GrepGetCharSet@@YAKAEAVDCOBJ@@@Z
 */

__int64 __fastcall GreGetCharSet(__int64 a1)
{
  unsigned int CharSet; // ebx
  _QWORD v3[15]; // [rsp+20h] [rbp-78h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v3, a1);
  if ( v3[0] )
  {
    CharSet = GrepGetCharSet((struct DCOBJ *)v3);
  }
  else
  {
    EngSetLastError(6u);
    CharSet = 0x10000;
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v3);
  return CharSet;
}
