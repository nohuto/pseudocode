/*
 * XREFs of ?_GetAssocObject@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIAssociationElement@@@Z
 * Callers:
 *     ?_GetIcon@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z
 *     ?GetVerbAssocObject@CRegistryVerbsContextMenu@@QEAAJPEBGW4ASSOCQUERY@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRegistryVerbsContextMenu::_GetAssocObject(
        CRegistryVerbsContextMenu *this,
        struct IAssociationElement **a2)
{
  __int64 result; // rax

  result = CRegistryVerbsContextMenu::_EnsureAssocObject(this);
  if ( (int)result >= 0 )
  {
    return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IAssociationElement **))this + 16))(
             *((_QWORD *)this + 16),
             &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             a2);
  }
  return result;
}
