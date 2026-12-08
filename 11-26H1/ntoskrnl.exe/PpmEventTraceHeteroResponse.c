/*
 * XREFs of PpmEventTraceHeteroResponse
 * Callers:
 *     PpmCheckComputeHeteroResponse
 *     PpmCheckComputeMultiClassHeteroResponse
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     PpmEventAddAffinityMaskAsSubset
 */

void PpmEventTraceHeteroResponse(__int64 a1, ULONGLONG a2, ULONGLONG a3, ...)
{
  struct _EVENT_DATA_DESCRIPTOR *UserData; // rdi
  unsigned int v7; // ecx
  char v8; // al
  unsigned int v9; // eax
  __int64 v10; // r10
  unsigned int v11; // r9d
  unsigned int v12; // r8d
  __int16 v13; // dx
  __int64 v14; // rax
  int v15; // r8d
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  unsigned int v25; // r9d
  unsigned int v26; // r8d
  __int64 v27; // rcx
  __int64 v28; // [rsp+40h] [rbp-49h] BYREF
  __int64 v29; // [rsp+48h] [rbp-41h] BYREF
  char v30[4]; // [rsp+50h] [rbp-39h] BYREF
  unsigned int v31; // [rsp+54h] [rbp-35h] BYREF
  int v32; // [rsp+58h] [rbp-31h] BYREF
  char v33[64]; // [rsp+60h] [rbp-29h] BYREF
  unsigned __int64 v34; // [rsp+F8h] [rbp+6Fh] BYREF
  __int64 v35; // [rsp+100h] [rbp+77h] BYREF
  va_list va2; // [rsp+108h] [rbp+7Fh] BYREF
  va_list va; // [rsp+F8h] [rbp+6Fh]
  va_list va1; // [rsp+100h] [rbp+77h]

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v34 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v35 = va_arg(va2, _QWORD);
  UserData = PpmEventPerfCheckData;
  v32 = 0;
  v31 = 0;
  HIDWORD(v29) = 0;
  if ( PpmEventPerfCheckData )
  {
    LOBYTE(v28) = 0;
    LOWORD(v29) = 0;
    WORD2(v28) = 0;
    if ( PpmEtwRegistered )
    {
      if ( EtwEventEnabled(PpmEtwHandle, &PPM_ETW_HETERO_RESPONSE) )
      {
        v7 = *(unsigned __int16 *)(a1 + 8);
        v8 = *(_BYTE *)(a1 + 1156);
        WORD2(v28) = *(_WORD *)(a1 + 8);
        LOBYTE(v28) = v8;
        if ( v34 > 1 )
        {
          v25 = v7;
          v26 = 0;
          if ( (_WORD)v7 )
          {
            do
            {
              v27 = v26++;
              *(_QWORD *)(a3 + 8 * v27) /= v34;
            }
            while ( v26 < v25 );
          }
        }
        v9 = *(unsigned __int8 *)(a1 + 10);
        LOWORD(v29) = 0;
        if ( (unsigned __int8)v9 > 1u )
        {
          v10 = *(_QWORD *)(a1 + 1256);
          v11 = v9;
          v12 = 1;
          v13 = 0;
          do
          {
            v14 = v12++;
            v13 += *(_WORD *)(v10 + 624 * v14 + 6);
            LOWORD(v29) = v13;
          }
          while ( v12 < v11 );
        }
        if ( PpmHeteroHgsParkingEnabled )
        {
          LOWORD(v29) = *(_WORD *)(*(_QWORD *)(a1 + 1256) + 630LL);
        }
        PpmEventAddAffinityMaskAsSubset(
          0LL,
          (struct _KAFFINITY_EX *)(a1 + 16),
          (__int64)v30,
          (__int64)v33,
          (__int64)UserData,
          &v32,
          &v31,
          (unsigned int *)&v29 + 1,
          v28,
          v29);
        v15 = HIDWORD(v29);
        v16 = 2LL * HIDWORD(v29);
        *(&UserData->Ptr + v16) = (ULONGLONG)&v28 + 4;
        *((_QWORD *)&UserData->Size + v16) = 2LL;
        v17 = (unsigned int)(v15 + 1);
        LODWORD(v16) = WORD2(v28);
        UserData[v17].Ptr = a2;
        UserData[v17].Reserved = 0;
        UserData[v17].Size = 4 * v16;
        LODWORD(v16) = WORD2(v28);
        v18 = (unsigned int)(v15 + 2);
        UserData[v18].Ptr = a3;
        UserData[v18].Size = 8 * v16;
        UserData[v18].Reserved = 0;
        v19 = (unsigned int)(v15 + 3);
        UserData[v19].Ptr = (ULONGLONG)va;
        *(_QWORD *)&UserData[v19].Size = 8LL;
        v20 = (unsigned int)(v15 + 4);
        UserData[v20].Ptr = a1 + 1154;
        *(_QWORD *)&UserData[v20].Size = 1LL;
        v21 = (unsigned int)(v15 + 5);
        UserData[v21].Ptr = (ULONGLONG)&v28;
        *(_QWORD *)&UserData[v21].Size = 1LL;
        v22 = (unsigned int)(v15 + 6);
        UserData[v22].Ptr = (ULONGLONG)va1;
        *(_QWORD *)&UserData[v22].Size = 2LL;
        v23 = (unsigned int)(v15 + 7);
        UserData[v23].Ptr = (ULONGLONG)&v29;
        *(_QWORD *)&UserData[v23].Size = 2LL;
        v24 = (unsigned int)(v15 + 8);
        UserData[v24].Ptr = (ULONGLONG)va2;
        *(_QWORD *)&UserData[v24].Size = 4LL;
        EtwWriteEx(PpmEtwHandle, &PPM_ETW_HETERO_RESPONSE, 0LL, 0, 0LL, 0LL, v15 + 9, UserData);
      }
    }
  }
}
