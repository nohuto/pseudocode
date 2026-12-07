/*
 * XREFs of PopEtEnergyTrackerFindDxgAdapters
 * Callers:
 *     PopEtEnergyTrackerCreate
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

void __fastcall PopEtEnergyTrackerFindDxgAdapters(__int64 a1)
{
  unsigned int v2; // esi
  char *Pool2; // rbx
  int i; // edi
  int v5; // eax
  __int64 v6; // rdi
  unsigned int v7; // r14d
  __int64 v8; // r15
  __int64 v9; // rcx
  __int128 v10; // [rsp+30h] [rbp-30h] BYREF
  char *v11; // [rsp+40h] [rbp-20h]
  _DWORD v12[2]; // [rsp+48h] [rbp-18h] BYREF
  int *v13; // [rsp+50h] [rbp-10h]
  __int64 v14; // [rsp+58h] [rbp-8h]
  int v15; // [rsp+A8h] [rbp+48h] BYREF
  int v16; // [rsp+B0h] [rbp+50h] BYREF
  __int64 v17; // [rsp+B8h] [rbp+58h]

  v11 = 0LL;
  v10 = 0LL;
  if ( *(int *)(PopEtGlobals + 1096) >= 0 )
  {
    v2 = 0;
    Pool2 = 0LL;
    v17 = *(_QWORD *)(PopEtGlobals + 1088);
    for ( i = 0; i < 3; ++i )
    {
      *(_QWORD *)&v10 = 1LL;
      v11 = Pool2;
      *((_QWORD *)&v10 + 1) = v2;
      v5 = guard_dispatch_icall_no_overrides((__int64)&v10, 0LL, 0LL, 0LL);
      if ( v5 < 0 )
      {
        if ( v5 != -1073741789 )
        {
          goto LABEL_23;
        }
      }
      else if ( v11 )
      {
        v2 = DWORD2(v10);
        break;
      }
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 'TEoP');
      }
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 20LL * DWORD2(v10), 'TEoP');
      if ( !Pool2 )
      {
        return;
      }
      v2 = DWORD2(v10);
    }
    v6 = 0LL;
    v7 = 0;
    if ( v2 )
    {
      v8 = 0LL;
      do
      {
        v15 = 0;
        v12[0] = *(_DWORD *)&Pool2[20 * v8];
        v14 = 4LL;
        v13 = &v15;
        v12[1] = 15;
        if ( (int)guard_dispatch_icall_no_overrides((__int64)v12, 0LL, 0LL) >= 0 && (v15 & 0x800) != 0 )
        {
          if ( (_DWORD)v6 != v7 )
          {
            v9 = 5 * v6;
            *(_OWORD *)&Pool2[4 * v9] = *(_OWORD *)&Pool2[20 * v8];
            *(_DWORD *)&Pool2[4 * v9 + 16] = *(_DWORD *)&Pool2[20 * v8 + 16];
          }
          v6 = (unsigned int)(v6 + 1);
        }
        else
        {
          v16 = *(_DWORD *)&Pool2[20 * v8];
          guard_dispatch_icall_no_overrides((__int64)&v16, 0LL);
          *(_OWORD *)&Pool2[20 * v8] = 0LL;
          *(_DWORD *)&Pool2[20 * v8 + 16] = 0;
        }
        ++v7;
        ++v8;
      }
      while ( v7 < v2 );
      if ( (_DWORD)v6 )
      {
        *(_DWORD *)(a1 + 648) = v6;
        *(_QWORD *)(a1 + 656) = Pool2;
        return;
      }
    }
LABEL_23:
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 'TEoP');
    }
  }
}
