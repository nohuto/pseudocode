/*
 * XREFs of CDynamicStorageEnum_CreateInstance @ 0x1804199F4
 * Callers:
 *     ?EnumElements@CDynamicStorage@@UEAAJKPEAXKPEAPEAUIEnumSTATSTG@@@Z @ 0x180418C60 (-EnumElements@CDynamicStorage@@UEAAJKPEAXKPEAPEAUIEnumSTATSTG@@@Z.c)
 *     ?EnumItems@CDynamicStorage@@UEAAJPEAPEAUIEnumShellItems@@@Z @ 0x180418CA0 (-EnumItems@CDynamicStorage@@UEAAJPEAPEAUIEnumShellItems@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CDynamicStorageEnum@@QEAA@PEAVCDynamicStorage@@@Z @ 0x1804188E0 (--0CDynamicStorageEnum@@QEAA@PEAVCDynamicStorage@@@Z.c)
 *     ?Release@CDynamicStorageEnum@@UEAAKXZ @ 0x180419450 (-Release@CDynamicStorageEnum@@UEAAKXZ.c)
 */

__int64 __fastcall CDynamicStorageEnum_CreateInstance(struct CDynamicStorage *a1, __int64 a2, const IID *a3, void **a4)
{
  unsigned int v7; // edi
  CDynamicStorageEnum *v8; // rax
  CDynamicStorageEnum *v9; // rax
  CDynamicStorageEnum *v10; // rbx

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = (CDynamicStorageEnum *)operator new(0x20uLL);
  if ( v8 )
  {
    v9 = CDynamicStorageEnum::CDynamicStorageEnum(v8, a1);
    v10 = v9;
    if ( v9 )
    {
      v7 = QISearch(v9, &stru_180623820, a3, a4);
      CDynamicStorageEnum::Release(v10);
    }
  }
  return v7;
}
