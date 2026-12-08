/*
 * XREFs of FreeSystemRelativePath
 * Callers:
 *     ?ldevLoadImageInternal@@YAPEAU_LDEV@@PEBGHPEAHHH@Z
 * Callees:
 *     GreDeleteFastMutex
 */

void __fastcall FreeSystemRelativePath(UNICODE_STRING *a1)
{
  char *Buffer; // rcx

  Buffer = (char *)a1->Buffer;
  if ( Buffer )
  {
    GreDeleteFastMutex(Buffer);
  }
  a1->Buffer = 0LL;
  *(_DWORD *)&a1->Length = 0;
}
