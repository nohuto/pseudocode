/*
 * XREFs of ?Destroy@?$CDSA_Base@I@@QEAAHXZ @ 0x180598278
 * Callers:
 *     ?RemoveAll@CPagedFileLayout@@UEAAXXZ @ 0x180598F10 (-RemoveAll@CPagedFileLayout@@UEAAXXZ.c)
 * Callees:
 *     DSA_Destroy @ 0x1800E8B10 (DSA_Destroy.c)
 */

BOOL __fastcall CDSA_Base<unsigned int>::Destroy(struct _DSA **a1)
{
  BOOL result; // eax
  struct _DSA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    result = DSA_Destroy(v3);
    *a1 = 0LL;
  }
  return result;
}
