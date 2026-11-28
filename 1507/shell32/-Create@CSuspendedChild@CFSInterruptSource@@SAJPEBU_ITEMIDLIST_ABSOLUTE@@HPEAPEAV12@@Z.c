/*
 * XREFs of ?Create@CSuspendedChild@CFSInterruptSource@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAV12@@Z @ 0x180251B18
 * Callers:
 *     ?SuspendChild@CFSInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800C9B30 (-SuspendChild@CFSInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BF1E0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CFSInterruptSource::CSuspendedChild::Create(
        const struct _ITEMIDLIST_ABSOLUTE *Src,
        int a2,
        IUnknown **a3)
{
  struct _ITEMIDLIST_RELATIVE **v5; // rdi
  int v7; // ebp
  struct _ITEMIDLIST_RELATIVE **v8; // rax
  struct _ITEMIDLIST_RELATIVE **v9; // rsi

  *a3 = 0LL;
  v5 = 0LL;
  v7 = -2147024882;
  v8 = (struct _ITEMIDLIST_RELATIVE **)operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    *((_DWORD *)v8 + 2) = 0;
    *v8 = (struct _ITEMIDLIST_RELATIVE *)&CFSInterruptSource::CSuspendedChild::`vftable';
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v5 = v9;
    (*((void (__fastcall **)(struct _ITEMIDLIST_RELATIVE **))*v9 + 1))(v9);
    v7 = 0;
  }
  if ( v7 >= 0 )
  {
    *((_DWORD *)v5 + 4) = 1;
    *((_DWORD *)v5 + 8) = a2;
    v7 = SHILClone(Src, v5 + 3);
    if ( v7 >= 0 )
      IUnknown_Set(a3, (IUnknown *)v5);
    (*((void (__fastcall **)(struct _ITEMIDLIST_RELATIVE **))*v5 + 2))(v5);
  }
  return (unsigned int)v7;
}
