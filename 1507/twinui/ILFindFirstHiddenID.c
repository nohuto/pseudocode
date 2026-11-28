/*
 * XREFs of ILFindFirstHiddenID @ 0x180514DC4
 * Callers:
 *     ?CopyAllHiddenData@@YAJPEFBU_ITEMID_CHILD@@0PEAPEAU1@@Z @ 0x1801E3D00 (-CopyAllHiddenData@@YAJPEFBU_ITEMID_CHILD@@0PEAPEAU1@@Z.c)
 *     ILCloneWithHiddenID @ 0x180514958 (ILCloneWithHiddenID.c)
 *     ILFindHiddenIDOn @ 0x180514E20 (ILFindHiddenIDOn.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall ILFindFirstHiddenID(unsigned __int16 *a1)
{
  unsigned __int64 v1; // r8
  unsigned __int16 *v2; // rdx
  unsigned __int16 v3; // r9

  v1 = *a1;
  v2 = 0LL;
  v3 = *(unsigned __int16 *)((char *)a1 + v1 - 2);
  if ( v3 )
  {
    if ( (unsigned __int64)v3 + 8 < v1 )
    {
      v2 = (unsigned __int16 *)((char *)a1 + v3);
      if ( *v2 < 8u || HIWORD(*((_DWORD *)v2 + 1)) != 0xBEEF || v3 + *v2 > (int)v1 )
        return 0LL;
    }
  }
  return v2;
}
