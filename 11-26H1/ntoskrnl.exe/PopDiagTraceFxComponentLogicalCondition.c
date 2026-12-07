/*
 * XREFs of PopDiagTraceFxComponentLogicalCondition
 * Callers:
 *     PopFxIdleWorkerTail
 * Callees:
 *     __security_check_cookie
 *     EtwWriteEx
 */

char __fastcall PopDiagTraceFxComponentLogicalCondition(__int64 a1, int a2, unsigned __int8 a3)
{
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx
  int v8; // [rsp+40h] [rbp-48h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-40h] BYREF
  int *v10; // [rsp+58h] [rbp-30h]
  __int64 v11; // [rsp+60h] [rbp-28h]
  int *v12; // [rsp+68h] [rbp-20h]
  __int64 v13; // [rsp+70h] [rbp-18h]
  __int64 v14; // [rsp+90h] [rbp+8h] BYREF
  int v15; // [rsp+98h] [rbp+10h] BYREF

  v15 = a2;
  v14 = a1;
  v8 = 0;
  if ( PopDiagHandleRegistered )
  {
    LOBYTE(v3) = PopDiagHandle;
    if ( PopDiagHandle )
    {
      if ( (v4 = *(_QWORD *)(PopDiagHandle + 32), *(_DWORD *)(v4 + 96))
        && (unsigned __int8)(*(_BYTE *)(v4 + 100) - 1) > 2u
        && (*(_DWORD *)(v4 + 112) & 0x100LL) != 0
        && (*(_QWORD *)(v4 + 120) & 0x100LL) == *(_QWORD *)(v4 + 120)
        || *(_WORD *)(PopDiagHandle + 102)
        && (v6 = *(_QWORD *)(PopDiagHandle + 40), *(_DWORD *)(v6 + 96))
        && (LOBYTE(v3) = *(_BYTE *)(v6 + 100) - 1, (unsigned __int8)v3 > 2u)
        && (LODWORD(v3) = *(_DWORD *)(v6 + 112), (v3 & 0x100) != 0)
        && (v5 = *(_QWORD *)(v6 + 120), v3 = v5 & 0x100, v3 == v5) )
      {
        v8 = a3;
        UserData.Ptr = (ULONGLONG)&v14;
        v10 = &v15;
        v12 = &v8;
        *(_QWORD *)&UserData.Size = 8LL;
        v11 = 4LL;
        v13 = 4LL;
        LOBYTE(v3) = EtwWriteEx(PopDiagHandle, &POP_ETW_EVENT_COMPONENT_CONDITION, 0LL, 1u, 0LL, 0LL, 3u, &UserData);
      }
    }
  }
  return v3;
}
