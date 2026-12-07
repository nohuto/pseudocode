/*
 * XREFs of NtGdiAbortDoc
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?bEndDocInternal@@YAHAEAVAPIDCOBJ@@K@Z
 */

__int64 __fastcall NtGdiAbortDoc(__int64 a1)
{
  unsigned int v1; // ebx
  _QWORD v3[15]; // [rsp+20h] [rbp-78h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v3, a1);
  v1 = 0;
  if ( v3[0] )
  {
    v1 = bEndDocInternal((struct APIDCOBJ *)v3, 1u);
  }
  else
  {
    EngSetLastError(0x3EBu);
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v3);
  return v1;
}
