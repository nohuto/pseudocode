/*
 * XREFs of ?_GetDisplayValueForValue@CMVPEditControl@@AEAAJPEBGGPEAPEAG@Z @ 0x18043CCF8
 * Callers:
 *     ?OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z @ 0x18043ABD0 (-OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z.c)
 *     ?OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z @ 0x18043AF30 (-OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z.c)
 *     ?_InsertValue@CMVPEditControl@@AEAAJPEBGKG@Z @ 0x18043D4C8 (-_InsertValue@CMVPEditControl@@AEAAJPEBGKG@Z.c)
 *     ?_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z @ 0x18043D71C (-_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A718C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CMVPEditControl::_GetDisplayValueForValue(
        CMVPEditControl *this,
        const unsigned __int16 *a2,
        unsigned __int16 a3,
        unsigned __int16 **a4)
{
  unsigned int v5; // r12d
  int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // ebx
  int v12; // esi
  unsigned int v13; // esi
  __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  unsigned __int16 *v16; // rbx
  __int64 v18; // [rsp+20h] [rbp-38h]
  unsigned __int16 *v19; // [rsp+78h] [rbp+20h] BYREF

  v5 = a3;
  *a4 = 0LL;
  v8 = 1;
  v11 = lstrlenW(a2);
  if ( v11 )
  {
    v12 = *((_DWORD *)this + 108) + 1;
    v19 = 0LL;
    v13 = v11 + v12;
    v8 = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, a2, v13, v18, &v19);
    if ( v8 >= 0 )
    {
      v14 = v11;
      v15 = v13 - v11;
      v16 = v19;
      StringCchPrintfW(&v19[v14], v15, *((const unsigned __int16 **)this + 53), v5);
      *a4 = v16;
    }
  }
  return (unsigned int)v8;
}
