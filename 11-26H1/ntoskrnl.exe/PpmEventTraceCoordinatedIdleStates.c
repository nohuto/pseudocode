/*
 * XREFs of PpmEventTraceCoordinatedIdleStates
 * Callers:
 *     PpmEventTraceControlCallback
 * Callees:
 *     EtwEventEnabled
 *     EtwWrite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

void PpmEventTraceCoordinatedIdleStates()
{
  __int64 v0; // rsi
  unsigned int v1; // edi
  struct _EVENT_DATA_DESCRIPTOR *Pool2; // rax
  struct _EVENT_DATA_DESCRIPTOR *UserData; // rbx
  unsigned int v4; // r9d
  __int64 v5; // r8
  ULONG v6; // edi
  struct _EVENT_DATA_DESCRIPTOR *v7; // r8
  int v8; // edx
  __int64 v9; // r11
  __int64 v10; // rcx
  const wchar_t *v11; // r10
  int v12; // eax
  unsigned int v13; // [rsp+40h] [rbp+8h] BYREF

  v13 = 0;
  if ( PpmEtwRegistered && EtwEventEnabled(PpmEtwHandle, &PPM_ETW_COORDINATED_IDLE_RUNDOWN) )
  {
    v0 = PpmPlatformStates;
    v1 = PpmPlatformStates ? *(_DWORD *)PpmPlatformStates : 0;
    v13 = v1;
    Pool2 = (struct _EVENT_DATA_DESCRIPTOR *)ExAllocatePool2(POOL_FLAG_PAGED, 44 * v1 + 16, 'eMPP');
    UserData = Pool2;
    if ( Pool2 )
    {
      *(_QWORD *)&Pool2->Size = 4LL;
      v4 = 0;
      v5 = (2 * v1) | 1;
      v6 = (2 * v1) | 1;
      v7 = &Pool2[v5];
      for ( Pool2->Ptr = (ULONGLONG)&v13; v4 < v13; UserData[v8 + 2].Reserved = 0 )
      {
        v8 = 2 * v4;
        v9 = 448LL * v4;
        v10 = 2 * v4 + 1;
        LODWORD(v7->Ptr) = *(_DWORD *)(v0 + v9 + 72);
        HIDWORD(v7->Ptr) = *(_DWORD *)(v0 + v9 + 76);
        v7->Size = *(unsigned __int8 *)(v0 + v9 + 121);
        UserData[v10].Ptr = (ULONGLONG)v7;
        *(_QWORD *)&UserData[v10].Size = 12LL;
        v11 = *(const wchar_t **)(v0 + v9 + 400);
        if ( v11 )
        {
          v12 = *(unsigned __int16 *)(v0 + v9 + 394);
        }
        else
        {
          v12 = 28;
          v11 = L"<unspecified>";
        }
        UserData[v8 + 2].Ptr = (ULONGLONG)v11;
        v7 = (struct _EVENT_DATA_DESCRIPTOR *)((char *)v7 + 12);
        UserData[v8 + 2].Size = v12;
        ++v4;
      }
      EtwWrite(PpmEtwHandle, &PPM_ETW_COORDINATED_IDLE_RUNDOWN, 0LL, v6, UserData);
      ExFreePoolWithTag(UserData, 'eMPP');
    }
  }
}
