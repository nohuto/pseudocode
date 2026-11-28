/*
 * XREFs of ?_ValidateCIDAExtent@@YAJPEBU_IDA@@_K@Z @ 0x1802E3B74
 * Callers:
 *     ?SHGetItemArrayFromDataObjEx@@YAJPEAUIDataObject@@GPEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x1800A35D4 (-SHGetItemArrayFromDataObjEx@@YAJPEAUIDataObject@@GPEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 * Callees:
 *     IDListContainerIsConsistent @ 0x1801C29E0 (IDListContainerIsConsistent.c)
 */

__int64 __fastcall _ValidateCIDAExtent(const struct _IDA *a1, unsigned __int64 a2)
{
  unsigned int v2; // r11d
  UINT cidl; // edi
  __int64 v5; // rbx
  __int64 v6; // rcx

  v2 = -1;
  if ( a2 > 0xFFFFFFFF || (v2 = a2, (unsigned int)a2 >= 4) )
  {
    cidl = a1->cidl;
    if ( a1->cidl < 0x3FFFFFFE && v2 >= 4 * (unsigned __int64)(cidl + 1) + 4 )
    {
      v5 = 0LL;
      while ( 1 )
      {
        v6 = a1->aoffset[v5];
        if ( (unsigned int)v6 >= v2 || !IDListContainerIsConsistent((LPCITEMIDLIST)((char *)a1 + v6), v2 - v6) )
          break;
        v5 = (unsigned int)(v5 + 1);
        if ( (unsigned int)v5 > cidl )
          return 0LL;
      }
    }
  }
  return 2147942413LL;
}
