/*
 * XREFs of ?QueryService@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180147400
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CNavigationSite::QueryService(
        CNavigationSite *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v5; // rax
  int v9; // ecx
  unsigned __int64 i; // rdx
  __int64 v11; // rax
  _QWORD *v12; // r9
  _QWORD *v13; // r8
  __int64 v14; // rax
  HRESULT v15; // eax

  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IProfferService.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IProfferService.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IProfferService.Data4;
  if ( v5 )
  {
    v9 = -2147467263;
    *a4 = 0LL;
    for ( i = 0LL; i < *((_QWORD *)this - 6); ++i )
    {
      v11 = *((_QWORD *)this - 7);
      v12 = (_QWORD *)(32 * i + v11);
      v13 = (_QWORD *)(v11 + ((32 * i) | 8));
      v14 = *v13 - *(_QWORD *)&a2->Data1;
      if ( *v13 == *(_QWORD *)&a2->Data1 )
        v14 = v13[1] - *(_QWORD *)a2->Data4;
      if ( !v14 )
      {
        v15 = (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)*v12 + 24LL))(
                *v12,
                a2,
                a3,
                a4);
        goto LABEL_10;
      }
    }
  }
  else
  {
    v15 = QISearch((char *)this - 64, &`CNavigationSite::QueryInterface'::`2'::qit, a3, a4);
LABEL_10:
    v9 = v15;
  }
  if ( v9 < 0 )
    return (unsigned int)IUnknown_QueryService(*((IUnknown **)this - 1), a2, a3, a4);
  return (unsigned int)v9;
}
