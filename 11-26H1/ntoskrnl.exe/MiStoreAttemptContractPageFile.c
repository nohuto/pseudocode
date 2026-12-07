/*
 * XREFs of MiStoreAttemptContractPageFile
 * Callers:
 *     MiStoreEvictThread
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KeInsertQueueApc
 *     KeWaitForSingleObject
 *     memset_0
 *     MiStoreCheckContractPageFile
 */

void __fastcall MiStoreAttemptContractPageFile(__int64 a1)
{
  _EX_RUNDOWN_REF *v2; // rsi
  __int128 Object; // [rsp+30h] [rbp-49h] BYREF
  char *v4; // [rsp+40h] [rbp-39h]
  __int16 v5; // [rsp+50h] [rbp-29h] BYREF
  char v6; // [rsp+52h] [rbp-27h]
  unsigned __int64 Count; // [rsp+58h] [rbp-21h]
  void (*v8)(__int64, __int64, __int64, __int64, __int64); // [rsp+70h] [rbp-9h]
  __int64 v9; // [rsp+78h] [rbp-1h]
  __int64 (__fastcall *v10)(); // [rsp+80h] [rbp+7h]
  __int64 v11; // [rsp+88h] [rbp+Fh]
  __int16 v12; // [rsp+A0h] [rbp+27h]
  char v13; // [rsp+A2h] [rbp+29h]

  memset_0(&v5, 0, 0x58uLL);
  v2 = *(_EX_RUNDOWN_REF **)(a1 + 224);
  v4 = 0LL;
  Object = 0LL;
  if ( (unsigned int)MiStoreCheckContractPageFile((_DWORD *)a1) )
  {
    if ( ExAcquireRundownProtection_0(v2 + 137) )
    {
      LOWORD(Object) = 0;
      v4 = (char *)&Object + 8;
      BYTE2(Object) = 6;
      *((_QWORD *)&Object + 1) = (char *)&Object + 8;
      DWORD1(Object) = 0;
      Count = v2[136].Count;
      v8 = xHalTimerWatchdogStop;
      v10 = MiStoreContractVirtualPagefileApc;
      v5 = 18;
      v6 = 88;
      v12 = 0;
      v9 = 0LL;
      v11 = a1;
      v13 = 0;
      KeInsertQueueApc((__int64)&v5, (__int64)&Object, 0LL, 0);
      KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
      ExReleaseRundownProtection_0(v2 + 137);
    }
  }
}
