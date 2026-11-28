/*
 * XREFs of ?_InitMembers@CExecuteItem@@AEAAXXZ @ 0x1801B727C
 * Callers:
 *     ?Execute@COpenDefaultLocationCommand@@UEAAJXZ @ 0x1801B6DA0 (-Execute@COpenDefaultLocationCommand@@UEAAJXZ.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1801B7238 (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 * Callees:
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

void __fastcall CExecuteItem::_InitMembers(CExecuteItem *this)
{
  memset_0(this, 0, 0x68uLL);
  *(_DWORD *)this = 104;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_BYTE *)this + 208) = 0;
  *((_DWORD *)this + 10) = 1;
  *((_DWORD *)this + 1) = 0x4000000;
}
