/*
 * XREFs of ??0CAutoplayContentHandler@@QEAA@XZ @ 0x1801E9BAC
 * Callers:
 *     CAutoplayContentHandler_CreateInstance @ 0x180424E10 (CAutoplayContentHandler_CreateInstance.c)
 * Callees:
 *     <none>
 */

CAutoplayContentHandler *__fastcall CAutoplayContentHandler::CAutoplayContentHandler(CAutoplayContentHandler *this)
{
  CAutoplayContentHandler *result; // rax

  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CAutoplayContentHandler::`vftable';
  result = this;
  *((_DWORD *)this + 3) = -1;
  return result;
}
