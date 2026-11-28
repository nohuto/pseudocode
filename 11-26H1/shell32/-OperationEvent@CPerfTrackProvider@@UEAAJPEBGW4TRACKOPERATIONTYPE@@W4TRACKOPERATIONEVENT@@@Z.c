/*
 * XREFs of ?OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x180063DB0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_InsertItem @ 0x180057A78 (DSA_InsertItem.c)
 *     DSA_Create @ 0x180057BD4 (DSA_Create.c)
 *     ?s_CompareOperationID@CTrackEvents@@CAHPEBUTRACKEDOPERATION@@0_J@Z @ 0x180064260 (-s_CompareOperationID@CTrackEvents@@CAHPEBUTRACKEDOPERATION@@0_J@Z.c)
 *     McTemplateU0zqq_EventWriteTransfer @ 0x1800643F0 (McTemplateU0zqq_EventWriteTransfer.c)
 *     DSA_DeleteItem @ 0x180072524 (DSA_DeleteItem.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPerfTrackProvider::OperationEvent(__int64 a1, const WCHAR *a2, int a3, int a4)
{
  HDSA v8; // rax
  int v9; // ecx
  int v10; // edi
  int v11; // r12d
  __int64 v12; // rcx
  const struct TRACKEDOPERATION *v13; // rdx
  _DWORD *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  bool v18; // zf
  int *v19; // rax
  int v20; // r9d
  const WCHAR *pitem; // [rsp+30h] [rbp-38h] BYREF
  int v22; // [rsp+38h] [rbp-30h]
  int v23; // [rsp+3Ch] [rbp-2Ch]
  int v24; // [rsp+88h] [rbp+20h]

  if ( a4 )
  {
    if ( a4 != 1 )
      goto LABEL_18;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0zqq_EventWriteTransfer(
        a1,
        (unsigned int)&ShellTraceId_CTrackEvents_OperationEventEnd,
        (_DWORD)a2,
        a3,
        1);
  }
  else if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0zqq_EventWriteTransfer(
      a1,
      (unsigned int)&ShellTraceId_CTrackEvents_OperationEventStart,
      (_DWORD)a2,
      a3,
      0);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  if ( *(_DWORD *)(a1 + 72) == 2 && !a4 )
    *(_DWORD *)(a1 + 72) = 0;
  v8 = *(HDSA *)(a1 + 8);
  if ( v8 || (v8 = DSA_Create(16, 10), (*(_QWORD *)(a1 + 8) = v8) != 0LL) )
  {
    v9 = *(_DWORD *)v8;
    v10 = 0;
    pitem = a2;
    v22 = a3;
    v23 = 1;
    v11 = *(_DWORD *)v8;
    v24 = v9;
    while ( 1 )
    {
      if ( v10 >= v11 )
        goto LABEL_14;
      v12 = *(_QWORD *)(a1 + 8);
      v13 = 0LL;
      if ( v12 && v10 >= 0 && v10 < *(_DWORD *)v12 )
        v13 = (const struct TRACKEDOPERATION *)(*(_QWORD *)(v12 + 8) + (unsigned int)(*(_DWORD *)(v12 + 20) * v10));
      if ( !(unsigned int)CTrackEvents::s_CompareOperationID((const struct TRACKEDOPERATION *)&pitem, v13, 0LL) )
        break;
      ++v10;
    }
    if ( v10 == -1 )
    {
LABEL_14:
      if ( !a4 )
        DSA_InsertItem(*(HDSA *)(a1 + 8), 0x7FFFFFFF, &pitem);
      goto LABEL_16;
    }
    v16 = *(_QWORD *)(a1 + 8);
    v17 = 0LL;
    if ( v16 && v10 >= 0 && v10 < *(_DWORD *)v16 )
      v17 = *(_QWORD *)(v16 + 8) + (unsigned int)(*(_DWORD *)(v16 + 20) * v10);
    if ( a4 )
    {
      if ( a3 || (v18 = *(_DWORD *)(v17 + 12) == 1, --*(_DWORD *)(v17 + 12), v18) )
        DSA_DeleteItem(*(HDSA *)(a1 + 8), v10);
    }
    else if ( !a3 )
    {
      ++*(_DWORD *)(v17 + 12);
    }
LABEL_16:
    if ( v24 )
    {
      v15 = *(_DWORD **)(a1 + 8);
      if ( (!v15 || !*v15) && !*(_DWORD *)(a1 + 72) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 80LL))(a1);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
LABEL_18:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    v19 = *(int **)(a1 + 8);
    if ( v19 )
      v20 = *v19;
    else
      v20 = 0;
    McTemplateU0zqq_EventWriteTransfer(
      *(_DWORD *)(a1 + 72),
      (unsigned int)&ShellTraceId_CTrackEvents_OperationQueueInfo,
      (_DWORD)a2,
      v20,
      *(_DWORD *)(a1 + 72));
  }
  if ( a4 == 2 && *(_QWORD *)(a1 + 96) && !StrCmpICW(a2, L"FirstPageDisplayed") )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 96) + 32LL))(
      *(_QWORD *)(a1 + 96),
      *(unsigned int *)(a1 + 116));
  return 0LL;
}
