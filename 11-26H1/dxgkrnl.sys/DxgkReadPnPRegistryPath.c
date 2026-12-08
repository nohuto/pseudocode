/*
 * XREFs of ?DxgkReadPnPRegistryPath@@YAJPEAVDXGADAPTER@@IW4_DXGK_PNP_KEY_TYPE@@PEAGPEAI@Z
 * Callers:
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 * Callees:
 *     ?GetNumDifferentPhysicalAdapters@DXGADAPTER@@QEBAIXZ
 *     DpiGetPnpRegistryKeyName
 *     RtlCopyToUser
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall DxgkReadPnPRegistryPath(
        DXGADAPTER *a1,
        unsigned int a2,
        int a3,
        volatile void *a4,
        unsigned int *a5)
{
  __int64 v6; // rsi
  __int64 v7; // rbx
  unsigned int NumDifferentPhysicalAdapters; // eax
  unsigned int v10; // edx
  __int64 ULongFromUser; // rdi
  int PnpRegistryKeyName; // eax
  unsigned int v14; // ebx
  volatile void **v15; // rsi
  unsigned int v16; // ebx
  unsigned __int16 *v17; // [rsp+28h] [rbp-30h] BYREF

  v6 = a3;
  v7 = a2;
  NumDifferentPhysicalAdapters = DXGADAPTER::GetNumDifferentPhysicalAdapters(a1);
  if ( v10 >= NumDifferentPhysicalAdapters )
  {
    WdLogSingleEntry1(3LL, (unsigned int)v7);
    WdLogGlobalForLineNumber = 2569;
    return 3221225485LL;
  }
  ULongFromUser = (unsigned int)RtlReadULongFromUser((D3DKMT_OFFER_FLAGS *)a5);
  v17 = 0LL;
  PnpRegistryKeyName = DpiGetPnpRegistryKeyName(*(_QWORD *)(352 * v7 + *((_QWORD *)a1 + 388) + 8), v6, (__int64 *)&v17);
  v14 = PnpRegistryKeyName;
  if ( PnpRegistryKeyName < 0 )
  {
    WdLogSingleEntry2(3LL, v6, PnpRegistryKeyName);
    WdLogGlobalForLineNumber = 2593;
    return v14;
  }
  v15 = (volatile void **)v17;
  v16 = (*v17 >> 1) + 1;
  RtlWriteULongToUser(a5, v16);
  if ( a4 )
  {
    if ( (unsigned int)ULongFromUser < v16 )
    {
      WdLogSingleEntry2(3LL, ULongFromUser, v16);
      WdLogGlobalForLineNumber = 2624;
      return 3221225507LL;
    }
    RtlCopyToUser(a4, v15[1], 2LL * v16);
  }
  return 0LL;
}
