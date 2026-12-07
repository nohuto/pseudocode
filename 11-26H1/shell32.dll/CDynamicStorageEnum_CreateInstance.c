/*
 * XREFs of CDynamicStorageEnum_CreateInstance
 * Callers:
 *     ?EnumElements@CDynamicStorage@@UEAAJKPEAXKPEAPEAUIEnumSTATSTG@@@Z
 *     ?EnumItems@CDynamicStorage@@UEAAJPEAPEAUIEnumShellItems@@@Z
 * Callees:
 *     ??0CDynamicStorageEnum@@QEAA@PEAVCDynamicStorage@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?Release@CDynamicStorageEnum@@UEAAKXZ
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
