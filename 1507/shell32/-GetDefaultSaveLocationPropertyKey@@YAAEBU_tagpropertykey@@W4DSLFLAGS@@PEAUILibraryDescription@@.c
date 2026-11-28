/*
 * XREFs of ?GetDefaultSaveLocationPropertyKey@@YAAEBU_tagpropertykey@@W4DSLFLAGS@@PEAUILibraryDescription@@@Z @ 0x1804F3988
 * Callers:
 *     SetLocationDefaultSaveProperty @ 0x1804D64C4 (SetLocationDefaultSaveProperty.c)
 *     GetDefaultSaveLocation @ 0x1804F481C (GetDefaultSaveLocation.c)
 * Callees:
 *     DoesCurrentUserOwnLibrary @ 0x1804F46A0 (DoesCurrentUserOwnLibrary.c)
 */

const PROPERTYKEY *__fastcall GetDefaultSaveLocationPropertyKey(int a1, __int64 a2)
{
  if ( a1 == 2 || a1 == 1 && (unsigned int)DoesCurrentUserOwnLibrary(a2) )
    return &PKEY_IsDefaultSaveLocation;
  else
    return &PKEY_IsDefaultNonOwnerSaveLocation;
}
