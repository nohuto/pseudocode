/*
 * XREFs of ??$_QueryAllElements@V_lambda_c657431a1fb7a2e323663804a6006290_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_c657431a1fb7a2e323663804a6006290_@@@Z @ 0x1800776E0
 * Callers:
 *     ?QueryExists@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x1800779F0 (-QueryExists@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBG@Z.c)
 *     ?GetData@CAssocArray@@UEAAJKW4ASSOCDATA@@PEBGPEAXPEAK@Z @ 0x180410450 (-GetData@CAssocArray@@UEAAJKW4ASSOCDATA@@PEBGPEAXPEAK@Z.c)
 * Callees:
 *     ?GetCurrent@CAssocListBaseEnum@CAssocListBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180077B00 (-GetCurrent@CAssocListBaseEnum@CAssocListBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CAssocListBaseEnum@CAssocListBase@@UEAAKXZ @ 0x180077B30 (-Release@CAssocListBaseEnum@CAssocListBase@@UEAAKXZ.c)
 *     ?MoveNext@CAssocListBaseEnum@CAssocListBase@@UEAAJXZ @ 0x180077B60 (-MoveNext@CAssocListBaseEnum@CAssocListBase@@UEAAJXZ.c)
 *     ?EnumerateElements@CAssocListBase@@UEAAJPEAPEAUIEnumerateAssociationElements@@@Z @ 0x1800C3560 (-EnumerateElements@CAssocListBase@@UEAAJPEAPEAUIEnumerateAssociationElements@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CacheVerb@CAssocArray@@AEAAHW4ASSOCQUERY@@@Z @ 0x1804109D4 (-_CacheVerb@CAssocArray@@AEAAHW4ASSOCQUERY@@@Z.c)
 *     ?_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z @ 0x180410C88 (-_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z.c)
 */

__int64 __fastcall CAssocArray::_QueryAllElements<_lambda_c657431a1fb7a2e323663804a6006290_>(
        CAssocListBase **a1,
        unsigned int a2,
        const unsigned __int16 *a3)
{
  int VerbElement; // esi
  int (*v6)(CAssocListBase *__hidden, struct IEnumerateAssociationElements **); // rdi
  int v7; // eax
  __int64 (__fastcall *v8)(CAssocListBase::CAssocListBaseEnum *__hidden); // rdi
  int v9; // eax
  __int64 (__fastcall *v10)(CAssocListBase::CAssocListBaseEnum *__hidden, const struct _GUID *, void **); // rdi
  int v11; // eax
  unsigned int (__fastcall *v12)(CAssocListBase::CAssocListBaseEnum *__hidden); // rdi
  CAssocListBase::CAssocListBaseEnum *v14; // r15
  int v15; // eax
  struct IAssociationElement *v16; // [rsp+20h] [rbp-20h] BYREF
  CAssocListBase::CAssocListBaseEnum *v17; // [rsp+28h] [rbp-18h] BYREF

  VerbElement = -2147023741;
  if ( (a2 & 0x6000000) != 0 && (unsigned int)CAssocArray::_CacheVerb() )
  {
    VerbElement = CAssocArray::_GetVerbElement((CAssocArray *)a1, a3, &v16, &v17);
    if ( VerbElement >= 0 )
    {
      v14 = v17;
      if ( (a2 & 0x4000000) != 0 )
        v15 = (*(__int64 (__fastcall **)(CAssocListBase::CAssocListBaseEnum *, _QWORD, const unsigned __int16 *))(*(_QWORD *)v17 + 48LL))(
                v17,
                a2,
                a3);
      else
        v15 = (*(__int64 (__fastcall **)(struct IAssociationElement *, _QWORD, _QWORD))(*(_QWORD *)v16 + 48LL))(
                v16,
                a2,
                0LL);
      VerbElement = v15;
      (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v16 + 16LL))(v16);
      (*(void (__fastcall **)(CAssocListBase::CAssocListBaseEnum *))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  else
  {
    v6 = *(int (**)(CAssocListBase *__hidden, struct IEnumerateAssociationElements **))(*(_QWORD *)a1[4] + 24LL);
    if ( v6 == CAssocListBase::EnumerateElements )
      v7 = CAssocListBase::EnumerateElements(a1[4], &v17);
    else
      v7 = ((__int64 (__fastcall *)(CAssocListBase *, CAssocListBase::CAssocListBaseEnum **))v6)(a1[4], &v17);
    if ( v7 >= 0 )
    {
      while ( 1 )
      {
        v8 = *(__int64 (__fastcall **)(CAssocListBase::CAssocListBaseEnum *__hidden))(*(_QWORD *)v17 + 24LL);
        if ( v8 == CAssocListBase::CAssocListBaseEnum::MoveNext )
          v9 = CAssocListBase::CAssocListBaseEnum::MoveNext(v17);
        else
          v9 = v8(v17);
        if ( v9 )
          break;
        v10 = *(__int64 (__fastcall **)(CAssocListBase::CAssocListBaseEnum *__hidden, const struct _GUID *, void **))(*(_QWORD *)v17 + 32LL);
        v11 = v10 == CAssocListBase::CAssocListBaseEnum::GetCurrent
            ? CAssocListBase::CAssocListBaseEnum::GetCurrent(
                v17,
                &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                (void **)&v16)
            : v10(v17, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, (void **)&v16);
        if ( v11 >= 0 )
        {
          VerbElement = (*(__int64 (__fastcall **)(struct IAssociationElement *, _QWORD, const unsigned __int16 *))(*(_QWORD *)v16 + 48LL))(
                          v16,
                          a2,
                          a3);
          (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v16 + 16LL))(v16);
          if ( VerbElement >= 0 )
            break;
        }
      }
      v12 = *(unsigned int (__fastcall **)(CAssocListBase::CAssocListBaseEnum *__hidden))(*(_QWORD *)v17 + 16LL);
      if ( v12 == CAssocListBase::CAssocListBaseEnum::Release )
        CAssocListBase::CAssocListBaseEnum::Release(v17);
      else
        v12(v17);
    }
  }
  return (unsigned int)VerbElement;
}
