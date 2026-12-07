/*
 * XREFs of WmipRegisterOrUpdateDS
 * Callers:
 *     WmipRegisterDevice
 *     WmipRegistrationWorker
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     WmipProcessWmiRegInfo
 *     WmipSendWmiIrp
 */

__int64 __fastcall WmipRegisterOrUpdateDS(__int64 a1, char a2)
{
  unsigned int v2; // esi
  unsigned int v5; // ebp
  unsigned int *Pool2; // rdi
  int v7; // eax
  int v8; // ebx
  _OWORD v10[4]; // [rsp+30h] [rbp-48h] BYREF

  v2 = 0;
  *((_QWORD *)&v10[0] + 1) = 0LL;
  v5 = 0x2000;
  while ( 1 )
  {
    Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v5, 'DimW');
    if ( !Pool2 )
    {
      break;
    }
    v7 = WmipSendWmiIrp(0xBu, *(_DWORD *)(a1 + 56), (UNICODE_STRING *)(a2 != 0), v5, (__int64)Pool2, v10);
    v8 = v7;
    if ( v7 < 0 )
    {
      if ( v7 == -1073741789 )
      {
LABEL_15:
        v2 = DWORD2(v10[0]);
LABEL_16:
        v5 = *Pool2;
        ExFreePoolWithTag(Pool2, 0);
        v8 = -1073741789;
        goto LABEL_6;
      }
      v8 = WmipSendWmiIrp(8u, *(_DWORD *)(a1 + 56), (UNICODE_STRING *)(a2 != 0), v5, (__int64)Pool2, v10);
    }
    if ( v8 == -1073741789 )
    {
      goto LABEL_15;
    }
    v2 = DWORD2(v10[0]);
    if ( *((_QWORD *)&v10[0] + 1) == 4LL )
    {
      goto LABEL_16;
    }
LABEL_6:
    if ( v8 != -1073741789 )
    {
      goto LABEL_7;
    }
  }
  v8 = -1073741670;
LABEL_7:
  if ( v8 >= 0 )
  {
    v8 = WmipProcessWmiRegInfo(a1, Pool2, v2, a2);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)v8;
}
