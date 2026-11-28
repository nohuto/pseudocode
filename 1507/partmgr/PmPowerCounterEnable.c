/*
 * XREFs of PmPowerCounterEnable @ 0x1C00081E0
 * Callers:
 *     PmStartDevice @ 0x1C0003A64 (PmStartDevice.c)
 * Callees:
 *     memset @ 0x1C0004FC0 (memset.c)
 *     PmPowerContextInitialization @ 0x1C0007E20 (PmPowerContextInitialization.c)
 *     PmQueryStorageProperty @ 0x1C00152DC (PmQueryStorageProperty.c)
 */

__int64 __fastcall PmPowerCounterEnable(__int64 a1)
{
  void *v1; // rdi
  unsigned int v3; // ecx
  int v4; // ebx
  int v5; // eax
  int v6; // eax
  _WORD *PoolWithTag; // rax
  _WORD *v8; // rsi
  _BYTE *v10; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v3 = *(_DWORD *)(a1 + 172);
  v4 = 0;
  v10 = 0LL;
  if ( v3 - 12 > 1 )
  {
    if ( v3 > 0xB || (v5 = 2862, !_bittest(&v5, v3)) )
    {
      *(_QWORD *)(a1 + 808) = 0LL;
      return (unsigned int)v4;
    }
    v6 = PmQueryStorageProperty(a1, 7LL, 12LL, &v10);
    v1 = v10;
    if ( v6 >= 0 )
      v4 = (v10[8] != 0) + 1;
    else
      v4 = 2;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0xF0uLL, 0x43506D50u);
  v8 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0xF0uLL);
    v4 = PmPowerContextInitialization(v8, v4);
    if ( v4 >= 0 )
    {
      *(_QWORD *)(a1 + 808) = v8;
      v8 = 0LL;
    }
    if ( v8 )
      ExFreePoolWithTag(v8, 0);
  }
  else
  {
    v4 = -1073741670;
  }
  if ( v1 )
    ExFreePoolWithTag(v1, 0);
  return (unsigned int)v4;
}
