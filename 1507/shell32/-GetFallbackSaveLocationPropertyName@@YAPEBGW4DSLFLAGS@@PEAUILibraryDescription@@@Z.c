/*
 * XREFs of ?GetFallbackSaveLocationPropertyName@@YAPEBGW4DSLFLAGS@@PEAUILibraryDescription@@@Z @ 0x1804F39C0
 * Callers:
 *     GetDefaultSaveLocation @ 0x1804F481C (GetDefaultSaveLocation.c)
 * Callees:
 *     DoesCurrentUserOwnLibrary @ 0x1804F46A0 (DoesCurrentUserOwnLibrary.c)
 */

const wchar_t *__fastcall GetFallbackSaveLocationPropertyName(int a1, __int64 a2)
{
  if ( a1 == 2 || a1 == 1 && (unsigned int)DoesCurrentUserOwnLibrary(a2) )
    return L"IsFallbackSaveLocation";
  else
    return L"IsFallbackNonOwnerSaveLocation";
}
