/*
 * XREFs of ?SmHighMemPriorityWatchdogWorker@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SmStPrioritizeRegionsStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_SMST_PRIORITIZE_REGIONS_CTX@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     SmKmStoreDereference
 *     SmKmStoreReferenceEx
 *     SmQuerySystemInformation
 */

__int64 __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmHighMemPriorityWatchdogWorker(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rax
  unsigned int v7; // edi
  __int64 v8; // rax
  __int64 v9; // rbx
  unsigned __int64 v10; // [rsp+20h] [rbp-78h] BYREF
  _OWORD v11[3]; // [rsp+28h] [rbp-70h] BYREF
  __int64 v12; // [rsp+58h] [rbp-40h]

  v2 = a1 - 2080;
  memset(v11, 0, sizeof(v11));
  v12 = 0LL;
  if ( (int)SmQuerySystemInformation(a1 - 2080, a2, v11) >= 0 )
  {
    v5 = 128000LL;
    if ( *(_QWORD *)&v11[0] <= 0x51400000uLL )
    {
      v5 = 15360LL;
    }
    v6 = 3 * (*(_QWORD *)&v11[0] / 0x14000uLL);
    if ( v6 >= v5 )
    {
      v6 = v5;
    }
    v7 = 0;
    v10 = v6;
    do
    {
      v8 = SmKmStoreReferenceEx(v2, v7);
      v9 = v8;
      if ( v8 )
      {
        if ( *(_BYTE *)(v8 + 2471) != 1 )
        {
          SMKM_STORE<SM_TRAITS>::SmStPrioritizeRegionsStore(v8, (__int64 *)&v10);
        }
        SmKmStoreDereference(v2, *(_DWORD *)(v9 + 2464));
      }
      ++v7;
    }
    while ( v7 < 0x400 );
  }
  _InterlockedExchange64((volatile __int64 *)(a1 + 24), 0LL);
  return guard_dispatch_icall_no_overrides(v2, 0LL, 8LL);
}
