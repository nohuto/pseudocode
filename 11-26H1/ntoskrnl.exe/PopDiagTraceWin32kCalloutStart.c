/*
 * XREFs of PopDiagTraceWin32kCalloutStart
 * Callers:
 *     PopInvokeWin32Callout
 *     PopNotifyConsoleUserPresent
 *     PopPowerAggregatorNotifyCsStateExited
 * Callees:
 *     EtwEventEnabled
 *     EtwWrite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

void __fastcall PopDiagTraceWin32kCalloutStart(int a1, __int64 a2, unsigned __int8 a3, char a4, int *a5)
{
  int v8; // ecx
  int v9; // ecx
  const EVENT_DESCRIPTOR *v10; // r14
  SIZE_T v11; // rbx
  ULONG v12; // esi
  struct _EVENT_DATA_DESCRIPTOR *UserData; // rbx
  int *v14; // rax
  int v15; // eax
  int v16; // edi
  int v17; // edi
  __int64 v18; // rcx
  __int64 *v19; // rax
  _DWORD *v20; // rcx
  __int64 v21; // rcx
  char v22; // [rsp+30h] [rbp-38h] BYREF
  char v23; // [rsp+31h] [rbp-37h] BYREF
  char v24; // [rsp+32h] [rbp-36h] BYREF
  int v25; // [rsp+34h] [rbp-34h] BYREF
  BOOL v26; // [rsp+38h] [rbp-30h] BYREF
  int v27; // [rsp+3Ch] [rbp-2Ch] BYREF
  int v28; // [rsp+40h] [rbp-28h] BYREF
  int v29; // [rsp+44h] [rbp-24h] BYREF
  int v30; // [rsp+48h] [rbp-20h] BYREF
  int v31; // [rsp+4Ch] [rbp-1Ch] BYREF
  __int64 v32; // [rsp+50h] [rbp-18h] BYREF
  __int64 v33; // [rsp+B8h] [rbp+50h] BYREF

  v33 = a2;
  v25 = 0;
  v32 = 0LL;
  v24 = 0;
  v30 = 0;
  v22 = 0;
  v23 = 0;
  v29 = 0;
  v31 = 0;
  v27 = 0;
  v26 = 0;
  v28 = 0;
  if ( !a2 )
  {
    return;
  }
  v8 = a1 - 3;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( !v9 )
    {
      v12 = 8;
      v10 = (const EVENT_DESCRIPTOR *)POP_ETW_EVENT_WIN32_STATE_CALLOUT_START;
      v11 = 128LL;
      goto LABEL_7;
    }
    if ( v9 != 1 )
    {
      return;
    }
    v10 = &POP_ETW_EVENT_WIN32_INFO_CALLOUT_START;
  }
  else
  {
    v10 = (const EVENT_DESCRIPTOR *)POP_ETW_EVENT_WIN32_EVENT_CALLOUT_START;
  }
  v11 = 96LL;
  v12 = 6;
LABEL_7:
  if ( PopDiagHandleRegistered && EtwEventEnabled(PopDiagHandle, v10) )
  {
    UserData = (struct _EVENT_DATA_DESCRIPTOR *)ExAllocatePool2(POOL_FLAG_PAGED, v11, 'PEVT');
    UserData->Ptr = (ULONGLONG)&v33;
    *(_QWORD *)&UserData->Size = 8LL;
    v25 = a3;
    UserData[1].Ptr = (ULONGLONG)&v25;
    *(_QWORD *)&UserData[1].Size = 1LL;
    v26 = a4 != 0;
    UserData[2].Ptr = (ULONGLONG)&v26;
    v14 = a5;
    *(_QWORD *)&UserData[2].Size = 1LL;
    if ( v14 )
    {
      v15 = *v14;
    }
    else
    {
      v15 = -1;
    }
    v27 = v15;
    UserData[3].Ptr = (ULONGLONG)&v27;
    *(_QWORD *)&UserData[3].Size = 4LL;
    v16 = a1 - 3;
    if ( v16 )
    {
      v17 = v16 - 1;
      if ( !v17 )
      {
        v20 = (_DWORD *)v33;
        v28 = *(_DWORD *)(v33 + 20);
        UserData[4].Ptr = (ULONGLONG)&v28;
        *(_QWORD *)&UserData[4].Size = 4LL;
        v29 = v20[6];
        UserData[5].Ptr = (ULONGLONG)&v29;
        *(_QWORD *)&UserData[5].Size = 4LL;
        v30 = v20[7];
        UserData[6].Ptr = (ULONGLONG)&v30;
        *(_QWORD *)&UserData[6].Size = 4LL;
        v31 = v20[8];
        UserData[7].Ptr = (ULONGLONG)&v31;
        *(_QWORD *)&UserData[7].Size = 4LL;
LABEL_16:
        EtwWrite(PopDiagHandle, v10, 0LL, v12, UserData);
        if ( UserData )
        {
          ExFreePoolWithTag(UserData, 'PEVT');
        }
        return;
      }
      if ( v17 != 1 )
      {
        goto LABEL_16;
      }
      v18 = v33;
      v22 = *(_BYTE *)(v33 + 16);
      UserData[4].Ptr = (ULONGLONG)&v22;
      *(_QWORD *)&UserData[4].Size = 1LL;
      v23 = *(_BYTE *)(v18 + 20);
      v19 = (__int64 *)&v23;
      *(_QWORD *)&UserData[5].Size = 1LL;
    }
    else
    {
      v21 = v33;
      v24 = *(_BYTE *)(v33 + 16);
      UserData[4].Ptr = (ULONGLONG)&v24;
      *(_QWORD *)&UserData[4].Size = 1LL;
      v32 = *(_QWORD *)(v21 + 24);
      v19 = &v32;
      *(_QWORD *)&UserData[5].Size = 8LL;
    }
    UserData[5].Ptr = (ULONGLONG)v19;
    goto LABEL_16;
  }
}
