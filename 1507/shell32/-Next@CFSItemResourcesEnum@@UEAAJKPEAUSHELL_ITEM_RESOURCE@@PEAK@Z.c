/*
 * XREFs of ?Next@CFSItemResourcesEnum@@UEAAJKPEAUSHELL_ITEM_RESOURCE@@PEAK@Z @ 0x1804139D0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CFSItemResourcesEnum::Next(
        CFSItemResourcesEnum *this,
        __int64 a2,
        struct SHELL_ITEM_RESOURCE *a3,
        unsigned int *a4)
{
  _DWORD *v4; // rax
  unsigned int v7; // esi
  unsigned int v8; // edx
  GUID *ItemPtr; // rax
  __int64 v10; // rcx
  GUID v11; // xmm1

  v4 = (_DWORD *)*((_QWORD *)this + 2);
  v7 = 1;
  if ( v4 )
    LODWORD(v4) = *v4;
  v8 = *((_DWORD *)this + 6);
  if ( v8 < (unsigned int)v4 )
  {
    ItemPtr = (GUID *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 2), v8);
    v10 = 4LL;
    do
    {
      a3->guidType = *ItemPtr;
      *(GUID *)a3->szName = ItemPtr[1];
      *(GUID *)&a3->szName[8] = ItemPtr[2];
      *(GUID *)&a3->szName[16] = ItemPtr[3];
      *(GUID *)&a3->szName[24] = ItemPtr[4];
      *(GUID *)&a3->szName[32] = ItemPtr[5];
      *(GUID *)&a3->szName[40] = ItemPtr[6];
      a3 = (struct SHELL_ITEM_RESOURCE *)((char *)a3 + 128);
      v11 = ItemPtr[7];
      ItemPtr += 8;
      *(GUID *)&a3[-1].szName[252] = v11;
      --v10;
    }
    while ( v10 );
    a3->guidType = *ItemPtr;
    *(_QWORD *)a3->szName = *(_QWORD *)&ItemPtr[1].Data1;
    ++*((_DWORD *)this + 6);
    return 0;
  }
  return v7;
}
