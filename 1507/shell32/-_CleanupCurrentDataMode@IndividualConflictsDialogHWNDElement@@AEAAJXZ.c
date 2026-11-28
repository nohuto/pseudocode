/*
 * XREFs of ?_CleanupCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJXZ @ 0x1804533D8
 * Callers:
 *     ?OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180450300 (-OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BA8E8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BD798 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$element_cast@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVElement@DirectUI@@@Z @ 0x18044DF6C (--$element_cast@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVEleme.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_CleanupCurrentDataMode(DirectUI::Element **this)
{
  unsigned int v1; // ebp
  unsigned int v3; // ebx
  DirectUI::Element *v4; // rcx
  __int64 Children; // r14
  __int64 v6; // rcx
  DirectUI::Element *v7; // r13
  unsigned int v8; // r12d
  int SecuritySet; // [rsp+20h] [rbp-58h]
  DirectUI::Value *v11; // [rsp+28h] [rbp-50h] BYREF
  IndividualConflictsDialogHWNDElement *v12; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v13; // [rsp+38h] [rbp-40h] BYREF

  v1 = 0;
  v12 = (IndividualConflictsDialogHWNDElement *)this;
  *((_BYTE *)this + 500) = 0;
  v13 = 0;
  DirectUI::Element::StartDefer((DirectUI::Element *)this, &v13);
  SecuritySet = (*(__int64 (__fastcall **)(DirectUI::Element *, _QWORD))(*(_QWORD *)this[56] + 24LL))(this[56], 0LL);
  v3 = SecuritySet;
  if ( SecuritySet >= 0 )
  {
    v4 = this[43];
    v11 = 0LL;
    Children = DirectUI::Element::GetChildren(v4, &v11);
    if ( Children )
    {
      if ( *((_DWORD *)this + 100) != -1 )
      {
        do
        {
          if ( (*(_DWORD *)Children & 0x10000000) != 0 )
            v6 = *(_QWORD *)(Children + 8);
          else
            v6 = Children + 8;
          v7 = (DirectUI::Element *)element_cast<IndividualConflictTileElement>(*(_QWORD *)(v6 + 8LL * v1));
          v8 = *((_DWORD *)v7 + 72);
          if ( v8 != -1 )
            (*(void (__fastcall **)(DirectUI::Element *, _QWORD))(*(_QWORD *)this[56] + 48LL))(this[56], v8);
          DirectUI::Element::Destroy(v7, 0);
          ++v1;
        }
        while ( v1 < *((_DWORD *)this + 100) + 1 );
        v3 = SecuritySet;
      }
      DirectUI::Element::RemoveAll(this[43]);
    }
    CValuePtr::Release(&v11);
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v12);
  return v3;
}
