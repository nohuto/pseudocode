/*
 * XREFs of ?accDoDefaultAction@CDelegateAccessibleImpl@@UEAAJUtagVARIANT@@@Z @ 0x180545380
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDelegateAccessibleImpl::accDoDefaultAction(CDelegateAccessibleImpl *this, struct tagVARIANT *a2)
{
  __int64 *v2; // rcx
  __int64 v3; // rax
  IRecordInfo *pRecInfo; // xmm1_8
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  IRecordInfo *v7; // [rsp+30h] [rbp-18h]

  v2 = (__int64 *)*((_QWORD *)this + 1);
  if ( !v2 )
    return 2147549183LL;
  v3 = *v2;
  pRecInfo = a2->pRecInfo;
  v6 = *(_OWORD *)&a2->vt;
  v7 = pRecInfo;
  return (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v3 + 200))(v2, &v6);
}
