/*
 * XREFs of ?GetItemSet@CShellFolderSet@@UEAAJPEAIPEAPEAPEAUIShellItem@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_GetPtr
 */

__int64 __fastcall CShellFolderSet::GetItemSet(CShellFolderSet *this, unsigned int *a2, struct IShellItem ***a3)
{
  unsigned __int64 v6; // rdi
  int v7; // esi
  int i; // r12d
  struct IShellItem *v10; // rcx

  *a2 = 0;
  if ( a3 )
  {
    *a3 = 0LL;
  }
  v6 = *((_QWORD *)this + 11);
  v7 = 0;
  if ( v6 )
  {
    v6 = *(int *)v6;
    if ( (_DWORD)v6 )
    {
      if ( a3 )
      {
        *a3 = 0LL;
        if ( !is_mul_ok(v6, 8uLL) )
        {
          return (unsigned int)-2147024362;
        }
        v7 = CTCoAllocPolicy::Alloc(this, 1, 8 * v6, (void **)a3);
        if ( v7 < 0 )
        {
          return (unsigned int)v7;
        }
        for ( i = 0; i < (int)v6; ++i )
        {
          (*a3)[i] = (struct IShellItem *)DPA_GetPtr(*((HDPA *)this + 11), i);
          v10 = (*a3)[i];
          ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->AddRef)(v10);
        }
      }
    }
  }
  *a2 = v6;
  if ( !*((_DWORD *)this + 24) )
  {
    CShellFolderSet::_StartEnumeration((CShellFolderSet *)((char *)this - 16), 0);
  }
  if ( !*((_DWORD *)this + 25) )
  {
    return 1;
  }
  return (unsigned int)v7;
}
