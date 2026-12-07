/*
 * XREFs of PpmEventHgsContainmentGroupInfo
 * Callers:
 *     PpmEventTraceControlCallback
 *     PpmHeteroHgsRegisterContainmentGroups
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

void __fastcall PpmEventHgsContainmentGroupInfo(__int64 a1, char a2)
{
  const EVENT_DESCRIPTOR *v3; // rbx
  _DWORD *v4; // rsi
  SIZE_T v5; // rdx
  char *Pool2; // rdi
  int v7; // r11d
  __int64 v8; // r10
  ULONG UserDataCount; // r9d
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rcx
  ULONGLONG v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // [rsp+40h] [rbp-C0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData[10]; // [rsp+50h] [rbp-B0h] BYREF

  v16 = 0;
  if ( (PpmHeteroHgsContainmentState & 4) != 0 )
  {
    v3 = (const EVENT_DESCRIPTOR *)PPM_ETW_WPS_CONTAINMENT_GROUP_INFO_RUNDOWN;
    if ( !a2 )
    {
      v3 = &PPM_ETW_WPS_CONTAINMENT_GROUP_INFO;
    }
    if ( PpmEtwRegistered )
    {
      if ( EtwEventEnabled(PpmEtwHandle, v3) )
      {
        v4 = *(_DWORD **)(a1 + 1240);
        v5 = (unsigned int)(14 * *v4);
        v16 = *v4;
        Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v5, 'eMPP');
        if ( Pool2 )
        {
          *(_QWORD *)&UserData[0].Size = 4LL;
          v7 = 0;
          UserData[0].Ptr = (ULONGLONG)&v16;
          v8 = 0LL;
          UserDataCount = 1;
          do
          {
            v10 = 14 * v8;
            v11 = UserDataCount;
            v12 = UserDataCount + 1;
            v13 = (ULONGLONG)&Pool2[14 * v8];
            *(_DWORD *)v13 = v7++;
            UserData[v11].Ptr = v13;
            *(_QWORD *)&UserData[v11].Size = 1LL;
            *(_WORD *)(v13 + 4) = *((_WORD *)v4 + v8 + 4);
            *(_QWORD *)&UserData[v12].Size = 1LL;
            UserData[v12].Ptr = (ULONGLONG)&Pool2[14 * v8 + 4];
            v14 = 66 * v8++;
            *(_QWORD *)(v13 + 6) = *(_QWORD *)&v4[v14 + 6];
            v15 = UserDataCount + 2;
            UserDataCount += 3;
            v15 *= 2LL;
            *(&UserData[0].Ptr + v15) = (ULONGLONG)&Pool2[v10 + 6];
            *((_QWORD *)&UserData[0].Size + v15) = 8LL;
          }
          while ( v7 < 3 );
          EtwWriteEx(PpmEtwHandle, v3, 0LL, 0, 0LL, 0LL, UserDataCount, UserData);
          ExFreePoolWithTag(Pool2, 'eMPP');
        }
      }
    }
  }
}
