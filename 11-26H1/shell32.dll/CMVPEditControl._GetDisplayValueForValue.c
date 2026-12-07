/*
 * XREFs of ?_GetDisplayValueForValue@CMVPEditControl@@AEAAJPEBGGPEAPEAG@Z
 * Callers:
 *     ?_InsertValue@CMVPEditControl@@AEAAJPEBGKG@Z
 *     ?_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z
 *     ?OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z
 *     ?OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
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
  int v18; // [rsp+20h] [rbp-38h]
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
