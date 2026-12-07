/*
 * XREFs of ?StLazyWorkMgrResetIdle@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_LAZY_WORK_MGR@1@@Z
 * Callers:
 *     ?StWorkItemProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 * Callees:
 *     ?StLazyWorkMgrRunExpiredWork@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_LAZY_WORK_MGR@1@_K@Z
 */

void __fastcall ST_STORE<SM_TRAITS>::StLazyWorkMgrResetIdle(_QWORD *a1)
{
  __int64 v1; // rdx
  unsigned __int64 *v2; // r9
  bool v4; // zf
  unsigned __int64 v5; // r11
  __int64 v6; // rsi
  _QWORD *v7; // rax
  unsigned __int64 v8; // rdi
  unsigned __int64 i; // rbx
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rdx

  v1 = a1[17];
  v2 = a1 + 15;
  v4 = a1[15] == -1LL;
  a1[17] = 0LL;
  if ( !v4 )
  {
    v5 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
    if ( *v2 <= *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias )
    {
      ST_STORE<SM_TRAITS>::StLazyWorkMgrRunExpiredWork(
        (unsigned __int64)a1,
        *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias);
    }
    else if ( v1 )
    {
      if ( !v5 )
      {
        v5 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
      }
      v6 = -1LL;
      v7 = a1;
      v8 = -1LL;
      for ( i = -1LL; v7 < v2; v7 += 3 )
      {
        v10 = v7[1];
        if ( v10 != -1LL )
        {
          v15 = v7[2];
          if ( v15 < v5 - a1[17] )
          {
            v15 = v5 - a1[17];
          }
          v16 = *v7 + v15;
          if ( v16 >= v8 )
          {
            v16 = v8;
          }
          v8 = v16;
          if ( v10 < i )
          {
            i = v7[1];
          }
        }
      }
      v11 = v5;
      v12 = v5;
      if ( v8 >= v5 )
      {
        v11 = v8;
      }
      if ( i >= v5 )
      {
        v12 = i;
      }
      *v2 = v12;
      if ( v12 == -1LL )
      {
        a1[16] = 0LL;
        v6 = 0LL;
      }
      else
      {
        v13 = v12;
        if ( v12 >= v11 )
        {
          v13 = v11;
        }
        v14 = v12 - v5;
        if ( v12 >= v11 )
        {
          v14 = v11 - v5;
        }
        a1[16] = v14;
        if ( v14 )
        {
          v6 = v5 - v13;
        }
        else
        {
          a1[16] = 1LL;
        }
      }
      *(_QWORD *)(*(a1 - 275) + 3072LL) = v6;
    }
  }
}
