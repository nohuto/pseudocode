/*
 * XREFs of ?_BindToFolder@CIDLNode@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIShellFolder@@@Z @ 0x1801E7B30
 * Callers:
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x1800CFF30 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?_InitSF@CIDLNode@@IEAAJXZ @ 0x1800D2EFC (-_InitSF@CIDLNode@@IEAAJXZ.c)
 * Callees:
 *     ?_InitSF@CIDLNode@@IEAAJXZ @ 0x1800D2EFC (-_InitSF@CIDLNode@@IEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CIDLNode::_BindToFolder(CIDLNode **this, const struct _ITEMID_CHILD *a2, struct IShellFolder **a3)
{
  __int64 result; // rax

  result = CIDLNode::_InitSF(this);
  if ( (int)result >= 0 )
  {
    ++*(_DWORD *)this;
    return (*(__int64 (__fastcall **)(CIDLNode *, const struct _ITEMID_CHILD *, _QWORD, GUID *, struct IShellFolder **))(*(_QWORD *)this[2] + 40LL))(
             this[2],
             a2,
             0LL,
             &GUID_000214e6_0000_0000_c000_000000000046,
             a3);
  }
  return result;
}
