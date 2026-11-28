/*
 * XREFs of ?_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ @ 0x180071DB4
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180071640 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIEnumerateAssociationElements@@@ATL@@QEAA@XZ @ 0x18002E9F0 (--1-$CComPtr@UIEnumerateAssociationElements@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIAssociationList@@@ATL@@QEAA@XZ @ 0x18002F460 (--1-$CComPtr@UIAssociationList@@@ATL@@QEAA@XZ.c)
 *     ?GetCurrent@CAssocListEnum@CAssocList@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002FDE0 (-GetCurrent@CAssocListEnum@CAssocList@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?MoveNext@CAssocListEnum@CAssocList@@UEAAJXZ @ 0x18002FE50 (-MoveNext@CAssocListEnum@CAssocList@@UEAAJXZ.c)
 *     ?EnumerateElements@CAssocList@@UEAAJPEAPEAUIEnumerateAssociationElements@@@Z @ 0x180030890 (-EnumerateElements@CAssocList@@UEAAJPEAPEAUIEnumerateAssociationElements@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     AssocKeyFromElement @ 0x180077B80 (AssocKeyFromElement.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CDefFolderMenu::_GetAssocElementsAndKeys(CDefFolderMenu *this)
{
  int (__fastcall ***v1)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v3)(CAssocList *, struct IEnumerateAssociationElements **); // rdi
  int v4; // eax
  __int64 (__fastcall *v5)(CAssocList::CAssocListEnum *); // rdi
  __int64 v7; // rax
  __int64 v8; // rdi
  void **v9; // r14
  __int64 (__fastcall *v10)(CAssocList::CAssocListEnum *, const struct _GUID *, void **); // rdi
  int Current; // eax
  __int64 v12; // rdx
  CAssocList::CAssocListEnum *v13; // [rsp+20h] [rbp-20h] BYREF
  CAssocList *v14; // [rsp+28h] [rbp-18h] BYREF
  __int64 v15; // [rsp+30h] [rbp-10h] BYREF

  v1 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 30);
  v15 = 0LL;
  if ( (**v1)(v1, &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf, &v15) >= 0 )
  {
    v14 = 0LL;
    if ( (*(int (__fastcall **)(__int64, CAssocList **))(*(_QWORD *)v15 + 32LL))(v15, &v14) >= 0 )
    {
      v13 = 0LL;
      v3 = *(__int64 (__fastcall **)(CAssocList *, struct IEnumerateAssociationElements **))(*(_QWORD *)v14 + 24LL);
      if ( v3 == CAssocList::EnumerateElements )
        v4 = CAssocList::EnumerateElements(v14, &v13);
      else
        v4 = v3(v14, &v13);
      if ( v4 >= 0 )
      {
        while ( *((_DWORD *)this + 64) < 0x40u )
        {
          v5 = *(__int64 (__fastcall **)(CAssocList::CAssocListEnum *))(*(_QWORD *)v13 + 24LL);
          if ( v5 == CAssocList::CAssocListEnum::MoveNext
             ? CAssocList::CAssocListEnum::MoveNext(v13)
             : (unsigned int)v5(v13) )
          {
            break;
          }
          v7 = *((unsigned int *)this + 64);
          v8 = *((_QWORD *)this + v7 + 97);
          if ( v8 )
          {
            *((_QWORD *)this + v7 + 97) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
          }
          v9 = (void **)((char *)this + 8 * *((unsigned int *)this + 64));
          v10 = *(__int64 (__fastcall **)(CAssocList::CAssocListEnum *, const struct _GUID *, void **))(*(_QWORD *)v13 + 32LL);
          if ( v10 == CAssocList::CAssocListEnum::GetCurrent )
            Current = CAssocList::CAssocListEnum::GetCurrent(v13, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, v9 + 97);
          else
            Current = v10(v13, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, v9 + 97);
          if ( Current >= 0
            && (int)AssocKeyFromElement(
                      *((_QWORD *)this + *((unsigned int *)this + 64) + 97),
                      v12,
                      (char *)this + 8 * *((unsigned int *)this + 64) + 264) >= 0 )
          {
            ++*((_DWORD *)this + 64);
          }
        }
      }
      ATL::CComPtr<IEnumerateAssociationElements>::~CComPtr<IEnumerateAssociationElements>(&v13);
    }
    ATL::CComPtr<IAssociationList>::~CComPtr<IAssociationList>(&v14);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v15);
}
