/*
 * XREFs of LdrpAllocateUnicodeString
 * Callers:
 *     LdrpFindKnownDll
 *     LdrpResolvePatchDllName
 *     LdrpSearchPath
 * Callees:
 *     RtlpAllocateAtom
 */

__int64 __fastcall LdrpAllocateUnicodeString(_UNICODE_STRING *a1, int a2)
{
  unsigned int v2; // ebx
  wchar_t *Atom; // rax

  v2 = a2 + 2;
  *(_DWORD *)&a1->Length = 0;
  a1->Buffer = 0LL;
  if ( (unsigned int)(a2 + 2) > 0xFFFE )
  {
    return 3221225734LL;
  }
  if ( (v2 & 1) != 0 )
  {
    return 3221225485LL;
  }
  Atom = (wchar_t *)RtlpAllocateAtom(v2);
  a1->Buffer = Atom;
  if ( !Atom )
  {
    return 3221225495LL;
  }
  a1->MaximumLength = v2;
  return 0LL;
}
