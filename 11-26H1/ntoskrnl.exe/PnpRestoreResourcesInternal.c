/*
 * XREFs of PnpRestoreResourcesInternal
 * Callers:
 *     PnpReallocateResources
 * Callees:
 *     ExFreePoolWithTag
 *     IopCommitConfiguration
 *     IopRearrangeReqList
 *     IopResourceRequirementsListToReqList
 *     IopWriteAllocatedResourcesToRegistry
 *     memset_0
 *     PnpCmResourcesToIoResources
 *     PnpDetermineResourceListSize
 *     PnpFindBestConfiguration
 *     PnpFreeResourceRequirementsForAssignTable
 */

__int64 __fastcall PnpRestoreResourcesInternal(__int64 a1)
{
  __int64 v2; // rcx
  unsigned int *v3; // rdx
  _DWORD *v5; // rbx
  int BestConfiguration; // edi
  __int64 v7; // rbx
  struct _CM_RESOURCE_LIST *v8; // rbx
  ULONG v9; // eax
  __int128 v10; // [rsp+20h] [rbp-58h] BYREF
  __int64 v11; // [rsp+30h] [rbp-48h] BYREF
  int v12; // [rsp+3Ch] [rbp-3Ch]
  PVOID v13; // [rsp+48h] [rbp-30h]
  __int64 v14; // [rsp+50h] [rbp-28h] BYREF
  PVOID P; // [rsp+58h] [rbp-20h]
  PVOID v16; // [rsp+60h] [rbp-18h]
  _BYTE v17[8]; // [rsp+70h] [rbp-8h] BYREF

  memset_0(&v11, 0, 0x40uLL);
  v3 = *(unsigned int **)(a1 + 416);
  v10 = 0LL;
  if ( !v3 )
  {
    return 0LL;
  }
  v5 = PnpCmResourcesToIoResources(v2, v3, 0);
  if ( !v5 )
  {
    return 3221225626LL;
  }
  memset_0(&v11, 0, 0x40uLL);
  v11 = *(_QWORD *)(a1 + 32);
  v13 = v5;
  v12 = 4;
  BestConfiguration = IopResourceRequirementsListToReqList((__int64)&v11, &v14);
  if ( BestConfiguration >= 0 && (v7 = v14) != 0 )
  {
    IopRearrangeReqList(v14);
    if ( !*(_QWORD *)(v7 + 24) )
    {
      PnpFreeResourceRequirementsForAssignTable((unsigned __int64)&v11, (unsigned __int64)v17);
      return 3221225858LL;
    }
    BestConfiguration = PnpFindBestConfiguration((__int64)&v11, 1u, (__int64 **)&v10);
    PnpFreeResourceRequirementsForAssignTable((unsigned __int64)&v11, (unsigned __int64)v17);
    if ( BestConfiguration >= 0 )
    {
      BestConfiguration = IopCommitConfiguration((_QWORD **)&v10);
    }
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    if ( v16 )
    {
      ExFreePoolWithTag(v16, 0);
    }
    v8 = *(struct _CM_RESOURCE_LIST **)(a1 + 416);
    v9 = PnpDetermineResourceListSize(v8);
    IopWriteAllocatedResourcesToRegistry(a1, v8, v9);
  }
  else
  {
    ExFreePoolWithTag(v13, 0);
  }
  return (unsigned int)BestConfiguration;
}
