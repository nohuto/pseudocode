/*
 * XREFs of ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x1800694C4
 * Callers:
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800CD4D0 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x1800CFF30 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ??1CIDLNode@@QEAA@XZ @ 0x1800D2174 (--1CIDLNode@@QEAA@XZ.c)
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x180500F38 (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ @ 0x180501104 (-_RemoveAll@CIDLNode@@IEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CLinkedWalk<CIDLNode>::Step(__int64 a1)
{
  _QWORD *v1; // rax
  unsigned int v2; // r8d
  _QWORD *v4; // rcx

  v1 = *(_QWORD **)(a1 + 8);
  v2 = 0;
  if ( v1 )
  {
    *(_QWORD *)(a1 + 8) = *v1;
  }
  else
  {
    v4 = *(_QWORD **)a1;
    if ( v4 )
      *(_QWORD *)(a1 + 8) = *v4;
  }
  LOBYTE(v2) = *(_QWORD *)(a1 + 8) != 0LL;
  return v2;
}
