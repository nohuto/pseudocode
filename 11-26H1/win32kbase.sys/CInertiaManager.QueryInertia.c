/*
 * XREFs of ?QueryInertia@CInertiaManager@@QEBAPEBUINERTIA_INFO_INTERNAL@@UtagPOINT@@W4INERTIA_SOURCE@@@Z
 * Callers:
 *     ?CacheInertia@CPTPProcessor@@AEAAXXZ
 *     ?EndInertia@CInertiaManager@@QEAA_NXZ
 *     ?EndInertiaAtPoint@CInertiaManager@@QEAA_NUtagPOINT@@0W4INERTIA_SOURCE@@@Z
 *     ?EndInertiaForContainer@CPTPProcessor@@SAXPEAX_K@Z
 *     ?HandleMake@InertiaEndSuppression@CMouseProcessor@@QEAA?AW4InertiaEndSuppressionResult@2@_K@Z
 *     ?QueryInertiaStatus@CInertiaManager@@QEBA_NXZ
 *     ?StopInertiaAtPoint@CInertiaManager@@QEAA_NUtagPOINT@@0W4INERTIA_SOURCE@@@Z
 * Callees:
 *     ??0CInputDest@@QEAA@PEAUHWND__@@W4INPUT_DESTINATION_WINDOW_TYPE@@W4HandleValidationType@0@@Z
 *     __security_check_cookie
 *     ApiSetEditionQueryInertiaWorker
 *     HMAssignmentUnlock
 */

__int64 __fastcall CInertiaManager::QueryInertia(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rsi
  char v4; // di
  int v5; // eax
  bool v9; // zf
  __int64 v11; // rdx
  __int64 v12; // rdx
  bool v13; // cl
  __m128i v14[5]; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v15; // [rsp+70h] [rbp-58h] BYREF
  unsigned int v16; // [rsp+7Ch] [rbp-4Ch]

  v3 = a1 + 8;
  v4 = 1;
  v5 = *(_DWORD *)(a1 + 192);
  if ( (v5 & 1) == 0 || (v11 = *(_QWORD *)(a1 + 128)) == 0 )
  {
    v9 = (v5 & 0x10) == 0;
    goto LABEL_3;
  }
  CInputDest::CInputDest(v14, v11, 2 - ((v5 & 0x40) != 0), 1);
  if ( !v14[0].m128i_i32[0] )
  {
    goto LABEL_17;
  }
  v12 = v15;
  if ( v16 == 1 )
  {
    if ( *(char *)(v15 + 28) < 0 )
    {
      goto LABEL_17;
    }
  }
  else if ( v16 == 2 && *(char *)(*(_QWORD *)(v15 + 40) + 20LL) < 0 )
  {
    goto LABEL_17;
  }
  if ( v16 != 1 )
  {
    if ( v16 == 2 && *(char *)(*(_QWORD *)(v15 + 40) + 19LL) < 0 )
    {
      goto LABEL_17;
    }
LABEL_21:
    if ( (*(_DWORD *)(a1 + 192) & 2) != 0 )
    {
      v13 = 0;
      if ( v16 == 1 )
      {
        v13 = *(_QWORD *)(v15 + 64) != 0LL;
      }
      else if ( v16 == 2 && (*(_QWORD *)(v15 + 264) || *(_QWORD *)(*(_QWORD *)(v15 + 16) + 1520LL)) )
      {
        v13 = 1;
      }
      v4 = v13;
    }
    goto LABEL_18;
  }
  if ( *(char *)(v15 + 27) >= 0 )
  {
    goto LABEL_21;
  }
LABEL_17:
  v4 = 0;
LABEL_18:
  if ( v16 )
  {
    HMAssignmentUnlock(&v15, v12, v16);
  }
  v9 = v4 == 0;
LABEL_3:
  if ( v9 || (a3 & *(_DWORD *)(a1 + 32)) == 0 || !(unsigned int)ApiSetEditionQueryInertiaWorker(a2, v3) )
  {
    return 0LL;
  }
  return v3;
}
