/*
 * XREFs of PpmEventTraceProcessorIdle
 * Callers:
 *     PpmEventTraceControlCallback
 * Callees:
 *     EtwEventEnabled
 *     EtwWrite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

void __fastcall PpmEventTraceProcessorIdle(__int64 a1)
{
  __int64 v2; // rdi
  unsigned int v3; // esi
  int v4; // eax
  struct _EVENT_DATA_DESCRIPTOR *Pool2; // rax
  struct _EVENT_DATA_DESCRIPTOR *UserData; // rbx
  ULONG v7; // esi
  unsigned int v8; // edx
  unsigned int v9; // r9d
  struct _EVENT_DATA_DESCRIPTOR *v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r10
  __int64 v13; // rax
  const wchar_t *v14; // r11
  int v15; // eax
  __int64 v16; // r8
  __int16 v17; // [rsp+68h] [rbp+38h] BYREF
  unsigned int v18; // [rsp+70h] [rbp+40h] BYREF
  int v19; // [rsp+78h] [rbp+48h] BYREF

  v17 = 0;
  v18 = 0;
  v19 = 0;
  if ( PpmEtwRegistered && EtwEventEnabled(PpmEtwHandle, &PPM_ETW_CURRENT_IDLE_RUNDOWN) )
  {
    v2 = *(_QWORD *)(a1 + 35008);
    if ( v2 )
    {
      v3 = *(_DWORD *)(v2 + 40);
      v18 = v3;
      v4 = *(_DWORD *)(v2 + 44);
    }
    else
    {
      v18 = 0;
      v4 = 0;
      v3 = 0;
    }
    v19 = v4;
    Pool2 = (struct _EVENT_DATA_DESCRIPTOR *)ExAllocatePool2(POOL_FLAG_PAGED, 69 * v3 + 80, 'eMPP');
    UserData = Pool2;
    if ( Pool2 )
    {
      v7 = 2 * v3 + 5;
      v8 = 4;
      v9 = 0;
      v10 = &Pool2[v7];
      v17 = *(unsigned __int8 *)(a1 + 208);
      Pool2->Ptr = (ULONGLONG)&v17;
      *(_QWORD *)&Pool2->Size = 2LL;
      Pool2[1].Ptr = a1 + 209;
      *(_QWORD *)&Pool2[1].Size = 1LL;
      Pool2[2].Ptr = (ULONGLONG)&v19;
      *(_QWORD *)&Pool2[2].Size = 4LL;
      Pool2[3].Ptr = (ULONGLONG)&v18;
      for ( *(_QWORD *)&Pool2[3].Size = 4LL; v9 < v18; UserData[v12].Reserved = 0 )
      {
        v11 = 352LL * v9;
        v12 = v8 + 1;
        LODWORD(v10->Ptr) = *(_DWORD *)(v2 + v11 + 1336);
        HIDWORD(v10->Ptr) = *(_DWORD *)(v2 + v11 + 1340);
        LOBYTE(v10->Size) = *(_BYTE *)(v2 + v11 + 1392);
        *(ULONG *)((char *)&v10->Size + 1) = *(unsigned __int8 *)(v2 + v11 + 1393);
        *(ULONG *)((char *)&v10->Reserved + 1) = *(unsigned __int8 *)(v2 + v11 + 1394);
        *(_DWORD *)((char *)&v10[1].Ptr + 1) = *(unsigned __int8 *)(v2 + v11 + 1395);
        *(_DWORD *)((char *)&v10[1].Ptr + 5) = *(unsigned __int8 *)(v2 + v11 + 1396);
        *(ULONG *)((char *)&v10[1].Size + 1) = *(unsigned __int8 *)(v2 + v11 + 1397);
        *(ULONG *)((char *)&v10[1].Reserved + 1) = *(unsigned __int8 *)(v2 + v11 + 1398);
        *(_DWORD *)((char *)&v10[2].Ptr + 1) = *(unsigned __int8 *)(v2 + v11 + 1399);
        v13 = v8;
        UserData[v13].Ptr = (ULONGLONG)v10;
        *(_QWORD *)&UserData[v13].Size = 37LL;
        v14 = *(const wchar_t **)(v2 + v11 + 1328);
        if ( v14 )
        {
          v15 = *(unsigned __int16 *)(v2 + v11 + 1322);
        }
        else
        {
          v15 = 28;
          v14 = L"<unspecified>";
        }
        UserData[v8 + 1].Ptr = (ULONGLONG)v14;
        v10 = (struct _EVENT_DATA_DESCRIPTOR *)((char *)v10 + 37);
        UserData[v8 + 1].Size = v15;
        v8 += 2;
        ++v9;
      }
      v16 = v8;
      UserData[v16].Ptr = a1 + 35080;
      *(_QWORD *)&UserData[v16].Size = 4LL;
      EtwWrite(PpmEtwHandle, &PPM_ETW_CURRENT_IDLE_RUNDOWN, 0LL, v7, UserData);
      ExFreePoolWithTag(UserData, 'eMPP');
    }
  }
}
