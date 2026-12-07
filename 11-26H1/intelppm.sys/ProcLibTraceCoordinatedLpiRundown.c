/*
 * XREFs of ProcLibTraceCoordinatedLpiRundown
 * Callers:
 *     ProcLibTraceControlCallback
 * Callees:
 *     <none>
 */

void __fastcall ProcLibTraceCoordinatedLpiRundown(__int64 a1)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // r14
  _EVENT_DATA_DESCRIPTOR *Pool2; // rax
  _EVENT_DATA_DESCRIPTOR *UserData; // rbx
  char *v6; // rsi
  unsigned int v7; // ecx
  __int64 v8; // r9
  __int64 v9; // rcx
  char *v10; // r8
  __int64 v11; // rcx
  unsigned __int64 v12; // rax

  if ( EtwEventEnabled(ProcLibEtwHandle, &PPM_ETW_PROCESSOR_CONTAINER_LPI_STATES) )
  {
    v2 = *(_QWORD *)(a1 + 16);
    if ( v2 )
    {
      v3 = *(unsigned int *)(v2 + 16);
      Pool2 = (_EVENT_DATA_DESCRIPTOR *)ExAllocatePool2(
                                          POOL_FLAG_PAGED,
                                          16LL * (unsigned int)(2 * v3 + 4),
                                          (ULONG)1919119952);
      UserData = Pool2;
      if ( Pool2 )
      {
        v6 = 0LL;
        v7 = *(unsigned __int16 *)(a1 + 2);
        Pool2->Ptr = *(_QWORD *)(a1 + 8);
        *(_QWORD *)&Pool2->Size = v7;
        Pool2[1].Ptr = v2;
        *(_QWORD *)&Pool2[1].Size = 4LL;
        Pool2[2].Ptr = v2 + 8;
        *(_QWORD *)&Pool2[2].Size = 8LL;
        Pool2[3].Ptr = v2 + 16;
        *(_QWORD *)&Pool2[3].Size = 4LL;
        if ( (_DWORD)v3 )
        {
          v6 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 60 * v3, (ULONG)1919119952);
          if ( !v6 )
          {
            goto LABEL_9;
          }
          v8 = 0LL;
          do
          {
            v9 = (unsigned int)(2 * v8 + 4);
            v10 = &v6[60 * (unsigned int)v8];
            *(_DWORD *)v10 = *(_DWORD *)(v2 + 80 * v8 + 24);
            *((_DWORD *)v10 + 1) = *(_DWORD *)(v2 + 80 * v8 + 28);
            *((_DWORD *)v10 + 2) = *(_DWORD *)(v2 + 80 * v8 + 32);
            *((_DWORD *)v10 + 3) = *(_DWORD *)(v2 + 80 * v8 + 36);
            *((_DWORD *)v10 + 4) = *(_DWORD *)(v2 + 80 * v8 + 40);
            *((_DWORD *)v10 + 5) = *(_DWORD *)(v2 + 80 * v8 + 44);
            *((_QWORD *)v10 + 3) = *(_QWORD *)(v2 + 80 * v8 + 48);
            *((_DWORD *)v10 + 8) = *(_DWORD *)(v2 + 80 * v8 + 56);
            *(_QWORD *)(v10 + 36) = *(_QWORD *)(v2 + 80 * v8 + 60);
            *((_DWORD *)v10 + 11) = *(_DWORD *)(v2 + 80 * v8 + 68);
            *((_QWORD *)v10 + 6) = *(_QWORD *)(v2 + 80 * v8 + 72);
            *((_DWORD *)v10 + 14) = *(_DWORD *)(v2 + 80 * v8 + 80);
            UserData[v9].Ptr = (unsigned __int64)v10;
            *(_QWORD *)&UserData[v9].Size = 60LL;
            LODWORD(v10) = *(unsigned __int16 *)(v2 + 80 * v8 + 90);
            v11 = (unsigned int)(2 * v8 + 5);
            v12 = *(_QWORD *)(v2 + 80 * v8 + 96);
            v8 = (unsigned int)(v8 + 1);
            UserData[v11].Ptr = v12;
            *(_QWORD *)&UserData[v11].Size = (unsigned int)v10;
          }
          while ( (unsigned int)v8 < (unsigned int)v3 );
        }
        EtwWrite(ProcLibEtwHandle, &PPM_ETW_PROCESSOR_CONTAINER_LPI_STATES, 0LL, (ULONG)(2 * v3 + 4), UserData);
LABEL_9:
        ExFreePoolWithTag(UserData, (ULONG)1919119952);
        if ( v6 )
        {
          ExFreePoolWithTag(v6, (ULONG)1919119952);
        }
      }
    }
  }
}
