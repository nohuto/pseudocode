/*
 * XREFs of PplpCreateLookasideListEx
 * Callers:
 *     ?ndisMInitializeScatterGatherDmaInternal@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_DEVICE_OBJECT@@EEKK@Z
 * Callees:
 *     <none>
 */

_DWORD *__fastcall PplpCreateLookasideListEx(int a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, SIZE_T Size)
{
  int v7; // r14d
  _DWORD *v8; // rbx
  int v9; // ebp
  __int64 v10; // rsi
  __int64 v11; // rdi
  _DWORD *v12; // r15
  _DWORD *result; // rax
  POOL_EXTENDED_PARAMETER v14; // [rsp+40h] [rbp-38h] BYREF

  v7 = a1 + 1;
  *(_QWORD *)&v14 = 1LL;
  v14.Reserved2 = 0LL;
  v8 = ExAllocatePool3(
         POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
         ((unsigned __int64)(unsigned int)(a1 + 1) << 7) + 64,
         'bdDN',
         &v14,
         1u);
  if ( !v8 )
  {
    return 0LL;
  }
  v9 = 0;
  v10 = 0LL;
  while ( v9 < v7 )
  {
    v11 = v10 << 7;
    v12 = &v8[32 * v10];
    KeInitializeSpinLock((PKSPIN_LOCK)v12 + 21);
    if ( v10 )
    {
      *((_BYTE *)v8 + v11 + 176) = 0;
      *(_QWORD *)((char *)v8 + v11 + 160) = v8 + 16;
    }
    else
    {
      if ( ExInitializeLookasideListEx((PLOOKASIDE_LIST_EX)(v12 + 16), 0LL, 0LL, NonPagedPoolNx, 0, Size, 'bdDN', 0) < 0 )
      {
        ExFreePoolWithTag(v8, 'bdDN');
        return 0LL;
      }
      *(_QWORD *)((char *)v8 + v11 + 160) = 0LL;
      *((_BYTE *)v12 + 176) = 1;
    }
    ++v9;
    ++v10;
  }
  *v8 = v7;
  v8[2] = 1650738254;
  v8[3] = 1650738254;
  result = v8;
  v8[1] = 0;
  *((_QWORD *)v8 + 2) = Size;
  v8[8] = 512;
  *((_WORD *)v8 + 18) = 0;
  *((_QWORD *)v8 + 3) = 0LL;
  return result;
}
