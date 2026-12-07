/*
 * XREFs of PpmEventComputeEnergy
 * Callers:
 *     PpmCheckComputeEnergy
 * Callees:
 *     __security_check_cookie
 *     EtwpLevelKeywordEnabled
 *     EtwWriteEx
 */

void __fastcall PpmEventComputeEnergy(int a1, __int64 a2)
{
  const GUID *ActivityId; // r9
  __int64 v3; // rcx
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-38h] BYREF
  __int64 *v5; // [rsp+50h] [rbp-28h]
  __int64 v6; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+80h] [rbp+8h] BYREF
  __int64 v8; // [rsp+88h] [rbp+10h] BYREF

  v8 = a2;
  v7 = a1;
  ActivityId = 0LL;
  if ( PpmEtwRegistered && PpmEtwHandle )
  {
    if ( (v3 = *(_QWORD *)(PpmEtwHandle + 32), *(_DWORD *)(v3 + 96))
      && (unsigned __int8)(*(_BYTE *)(v3 + 100) - 1) > 2u
      && (*(_DWORD *)(v3 + 112) & 0x100LL) != 0
      && (*(_QWORD *)(v3 + 120) & 0x100LL) == *(_QWORD *)(v3 + 120)
      || *(_WORD *)(PpmEtwHandle + 102) && EtwpLevelKeywordEnabled(*(_QWORD *)(PpmEtwHandle + 40) + 96LL, 4u, 256LL) )
    {
      UserData.Ptr = (ULONGLONG)&v7;
      *(_QWORD *)&UserData.Size = 4LL;
      v5 = &v8;
      v6 = 8LL;
      EtwWriteEx(PpmEtwHandle, &PPM_ETW_COMPUTE_ENERGY, 0LL, (ULONG)ActivityId, ActivityId, ActivityId, 2u, &UserData);
    }
  }
}
