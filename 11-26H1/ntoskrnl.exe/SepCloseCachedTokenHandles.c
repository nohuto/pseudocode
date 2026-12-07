/*
 * XREFs of SepCloseCachedTokenHandles
 * Callers:
 *     SepDereferenceCachedHandlesEntryInternal
 *     SepSetTokenCachedHandles
 * Callees:
 *     ZwClose
 */

__int64 __fastcall SepCloseCachedTokenHandles(unsigned int a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 i; // rdi
  NTSTATUS v6; // eax

  v2 = 0;
  for ( i = 0LL; (unsigned int)i < a1; i = (unsigned int)(i + 1) )
  {
    v6 = ZwClose(*(HANDLE *)(a2 + 8 * i));
    if ( v6 < 0 )
    {
      v2 = v6;
    }
  }
  return v2;
}
