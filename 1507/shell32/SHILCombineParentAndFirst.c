/*
 * XREFs of SHILCombineParentAndFirst @ 0x1800C37E4
 * Callers:
 *     ?BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C63F0 (-BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GU.c)
 *     ?BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180301AC0 (-BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?BindToObject@CStartMenuFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A66F0 (-BindToObject@CStartMenuFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     ILCreate @ 0x1800C388C (ILCreate.c)
 *     ILGetSizeAndDepth @ 0x1800C67A4 (ILGetSizeAndDepth.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 */

__int64 __fastcall SHILCombineParentAndFirst(void *Src, void *a2, int a3, _QWORD *a4)
{
  __int64 result; // rax
  unsigned int v8; // edi
  unsigned int v9; // ebx
  size_t v10; // rcx
  void *v11; // rax
  __int64 v12; // rbx

  *a4 = 0LL;
  result = 2147942487LL;
  if ( Src )
  {
    v8 = a3 - (_DWORD)a2;
    v9 = ILGetSizeAndDepth(Src, 0LL);
    v10 = v8 + v9;
    if ( (unsigned int)v10 < v9 )
    {
      return 2147942934LL;
    }
    else
    {
      v11 = (void *)ILCreate(v10);
      *a4 = v11;
      if ( v11 )
      {
        v12 = v9 - 2;
        memcpy_0(v11, Src, (unsigned int)v12);
        memcpy_0((void *)(v12 + *a4), a2, v8);
        return 0LL;
      }
      else
      {
        return 2147942414LL;
      }
    }
  }
  return result;
}
