/*
 * XREFs of ??$_QueryAllElements@V_lambda_a3d25f702e1f4f051623cbe7e691d939_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_a3d25f702e1f4f051623cbe7e691d939_@@@Z @ 0x1800777EC
 * Callers:
 *     ?GetString@CAssocArray@@UEAAJKW4ASSOCSTR@@PEBGPEAGPEAK@Z @ 0x180016FA0 (-GetString@CAssocArray@@UEAAJKW4ASSOCSTR@@PEBGPEAGPEAK@Z.c)
 *     ?QueryString@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180077A50 (-QueryString@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?QueryString@CAssocStarElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x18001B720 (-QueryString@CAssocStarElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800309E0 (-QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryString@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180031AB0 (-QueryString@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?GetCurrent@CAssocListBaseEnum@CAssocListBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180077B00 (-GetCurrent@CAssocListBaseEnum@CAssocListBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CAssocListBaseEnum@CAssocListBase@@UEAAKXZ @ 0x180077B30 (-Release@CAssocListBaseEnum@CAssocListBase@@UEAAKXZ.c)
 *     ?MoveNext@CAssocListBaseEnum@CAssocListBase@@UEAAJXZ @ 0x180077B60 (-MoveNext@CAssocListBaseEnum@CAssocListBase@@UEAAJXZ.c)
 *     ?EnumerateElements@CAssocListBase@@UEAAJPEAPEAUIEnumerateAssociationElements@@@Z @ 0x1800C3560 (-EnumerateElements@CAssocListBase@@UEAAJPEAPEAUIEnumerateAssociationElements@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CacheVerb@CAssocArray@@AEAAHW4ASSOCQUERY@@@Z @ 0x1804109D4 (-_CacheVerb@CAssocArray@@AEAAHW4ASSOCQUERY@@@Z.c)
 *     ?_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z @ 0x180410C88 (-_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z.c)
 */

__int64 __fastcall CAssocArray::_QueryAllElements<_lambda_a3d25f702e1f4f051623cbe7e691d939_>(
        CAssocListBase **a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        unsigned __int16 ***a4)
{
  int VerbElement; // esi
  int (*v8)(CAssocListBase *__hidden, struct IEnumerateAssociationElements **); // rdi
  int v9; // eax
  __int64 (__fastcall *v10)(CAssocListBase::CAssocListBaseEnum *__hidden); // rdi
  int v11; // eax
  __int64 (__fastcall *v12)(CAssocListBase::CAssocListBaseEnum *__hidden, const struct _GUID *, void **); // rdi
  int v13; // eax
  int (__fastcall *v14)(__int64, int, __int64, unsigned __int16 **); // rbx
  int String; // eax
  unsigned int (__fastcall *v16)(CAssocListBase::CAssocListBaseEnum *__hidden); // rdi
  CAssocListBase::CAssocListBaseEnum *v18; // r15
  int v19; // eax
  struct IAssociationElement *v20; // [rsp+20h] [rbp-28h] BYREF
  CAssocListBase::CAssocListBaseEnum *v21; // [rsp+28h] [rbp-20h] BYREF

  VerbElement = -2147023741;
  if ( (a2 & 0x6000000) != 0 && (unsigned int)CAssocArray::_CacheVerb() )
  {
    VerbElement = CAssocArray::_GetVerbElement((CAssocArray *)a1, a3, &v20, &v21);
    if ( VerbElement >= 0 )
    {
      v18 = v21;
      if ( (a2 & 0x4000000) != 0 )
        v19 = (*(__int64 (__fastcall **)(CAssocListBase::CAssocListBaseEnum *, _QWORD, const unsigned __int16 *, unsigned __int16 **))(*(_QWORD *)v21 + 24LL))(
                v21,
                a2,
                a3,
                *a4);
      else
        v19 = (*(__int64 (__fastcall **)(struct IAssociationElement *, _QWORD, _QWORD, unsigned __int16 **))(*(_QWORD *)v20 + 24LL))(
                v20,
                a2,
                0LL,
                *a4);
      VerbElement = v19;
      (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v20 + 16LL))(v20);
      (*(void (__fastcall **)(CAssocListBase::CAssocListBaseEnum *))(*(_QWORD *)v18 + 16LL))(v18);
    }
  }
  else
  {
    v8 = *(int (**)(CAssocListBase *__hidden, struct IEnumerateAssociationElements **))(*(_QWORD *)a1[4] + 24LL);
    if ( v8 == CAssocListBase::EnumerateElements )
      v9 = CAssocListBase::EnumerateElements(a1[4], &v21);
    else
      v9 = ((__int64 (__fastcall *)(CAssocListBase *, CAssocListBase::CAssocListBaseEnum **))v8)(a1[4], &v21);
    if ( v9 >= 0 )
    {
      while ( 1 )
      {
        v10 = *(__int64 (__fastcall **)(CAssocListBase::CAssocListBaseEnum *__hidden))(*(_QWORD *)v21 + 24LL);
        if ( v10 == CAssocListBase::CAssocListBaseEnum::MoveNext )
          v11 = CAssocListBase::CAssocListBaseEnum::MoveNext(v21);
        else
          v11 = v10(v21);
        if ( v11 )
          break;
        v12 = *(__int64 (__fastcall **)(CAssocListBase::CAssocListBaseEnum *__hidden, const struct _GUID *, void **))(*(_QWORD *)v21 + 32LL);
        v13 = v12 == CAssocListBase::CAssocListBaseEnum::GetCurrent
            ? CAssocListBase::CAssocListBaseEnum::GetCurrent(
                v21,
                &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                (void **)&v20)
            : v12(v21, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, (void **)&v20);
        if ( v13 >= 0 )
        {
          v14 = *(int (__fastcall **)(__int64, int, __int64, unsigned __int16 **))(*(_QWORD *)v20 + 24LL);
          if ( (char *)v14 == (char *)CAssocProgidElement::QueryString )
          {
            String = CAssocProgidElement::QueryString((__int64)v20, a2, a3, *a4);
          }
          else if ( (char *)v14 == (char *)CAssocShellElement::QueryString )
          {
            String = CAssocShellElement::QueryString((__int64)v20, a2, a3, *a4);
          }
          else
          {
            String = v14 == CAssocStarElement::QueryString
                   ? CAssocStarElement::QueryString((__int64)v20, a2, (__int64)a3, *a4)
                   : v14((__int64)v20, a2, (__int64)a3, *a4);
          }
          VerbElement = String;
          (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v20 + 16LL))(v20);
          if ( VerbElement >= 0 )
            break;
        }
      }
      v16 = *(unsigned int (__fastcall **)(CAssocListBase::CAssocListBaseEnum *__hidden))(*(_QWORD *)v21 + 16LL);
      if ( v16 == CAssocListBase::CAssocListBaseEnum::Release )
        CAssocListBase::CAssocListBaseEnum::Release(v21);
      else
        v16(v21);
    }
  }
  return (unsigned int)VerbElement;
}
