/*
 * XREFs of ?Initialize@CControlPanelCategoryFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800C6340
 * Callers:
 *     <none>
 * Callees:
 *     ?SHGetSize@@YA_KPEAX@Z @ 0x1800C6704 (-SHGetSize@@YA_KPEAX@Z.c)
 *     ILGetSizeAndDepth @ 0x1800C67A4 (ILGetSizeAndDepth.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CControlPanelCategoryFolder::Initialize(
        CControlPanelCategoryFolder *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  int v4; // edi
  unsigned int v5; // r14d
  void *v6; // rax
  void *v7; // rbx
  size_t v8; // rax
  void *v9; // rbx

  v4 = 1;
  if ( a2 )
  {
    v5 = ILGetSizeAndDepth(a2, 0LL);
    v6 = CoTaskMemAlloc(v5);
    v7 = v6;
    if ( v6 )
    {
      v8 = SHGetSize(v6);
      memset_0(v7, 0, v8);
      memcpy_0(v7, a2, v5);
    }
    else
    {
      v4 = 0;
    }
  }
  else
  {
    v7 = 0LL;
  }
  v9 = (void *)_InterlockedExchange64((volatile __int64 *)this + 5, (__int64)v7);
  if ( v9 )
    CoTaskMemFree(v9);
  return v4 == 0 ? 0x8007000E : 0;
}
