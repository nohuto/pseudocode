/*
 * XREFs of ?KiAbpOwnerComputeCpuPriorityKey@AutoBoost@@YACPEAU_AB_THREAD_ENTRY@1@@Z
 * Callers:
 *     ?KiAbpApplyTargetPriority@AutoBoost@@YAKPEAU_KTHREAD@@PEAU_AB_THREAD_ENTRY@1@U_AB_PRIORITY@1@PEAU_AB_BOOST_CONTEXT@1@PEAT_AB_IO_BOOST@1@@Z
 *     ?KiAbpConvertWaiterToOwner@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_ENTRY@1@K@Z
 *     ?KiAbpProcessEntry@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_ENTRY@1@PEAU_AB_BOOST_CONTEXT@1@@Z
 *     ?KiAbpProcessThreadState@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_STATE@1@PEAU_AB_BOOST_CONTEXT@1@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall AutoBoost::KiAbpOwnerComputeCpuPriorityKey(AutoBoost *this, struct AutoBoost::_AB_THREAD_ENTRY *a2)
{
  int v2; // r8d
  unsigned int v3; // r8d
  unsigned int v4; // ecx
  __int64 result; // rax

  v2 = 0;
  if ( (*((_DWORD *)this + 10) & 0x3FFFFFFF) != 0 )
  {
    _BitScanReverse(&v3, *((_DWORD *)this + 10) & 0x3FFFFFFF);
    v2 = v3 + 1;
  }
  v4 = *(char *)(*((_QWORD *)this - 6 * (*((_BYTE *)this + 36) & 0x7F) - 2) + 563LL);
  if ( (int)v4 <= v2 )
  {
    return (unsigned __int8)v2;
  }
  result = 30LL;
  if ( (char)v4 < 30 )
  {
    return v4;
  }
  return result;
}
