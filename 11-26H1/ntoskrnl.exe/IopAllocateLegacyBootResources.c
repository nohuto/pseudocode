/*
 * XREFs of IopAllocateLegacyBootResources
 * Callers:
 *     IopInitializeBootDrivers
 *     PipProcessStartPhase2
 * Callees:
 *     ExFreePoolWithTag
 *     IopAllocateBootResources
 *     IopCombineCmResourceList
 *     IopCreateCmResourceList
 *     PipSetDevNodeFlags
 */

__int64 __fastcall IopAllocateLegacyBootResources(__int64 a1, int a2)
{
  int v3; // r14d
  unsigned int *v4; // rbx
  void *v5; // rdi
  int *v6; // rdi
  __int64 v7; // rsi
  int *v8; // rcx
  PVOID *v9; // rdi
  PVOID v10; // rbx
  _DWORD *v11; // rsi
  void *v13; // [rsp+50h] [rbp+18h] BYREF

  v3 = a1;
  if ( IopInitHalDeviceNode )
  {
    if ( IopInitHalResources )
    {
      v13 = 0LL;
      v4 = (unsigned int *)IopCreateCmResourceList(a1, a1, a2, &v13);
      if ( v4 )
      {
        v5 = v13;
        if ( v13 )
        {
          ExFreePoolWithTag(IopInitHalResources, 0);
        }
        IopInitHalResources = v5;
        v6 = *(int **)(IopInitHalDeviceNode + 544);
        PipSetDevNodeFlags(IopInitHalDeviceNode, 0x40u);
        IopAllocateBootResources(1, *(_QWORD *)(IopInitHalDeviceNode + 32), v4);
        v7 = IopInitHalDeviceNode;
        v8 = *(int **)(IopInitHalDeviceNode + 544);
        if ( v8 && v8 != v6 )
        {
          ExFreePoolWithTag(v8, 0);
          v7 = IopInitHalDeviceNode;
          *(_QWORD *)(IopInitHalDeviceNode + 544) = 0LL;
        }
        *(_QWORD *)(v7 + 544) = IopCombineCmResourceList(v6, (int *)v4);
        if ( v6 )
        {
          ExFreePoolWithTag(v6, 0);
          ExFreePoolWithTag(v4, 0);
        }
      }
    }
  }
  v9 = 0LL;
LABEL_12:
  v10 = IopInitReservedResourceList;
  while ( v10 )
  {
    v11 = (_DWORD *)*((_QWORD *)v10 + 2);
    if ( v11[1] == v3 && v11[2] == a2 )
    {
      IopAllocateBootResources(4, *((_QWORD *)v10 + 1), *((unsigned int **)v10 + 2));
      if ( !*((_QWORD *)v10 + 1) )
      {
        ExFreePoolWithTag(v11, 0);
      }
      if ( v9 )
      {
        *v9 = *(PVOID *)v10;
      }
      else
      {
        IopInitReservedResourceList = *(PVOID *)v10;
      }
      ExFreePoolWithTag(v10, 0);
      if ( !v9 )
      {
        goto LABEL_12;
      }
      v10 = *v9;
    }
    else
    {
      v9 = (PVOID *)v10;
      v10 = *(PVOID *)v10;
    }
  }
  return 0LL;
}
