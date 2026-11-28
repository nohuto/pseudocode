/*
 * XREFs of ?QueryObject@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18013FE60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CNavigationSite::QueryObject(
        CNavigationSite *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v5; // rax
  unsigned int v8; // r8d
  unsigned __int64 i; // rcx
  __int64 v10; // rax
  _QWORD *v11; // rdi
  _QWORD *v12; // r9
  __int64 v13; // rax

  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IProfferService.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IProfferService.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IProfferService.Data4;
  if ( v5 )
  {
    v8 = -2147467263;
    *a4 = 0LL;
    for ( i = 0LL; i < *((_QWORD *)this - 7); ++i )
    {
      v10 = *((_QWORD *)this - 8);
      v11 = (_QWORD *)(32 * i + v10);
      v12 = (_QWORD *)(v10 + ((32 * i) | 8));
      v13 = *v12 - *(_QWORD *)&a2->Data1;
      if ( *v12 == *(_QWORD *)&a2->Data1 )
        v13 = v12[1] - *(_QWORD *)a2->Data4;
      if ( !v13 )
        return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)*v11 + 24LL))(
                               *v11,
                               a2,
                               a3,
                               a4);
    }
  }
  else
  {
    return (unsigned int)QISearch((char *)this - 72, &`CNavigationSite::QueryInterface'::`2'::qit, a3, a4);
  }
  return v8;
}
