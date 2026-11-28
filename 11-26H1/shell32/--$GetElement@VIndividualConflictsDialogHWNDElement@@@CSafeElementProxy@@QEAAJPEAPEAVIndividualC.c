/*
 * XREFs of ??$GetElement@VIndividualConflictsDialogHWNDElement@@@CSafeElementProxy@@QEAAJPEAPEAVIndividualConflictsDialogHWNDElement@@@Z @ 0x1804B5A28
 * Callers:
 *     _lambda_ce920666c0d988bec68fdd67e1f7364d_::operator() @ 0x180267A50 (_lambda_ce920666c0d988bec68fdd67e1f7364d_--operator().c)
 *     _lambda_b4f9414eac3a1293372c1ef2ab9252c9_::operator() @ 0x18027DEB8 (_lambda_b4f9414eac3a1293372c1ef2ab9252c9_--operator().c)
 *     CSafeElementProxy::InvokeHelper__lambda_fcf2438efcc556e19d634a6f8897a51e___::DoInvoke @ 0x1804B7C00 (CSafeElementProxy--InvokeHelper__lambda_fcf2438efcc556e19d634a6f8897a51e___--DoInvoke.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSafeElementProxy::GetElement<IndividualConflictsDialogHWNDElement>(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  __int64 v5; // rax

  v2 = *(_QWORD *)(a1 + 16);
  v3 = 0LL;
  if ( v2 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 280LL))(v2);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v5 + 80LL))(
           v5,
           IndividualConflictsDialogHWNDElement::Class) )
    {
      v3 = v2;
    }
  }
  *a2 = v3;
  return v3 == 0 ? 0x80004005 : 0;
}
