/*
 * XREFs of ?StLazyWorkMgrSetSchedule@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_LAZY_WORK_MGR@1@_K@Z
 * Callers:
 *     ?StLazyWorkMgrRunExpiredWork@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_LAZY_WORK_MGR@1@_K@Z
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall ST_STORE<SM_TRAITS>::StLazyWorkMgrSetSchedule(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r11
  __int64 v4; // rsi
  unsigned __int64 *v5; // r9
  _QWORD *v6; // rax
  unsigned __int64 v7; // rdi
  unsigned __int64 i; // rbx
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // r9
  unsigned __int64 result; // rax
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rdx

  v2 = a2;
  if ( !a2 )
  {
    v2 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
  }
  v4 = -1LL;
  v5 = a1 + 15;
  v6 = a1;
  v7 = -1LL;
  for ( i = -1LL; v6 < v5; v6 += 3 )
  {
    v9 = v6[1];
    if ( v9 != -1LL )
    {
      v15 = v6[2];
      if ( v15 < v2 - a1[17] )
      {
        v15 = v2 - a1[17];
      }
      v16 = *v6 + v15;
      if ( v16 >= v7 )
      {
        v16 = v7;
      }
      v7 = v16;
      if ( v9 < i )
      {
        i = v6[1];
      }
    }
  }
  v10 = v2;
  v11 = v2;
  if ( v7 >= v2 )
  {
    v10 = v7;
  }
  if ( i >= v2 )
  {
    v11 = i;
  }
  *v5 = v11;
  if ( v11 == -1LL )
  {
    a1[16] = 0LL;
    result = 0LL;
    *(_QWORD *)(*(a1 - 275) + 3072LL) = 0LL;
  }
  else
  {
    v12 = v11;
    if ( v11 >= v10 )
    {
      v12 = v10;
    }
    result = v10 - v2;
    v14 = v11 - v2;
    if ( v11 >= v10 )
    {
      v14 = v10 - v2;
    }
    a1[16] = v14;
    if ( v14 )
    {
      v4 = v2 - v12;
    }
    else
    {
      a1[16] = 1LL;
    }
    *(_QWORD *)(*(a1 - 275) + 3072LL) = v4;
  }
  return result;
}
