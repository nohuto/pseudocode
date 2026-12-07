/*
 * XREFs of ?KiAbpPerformIoBoostsForOwners@AutoBoost@@YAXPEAU_AB_HEAD_ENTRY@1@T_AB_IO_BOOST@1@PEAU_AB_BOOST_CONTEXT@1@@Z
 * Callers:
 *     ?KiAbpProcessThreadState@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_STATE@1@PEAU_AB_BOOST_CONTEXT@1@@Z
 * Callees:
 *     ?KiAbpApplyTargetPriority@AutoBoost@@YAKPEAU_KTHREAD@@PEAU_AB_THREAD_ENTRY@1@U_AB_PRIORITY@1@PEAU_AB_BOOST_CONTEXT@1@PEAT_AB_IO_BOOST@1@@Z
 */

__int64 __fastcall AutoBoost::KiAbpPerformIoBoostsForOwners(__int64 a1, char a2, __int64 a3)
{
  unsigned __int64 v3; // rbx
  char v4; // al
  __int64 result; // rax
  __int64 v7; // rax
  int v8; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v9; // [rsp+48h] [rbp+10h]

  v3 = *(_QWORD *)(a1 + 48);
  v9 = 0;
  v4 = 0;
  if ( (a2 & 1) != 0 )
  {
    v4 = 2;
  }
  BYTE1(v9) = v4;
  result = BYTE2(v9);
  if ( (a2 & 2) != 0 )
  {
    result = 1LL;
  }
  BYTE2(v9) = result;
  while ( v3 )
  {
    v7 = *(_BYTE *)(v3 + 28) & 0x7F;
    v8 = 0;
    AutoBoost::KiAbpApplyTargetPriority(*(_QWORD *)(v3 - 8 - 48 * v7 - 16), v3 - 8, v9, a3, &v8);
    result = *(_QWORD *)(v3 + 8);
    if ( result )
    {
      v3 = *(_QWORD *)(v3 + 8);
      if ( *(_QWORD *)result )
      {
        do
        {
          v3 = *(_QWORD *)v3;
        }
        while ( *(_QWORD *)v3 );
      }
    }
    else
    {
      do
      {
        result = v3;
        v3 = *(_QWORD *)(v3 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      }
      while ( v3 && *(_QWORD *)v3 != result );
    }
  }
  return result;
}
