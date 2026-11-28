/*
 * XREFs of ?EnumerateElements@CAssocListBase@@UEAAJPEAPEAUIEnumerateAssociationElements@@@Z @ 0x1800C3560
 * Callers:
 *     ??$_QueryAllElements@V_lambda_c657431a1fb7a2e323663804a6006290_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_c657431a1fb7a2e323663804a6006290_@@@Z @ 0x1800776E0 (--$_QueryAllElements@V_lambda_c657431a1fb7a2e323663804a6006290_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     ??$_QueryAllElements@V_lambda_a3d25f702e1f4f051623cbe7e691d939_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_a3d25f702e1f4f051623cbe7e691d939_@@@Z @ 0x1800777EC (--$_QueryAllElements@V_lambda_a3d25f702e1f4f051623cbe7e691d939_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 * Callees:
 *     ?_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ @ 0x1800C3330 (-_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CAssocListBase::EnumerateElements(
        CAssocListBase *this,
        struct IEnumerateAssociationElements **a2,
        const struct _GUID *a3)
{
  char *v3; // rsi
  __int64 result; // rax
  struct IEnumerateAssociationElements *v6; // rax
  struct IEnumerateAssociationElements *v7; // rdi

  *a2 = 0LL;
  v3 = (char *)this - 16;
  result = CAssocListBase::_EnsurePopulatedAndOrdered((CAssocListBase *)((char *)this - 16), (__int64)a2, a3);
  if ( (int)result >= 0 )
  {
    v6 = (struct IEnumerateAssociationElements *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v6;
    if ( v6 )
    {
      *((_DWORD *)v6 + 6) = -1;
      *(_QWORD *)v6 = &CAssocListBase::CAssocListBaseEnum::`vftable';
      *((_DWORD *)v6 + 2) = 1;
      *((_QWORD *)v6 + 2) = v3;
      (*(void (__fastcall **)(char *))(*(_QWORD *)v3 + 8LL))(v3);
    }
    else
    {
      v7 = 0LL;
    }
    *a2 = v7;
    return v7 == 0LL ? 0x8007000E : 0;
  }
  return result;
}
