/*
 * XREFs of ?Refresh@CAutoDestItemsList@@QEAAJAEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@@Z @ 0x180580538
 * Callers:
 *     ??0CCopyMoveToEnumeration@@QEAA@_N@Z @ 0x1804A31CC (--0CCopyMoveToEnumeration@@QEAA@_N@Z.c)
 * Callees:
 *     ?GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUIStream@@@Z @ 0x18002DA0C (-GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUISt.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_AddDestinationList@CAutoDestItemsList@@IEAAJPEAUIAutomaticDestinationList@@W4DESTLISTTYPE@@AEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@@Z @ 0x1805807B8 (-_AddDestinationList@CAutoDestItemsList@@IEAAJPEAUIAutomaticDestinationList@@W4DESTLISTTYPE@@AEB.c)
 */

__int64 __fastcall CAutoDestItemsList::Refresh(CAutoDestItemsList *this)
{
  int v2; // esi
  int v3; // ecx
  int InitializedDestinationList; // eax
  __int64 v5; // rbx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = (**(__int64 (__fastcall ***)(CAutoDestItemsList *))this)(this);
  if ( v2 < 0 )
    return (unsigned int)v2;
  (*(void (__fastcall **)(CAutoDestItemsList *))(*(_QWORD *)this + 8LL))(this);
  v3 = *((_DWORD *)this + 6);
  v7 = 0LL;
  InitializedDestinationList = GetInitializedDestinationList(v3, &v7);
  v5 = v7;
  v2 = InitializedDestinationList;
  if ( InitializedDestinationList >= 0 )
  {
    if ( *((_DWORD *)this + 6) == 1 )
      goto LABEL_7;
    if ( *((_DWORD *)this + 6) )
      goto LABEL_8;
    v2 = CAutoDestItemsList::_AddDestinationList(this);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 2) + 24LL))(
             *((_QWORD *)this + 2),
             (char *)this + 8);
      if ( v2 >= 0 )
      {
LABEL_7:
        v2 = CAutoDestItemsList::_AddDestinationList(this);
LABEL_8:
        if ( v2 >= 0 )
          goto LABEL_10;
      }
    }
  }
  (*(void (__fastcall **)(CAutoDestItemsList *))(*(_QWORD *)this + 8LL))(this);
LABEL_10:
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v2;
}
