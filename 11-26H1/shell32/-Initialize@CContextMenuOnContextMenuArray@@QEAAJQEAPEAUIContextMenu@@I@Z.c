/*
 * XREFs of ?Initialize@CContextMenuOnContextMenuArray@@QEAAJQEAPEAUIContextMenu@@I@Z @ 0x1800D15A4
 * Callers:
 *     ?_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D0E14 (-_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     Create_ContextMenuOnContextMenuArray @ 0x1800D1460 (Create_ContextMenuOnContextMenuArray.c)
 *     Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs @ 0x180538DF4 (Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs.c)
 *     Create_ContextMenuReplaceVerbs @ 0x180539074 (Create_ContextMenuReplaceVerbs.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CContextMenuOnContextMenuArray::Initialize(
        CContextMenuOnContextMenuArray *this,
        struct IContextMenu **const a2)
{
  __int64 i; // rbx
  struct IContextMenu *v5; // rcx
  __int64 v6; // rdx
  __int64 result; // rax

  for ( i = 0LL; i != 2; ++i )
  {
    v5 = a2[i];
    if ( v5 )
    {
      ((void (__fastcall *)(struct IContextMenu *, GUID *, char *))v5->lpVtbl->QueryInterface)(
        v5,
        &GUID_000214e4_0000_0000_c000_000000000046,
        (char *)this + 8 * *((unsigned int *)this + 14) + 88);
      v6 = *((unsigned int *)this + 14);
      if ( *((_QWORD *)this + v6 + 11) )
      {
        ((void (__fastcall *)(struct IContextMenu *, GUID *, char *))a2[i]->lpVtbl->QueryInterface)(
          a2[i],
          &GUID_000214f4_0000_0000_c000_000000000046,
          (char *)this + 8 * v6 + 128);
        ((void (__fastcall *)(struct IContextMenu *, GUID *, char *))a2[i]->lpVtbl->QueryInterface)(
          a2[i],
          &GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719,
          (char *)this + 8 * *((unsigned int *)this + 14) + 168);
        ++*((_DWORD *)this + 14);
      }
    }
  }
  result = 0LL;
  if ( !*((_DWORD *)this + 14) )
    return 2147942487LL;
  return result;
}
