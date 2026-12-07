/*
 * XREFs of KiInsertQueueApc
 * Callers:
 *     ?KiAbpCrossThreadDelete@AutoBoost@@YAXPEAXPEAU_KTHREAD@@@Z
 *     KeInsertQueueApc
 *     KeRequestTerminationThread
 *     KeTryToInsertQueueApc
 *     KiInsertDeferredPreemptionApc
 *     KiQueueTebUpdateApc
 *     KiRequestSchedulerApcThread
 *     KiSchedulerApc
 *     KiSetUserAffinityThread
 *     KiSuspendThread
 * Callees:
 *     Feature_Servicing_FixSpecialApcInsertionPosition__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall KiInsertQueueApc(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rbp
  __int64 v6; // rsi
  void (__fastcall __noreturn *v7)(); // rax
  __int64 *v8; // rcx
  __int64 v9; // rdx
  __int64 result; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  _QWORD **v12; // rdx
  _QWORD *v13; // rcx
  __int64 (__fastcall *v14)(int, int, int, int, __int64); // rax
  _QWORD *v15; // rdx
  __int64 (__fastcall *v16)(int, int, int, int, __int64); // rax
  _QWORD *v17; // rdx
  __int64 v18; // r9
  _QWORD *v19; // rdx
  __int64 v20; // r8
  _QWORD *v21; // rdx
  _QWORD *i; // r8
  __int64 v23; // rcx

  v2 = *(_QWORD *)(a1 + 8);
  if ( *(_BYTE *)(a1 + 80) || !*(_BYTE *)(v2 + 586) )
  {
    v4 = 160LL;
    *(_BYTE *)(a1 + 80) = *(_BYTE *)(v2 + 586);
    v3 = 152LL;
  }
  else
  {
    v3 = 600LL;
    v4 = 608LL;
  }
  v5 = v3 + v2;
  v6 = *(char *)(a1 + 81);
  if ( *(_QWORD *)(a1 + 48) )
  {
    if ( !(_BYTE)v6 )
    {
      goto LABEL_27;
    }
    v7 = *(void (__fastcall __noreturn **)())(a1 + 32);
    if ( v7 == KiSchedulerApcTerminate )
    {
      *(_BYTE *)(v2 + 194) |= 2u;
      v8 = (__int64 *)(v5 + 16 * v6);
      v9 = *v8;
      if ( *(__int64 **)(*v8 + 8) == v8 )
      {
        result = a1 + 16;
        *(_QWORD *)(a1 + 24) = v8;
        *(_QWORD *)(a1 + 16) = v9;
        *(_QWORD *)(v9 + 8) = a1 + 16;
        *v8 = a1 + 16;
        return result;
      }
LABEL_33:
      __fastfail(3u);
    }
    if ( (char *)v7 == (char *)KeSpecialUserApcKernelRoutine )
    {
      IsEnabledDeviceUsageNoInline = Feature_Servicing_FixSpecialApcInsertionPosition__private_IsEnabledDeviceUsageNoInline();
      v12 = (_QWORD **)(v5 + 16 * v6);
      v13 = *v12;
      if ( IsEnabledDeviceUsageNoInline )
      {
        for ( ; v13 != v12; v13 = (_QWORD *)*v13 )
        {
          v14 = (__int64 (__fastcall *)(int, int, int, int, __int64))v13[2];
          if ( v14 != KeSpecialUserApcKernelRoutine && (char *)v14 != (char *)KiSchedulerApcTerminate )
          {
            break;
          }
        }
        *(_BYTE *)(v2 + 194) |= 1u;
        v15 = (_QWORD *)v13[1];
        if ( (_QWORD *)*v15 != v13 )
        {
          goto LABEL_33;
        }
        result = a1 + 16;
        *(_QWORD *)(a1 + 24) = v15;
        *(_QWORD *)(a1 + 16) = v13;
        *v15 = a1 + 16;
        v13[1] = a1 + 16;
      }
      else
      {
        if ( v13 != v12 )
        {
          v16 = *(__int64 (__fastcall **)(int, int, int, int, __int64))(a1 + 32);
          while ( v16 == KeSpecialUserApcKernelRoutine || (char *)v16 == (char *)KiSchedulerApcTerminate )
          {
            v13 = (_QWORD *)*v13;
            if ( v13 == v12 )
            {
              goto LABEL_25;
            }
          }
          v13 = (_QWORD *)v13[1];
        }
LABEL_25:
        *(_BYTE *)(v2 + 194) |= 1u;
        v17 = (_QWORD *)*v13;
        if ( *(_QWORD **)(*v13 + 8LL) != v13 )
        {
          goto LABEL_33;
        }
        result = a1 + 16;
        *(_QWORD *)(a1 + 24) = v13;
        *(_QWORD *)(a1 + 16) = v17;
        v17[1] = a1 + 16;
        *v13 = a1 + 16;
      }
    }
    else
    {
LABEL_27:
      v18 = v4 + v2;
      v19 = *(_QWORD **)(v4 + v2 + 16 * v6);
      v20 = v5 + 16 * v6;
      if ( *v19 != v20 )
      {
        goto LABEL_33;
      }
      result = a1 + 16;
      *(_QWORD *)(a1 + 24) = v19;
      *(_QWORD *)(a1 + 16) = v20;
      *v19 = a1 + 16;
      *(_QWORD *)(v18 + 16 * v6) = a1 + 16;
    }
  }
  else
  {
    v21 = *(_QWORD **)(v4 + v2 + 16 * v6);
    for ( i = (_QWORD *)(v5 + 16 * v6); v21 != i; v21 = (_QWORD *)v21[1] )
    {
      if ( !v21[4] )
      {
        break;
      }
    }
    v23 = *v21;
    if ( *(_QWORD **)(*v21 + 8LL) != v21 )
    {
      goto LABEL_33;
    }
    result = a1 + 16;
    *(_QWORD *)(a1 + 24) = v21;
    *(_QWORD *)(a1 + 16) = v23;
    *(_QWORD *)(v23 + 8) = a1 + 16;
    *v21 = a1 + 16;
  }
  return result;
}
