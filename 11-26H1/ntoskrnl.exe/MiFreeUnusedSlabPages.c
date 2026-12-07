/*
 * XREFs of MiFreeUnusedSlabPages
 * Callers:
 *     MiPartitionPeriodicTick
 * Callees:
 *     __security_check_cookie
 *     KeGenericCallDpcEx
 *     memset_0
 *     MiCheckMdlSlabFragmentation
 *     MiDemoteSlabEntries
 *     MiFreeSlabEntries
 *     MiGetSlabCurrentTime
 *     MiLogSlabEntriesDemote
 *     MiSlabDemotionLowMemoryConditionUpdate
 *     MiSlabUpdateRecentFailure
 */

void __fastcall MiFreeUnusedSlabPages(__int64 a1)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 v3; // rbp
  unsigned __int64 i; // rsi
  unsigned int j; // ebx
  __int64 v6; // rsi
  __int64 v7; // rbp
  unsigned int v8; // r14d
  __int64 v9; // rbx
  unsigned __int16 *v10; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v11[80]; // [rsp+28h] [rbp-90h] BYREF
  __int64 v12; // [rsp+78h] [rbp-40h]
  __int64 v13; // [rsp+80h] [rbp-38h]

  memset_0(&v10, 0, 0x68uLL);
  v2 = *(_QWORD *)(a1 + 16);
  v3 = v2 + 56320LL * (unsigned __int16)KeNumberNodes;
  while ( v2 < v3 )
  {
    for ( i = v2 + 14752; i < v2 + 16840; i += 232LL )
    {
      if ( (unsigned int)MiFreeSlabEntries(a1, i, 0) )
      {
        goto LABEL_8;
      }
    }
    v2 += 56320LL;
  }
LABEL_8:
  for ( j = 0; j < (unsigned __int16)KeNumberNodes; ++j )
  {
    v6 = 56320LL * j;
    v7 = v6 + *(_QWORD *)(a1 + 16) + 16376LL;
    v8 = MiCheckMdlSlabFragmentation(v7, 0);
    if ( v8 )
    {
      memset_0(v11, 0, sizeof(v11));
      v10 = (unsigned __int16 *)a1;
      v12 = v7;
      v13 = -1LL;
      KeGenericCallDpcEx((__int64)MiDemoteSlabEntriesDpc, (__int64)&v10);
      *(_QWORD *)(*(_QWORD *)(a1 + 16) + v6 + 56120) = MiGetSlabCurrentTime();
      MiLogSlabEntriesDemote(&v10, v8);
    }
  }
  MiSlabUpdateRecentFailure((ULONG64 *)(a1 + 17088));
  if ( *(_QWORD *)(a1 + 22160) )
  {
    if ( *(_QWORD *)(a1 + 23512) )
    {
      MiSlabDemotionLowMemoryConditionUpdate(a1, 0);
      v9 = *(_QWORD *)(a1 + 22160);
      if ( v9 )
      {
        if ( MiGetSlabCurrentTime() - v9 > 0x1C9C380 )
        {
          MiDemoteSlabEntries(a1, 1u);
        }
      }
    }
  }
}
