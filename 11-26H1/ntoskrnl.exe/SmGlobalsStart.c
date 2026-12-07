/*
 * XREFs of SmGlobalsStart
 * Callers:
 *     SmInitSystem
 * Callees:
 *     ExCreatePoolInternal
 *     ExDestroyPool
 *     KeRegisterBugCheckReasonCallback
 */

__int64 __fastcall SmGlobalsStart(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  HANDLE v5; // rcx
  UNICODE_STRING v7; // [rsp+30h] [rbp-18h] BYREF
  HANDLE PoolHandle; // [rsp+58h] [rbp+10h] BYREF

  *(_QWORD *)&v7.Length = 1966108LL;
  PoolHandle = 0LL;
  v7.Buffer = L"MemCompression";
  v4 = ExCreatePoolInternal(1u, 16LL, a3, &v7, (unsigned __int64 *)&PoolHandle);
  if ( v4 < 0 )
  {
    v5 = PoolHandle;
  }
  else
  {
    KeRegisterBugCheckReasonCallback(
      &stru_140E27EE0,
      (PKBUGCHECK_REASON_CALLBACK_ROUTINE)SmBugcheckCallback,
      KbCallbackSecondaryDumpData,
      (PUCHAR)"nt!store memory compression");
    *(_QWORD *)(a1 + 1360) = PoolHandle;
    v5 = 0LL;
    *(_OWORD *)(a1 + 1368) = 0LL;
    v4 = 0;
    *(_QWORD *)(a1 + 1376) = *(_QWORD *)(a1 + 1360);
    *(_BYTE *)(a1 + 1368) = 4;
  }
  if ( v5 )
  {
    ExDestroyPool(v5);
  }
  return (unsigned int)v4;
}
