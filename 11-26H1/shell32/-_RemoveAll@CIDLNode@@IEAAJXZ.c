/*
 * XREFs of ?_RemoveAll@CIDLNode@@IEAAJXZ @ 0x18044A29C
 * Callers:
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ @ 0x18044A29C (-_RemoveAll@CIDLNode@@IEAAJXZ.c)
 *     ?_RemoveFolders@CResultsFolder@@AEAAXXZ @ 0x18044A328 (-_RemoveFolders@CResultsFolder@@AEAAXXZ.c)
 * Callees:
 *     ?Delete@?$CLinkedWalk@VCIDLData@@@@QEAAXXZ @ 0x1803236F8 (-Delete@-$CLinkedWalk@VCIDLData@@@@QEAAXXZ.c)
 *     ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ @ 0x180323754 (-Delete@-$CLinkedWalk@VCIDLNode@@@@QEAAXXZ.c)
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x180326C98 (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ @ 0x18044A29C (-_RemoveAll@CIDLNode@@IEAAJXZ.c)
 */

_BOOL8 __fastcall CIDLNode::_RemoveAll(CIDLNode *this)
{
  CIDLNode *v2; // rcx
  _BOOL8 result; // rax
  char *v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h]
  _QWORD v6[3]; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0LL;
  v4 = (char *)this + 32;
  v6[1] = 0LL;
  v6[0] = (char *)this + 40;
  while ( CLinkedWalk<CIDLNode>::Step((__int64)&v4) )
  {
    if ( v5 )
      v2 = (CIDLNode *)(v5 + 8);
    else
      v2 = 0LL;
    CIDLNode::_RemoveAll(v2);
    CLinkedWalk<CIDLNode>::Delete((__int64)&v4);
  }
  while ( 1 )
  {
    result = CLinkedWalk<CIDLNode>::Step((__int64)v6);
    if ( !result )
      break;
    CLinkedWalk<CIDLData>::Delete((__int64)v6);
  }
  *((_QWORD *)this + 6) = 0LL;
  return result;
}
