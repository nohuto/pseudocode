/*
 * XREFs of UcxEndpointStateEntryFunc_SetStaleAndDeletePreviousStale @ 0x140010730
 * Callers:
 *     <none>
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x140003520 (StateMachineEngine_EventAdd.c)
 */

__int64 __fastcall UcxEndpointStateEntryFunc_SetStaleAndDeletePreviousStale(__int64 a1)
{
  __int64 v1; // rax
  char v2; // bp
  KSPIN_LOCK *v4; // rdi
  KIRQL v5; // al
  _QWORD *v6; // rdx
  __int64 v7; // r9
  _QWORD *v8; // r8
  KIRQL v9; // al
  __int64 *v10; // r8
  KIRQL v11; // r9
  __int64 *v12; // rcx
  __int64 v13; // rdx
  __int64 *v14; // rsi
  __int64 *v15; // rdx
  _QWORD *v16; // rax
  __int64 v17; // rcx
  _QWORD *v18; // rdx
  _QWORD *v19; // rax
  __int64 v20; // rdx
  _QWORD *v21; // rcx
  __int64 v22; // rcx
  unsigned int v23; // edi
  _QWORD *v24; // rdx
  __int64 v25; // rcx

  v1 = *(_QWORD *)(a1 + 72);
  v2 = 0;
  if ( *(_BYTE *)(v1 + 417) )
  {
    v4 = (KSPIN_LOCK *)(v1 + 128);
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 128));
    v6 = (_QWORD *)(a1 + 272);
    v7 = *(_QWORD *)(a1 + 272);
    if ( *(_QWORD *)(v7 + 8) != a1 + 272 )
      goto LABEL_21;
    v8 = *(_QWORD **)(a1 + 280);
    if ( (_QWORD *)*v8 != v6 )
      goto LABEL_21;
    *v8 = v7;
    *(_QWORD *)(v7 + 8) = v8;
    *(_QWORD *)(a1 + 280) = 0LL;
    *v6 = 0LL;
    KeReleaseSpinLock(v4, v5);
  }
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 64) + 488LL));
  v10 = *(__int64 **)(a1 + 72);
  v11 = v9;
  v12 = (__int64 *)v10[12];
  v13 = *v12;
  v14 = v12 - 24;
  while ( 1 )
  {
    v15 = (__int64 *)(v13 - 192);
    if ( v10 == v14 + 12 )
      goto LABEL_12;
    if ( *((_BYTE *)v14 + 758) == *(_BYTE *)(a1 + 758) )
      break;
    v14 = v15;
    v13 = v15[24];
  }
  v16 = v14 + 24;
  v2 = 1;
  v17 = v14[24];
  if ( *(__int64 **)(v17 + 8) != v14 + 24 )
    goto LABEL_21;
  v18 = (_QWORD *)v14[25];
  if ( (_QWORD *)*v18 != v16 )
    goto LABEL_21;
  *v18 = v17;
  *(_QWORD *)(v17 + 8) = v18;
  v14[25] = 0LL;
  *v16 = 0LL;
LABEL_12:
  --*(_DWORD *)(*(_QWORD *)(a1 + 64) + 500LL);
  v19 = (_QWORD *)(a1 + 192);
  v20 = *(_QWORD *)(a1 + 192);
  if ( *(_QWORD *)(v20 + 8) != a1 + 192 )
    goto LABEL_21;
  v21 = *(_QWORD **)(a1 + 200);
  if ( (_QWORD *)*v21 != v19 )
    goto LABEL_21;
  *v21 = v20;
  *(_QWORD *)(v20 + 8) = v21;
  v22 = *(_QWORD *)(a1 + 72);
  *(_QWORD *)(a1 + 48) = 0LL;
  if ( *(_BYTE *)(v22 + 418) )
  {
    v23 = -337444494;
    goto LABEL_18;
  }
  v24 = *(_QWORD **)(v22 + 104);
  v25 = v22 + 96;
  if ( *v24 != v25 )
LABEL_21:
    __fastfail(3u);
  *v19 = v25;
  v23 = -337444670;
  *(_QWORD *)(a1 + 200) = v24;
  *v24 = v19;
  *(_QWORD *)(v25 + 8) = v19;
LABEL_18:
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 64) + 488LL), v11);
  if ( v2 )
    StateMachineEngine_EventAdd(v14 + 36, 0xEBE30061);
  return v23;
}
