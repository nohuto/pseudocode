/*
 * XREFs of ??1CIDLNode@@QEAA@XZ @ 0x1800D2174
 * Callers:
 *     ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ @ 0x18006944C (-Delete@-$CLinkedWalk@VCIDLNode@@@@QEAAXXZ.c)
 *     ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z @ 0x1801E7BA0 (--_G-$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z.c)
 *     ??_GCIDLTree@@QEAAPEAXI@Z @ 0x180251828 (--_GCIDLTree@@QEAAPEAXI@Z.c)
 *     ??1CResultsFolder@@EEAA@XZ @ 0x1803593AC (--1CResultsFolder@@EEAA@XZ.c)
 * Callees:
 *     ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ @ 0x18006944C (-Delete@-$CLinkedWalk@VCIDLNode@@@@QEAAXXZ.c)
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x1800694C4 (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Delete@?$CLinkedWalk@VCIDLData@@@@QEAAXXZ @ 0x1801E7BCC (-Delete@-$CLinkedWalk@VCIDLData@@@@QEAAXXZ.c)
 */

void __fastcall CIDLNode::~CIDLNode(LPVOID *this)
{
  LPVOID v2; // rsi
  char *i; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h]

  CoTaskMemFree(this[1]);
  v2 = this[2];
  if ( v2 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v2 + 16LL))(this[2]);
  v4 = 0LL;
  for ( i = (char *)(this + 5); (unsigned int)CLinkedWalk<CIDLNode>::Step((__int64)&i); CLinkedWalk<CIDLData>::Delete(&i) )
    ;
  v4 = 0LL;
  i = (char *)(this + 4);
  while ( (unsigned int)CLinkedWalk<CIDLNode>::Step((__int64)&i) )
    CLinkedWalk<CIDLNode>::Delete();
}
