/*
 * XREFs of GetFileAttributesFromSFGAOFlags @ 0x18051C15C
 * Callers:
 *     ?_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1803D09FC (-_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEA.c)
 *     SHCreateOriginalItemBindCtx @ 0x18051B5C8 (SHCreateOriginalItemBindCtx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetFileAttributesFromSFGAOFlags(int a1)
{
  unsigned int v1; // edx

  v1 = (a1 & 0x40000) != 0;
  if ( (a1 & 0x80000) != 0 )
    v1 |= 2u;
  if ( (a1 & 0x60000000) == 0x60000000 && (a1 & 0x400000) == 0 )
    v1 |= 0x10u;
  if ( (a1 & 0x4000000) != 0 )
    v1 |= 0x800u;
  if ( (a1 & 0x2000) != 0 )
    v1 |= 0x4000u;
  if ( !v1 )
    return 128;
  return v1;
}
