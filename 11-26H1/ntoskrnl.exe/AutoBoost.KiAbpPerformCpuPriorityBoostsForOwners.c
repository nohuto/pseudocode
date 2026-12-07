/*
 * XREFs of ?KiAbpPerformCpuPriorityBoostsForOwners@AutoBoost@@YAXPEAU_AB_HEAD_ENTRY@1@CPEAU_AB_BOOST_CONTEXT@1@@Z
 * Callers:
 *     ?KiAbpProcessThreadState@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_STATE@1@PEAU_AB_BOOST_CONTEXT@1@@Z
 * Callees:
 *     ?KiAbpApplyTargetPriority@AutoBoost@@YAKPEAU_KTHREAD@@PEAU_AB_THREAD_ENTRY@1@U_AB_PRIORITY@1@PEAU_AB_BOOST_CONTEXT@1@PEAT_AB_IO_BOOST@1@@Z
 */

void __fastcall AutoBoost::KiAbpPerformCpuPriorityBoostsForOwners(
        AutoBoost *this,
        struct AutoBoost::_AB_HEAD_ENTRY *a2,
        __int64 a3,
        struct AutoBoost::_AB_BOOST_CONTEXT *a4)
{
  unsigned __int64 v4; // rbx
  char v6; // di
  _QWORD *v7; // rax
  unsigned __int64 v8; // rax
  int v9; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v10; // [rsp+48h] [rbp+10h]

  v4 = *((_QWORD *)this + 6);
  v6 = (char)a2;
  v10 = (unsigned __int8)a2;
  while ( v4 )
  {
    v9 = 0;
    if ( *(char *)(v4 + 29) >= v6 )
    {
      break;
    }
    AutoBoost::KiAbpApplyTargetPriority(
      *(_QWORD *)(v4 - 8 - 48LL * (*(_BYTE *)(v4 + 28) & 0x7F) - 16),
      v4 - 8,
      v10,
      a3,
      &v9);
    *(_BYTE *)(v4 + 29) = v6;
    v7 = *(_QWORD **)(v4 + 8);
    if ( v7 )
    {
      v4 = *(_QWORD *)(v4 + 8);
      if ( *v7 )
      {
        do
        {
          v4 = *(_QWORD *)v4;
        }
        while ( *(_QWORD *)v4 );
      }
    }
    else
    {
      do
      {
        v8 = v4;
        v4 = *(_QWORD *)(v4 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      }
      while ( v4 && *(_QWORD *)v4 != v8 );
    }
  }
}
