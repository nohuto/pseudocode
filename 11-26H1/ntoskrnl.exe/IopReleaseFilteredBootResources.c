/*
 * XREFs of IopReleaseFilteredBootResources
 * Callers:
 *     PnpAllocateResources
 * Callees:
 *     ExFreePoolWithTag
 *     PipClearDevNodeFlags
 *     PnpNeedToReleaseBootResources
 *     PnpReleaseBootResourcesForFilteredRequirements
 *     PnpRequestDeviceAction
 */

void __fastcall IopReleaseFilteredBootResources(unsigned __int64 a1, unsigned __int64 a2)
{
  int v2; // edi
  unsigned __int64 v4; // rbx
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rsi
  int v8; // r14d
  void *v9; // rcx
  int v10; // [rsp+80h] [rbp+8h] BYREF

  if ( a1 < a2 )
  {
    v2 = 0;
    v4 = a1;
    do
    {
      if ( (*(_DWORD *)(v4 + 8) & 0x28) == 0 )
      {
        if ( !*(_DWORD *)(v4 + 56) && *(_DWORD *)(v4 + 12) == 4 )
        {
          v5 = *(_CM_PARTIAL_RESOURCE_DESCRIPTOR **)(v4 + 40);
          if ( v5 )
          {
            v6 = *(_QWORD *)v4;
            v10 = 0;
            if ( v6 )
            {
              v7 = *(_QWORD *)(*(_QWORD *)(v6 + 312) + 40LL);
            }
            else
            {
              v7 = 0LL;
            }
            if ( (unsigned int)PnpNeedToReleaseBootResources(v7, v5, &v10) )
            {
              v2 = 1;
              v8 = PnpReleaseBootResourcesForFilteredRequirements((__int64 *)v4);
              PipClearDevNodeFlags(v7, 128);
              if ( v8 < 0 )
              {
                v9 = *(void **)(v4 + 40);
                *(_DWORD *)(v4 + 8) = 16;
                *(_DWORD *)(v4 + 56) = v8;
                ExFreePoolWithTag(v9, 0);
                *(_QWORD *)(v4 + 40) = 0LL;
              }
              *(_QWORD *)(v7 + 416) = 0LL;
            }
            else if ( v10 )
            {
              v2 = 1;
            }
          }
        }
        if ( ((*(_DWORD *)(v4 + 8) & 0x10) != 0 || !*(_QWORD *)(v4 + 40)) && *(_DWORD *)(v4 + 56) != -1073739512 )
        {
          *(_DWORD *)(v4 + 56) = -1073741800;
        }
      }
      v4 += 64LL;
    }
    while ( v4 < a2 );
    if ( v2 )
    {
      PnpRequestDeviceAction(0LL, 0LL, 0LL, 0LL);
    }
  }
}
