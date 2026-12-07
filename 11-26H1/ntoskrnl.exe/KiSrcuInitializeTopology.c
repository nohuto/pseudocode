/*
 * XREFs of KiSrcuInitializeTopology
 * Callers:
 *     KeSrcuAllocate
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeEnumerateNextProcessor
 *     KeReleaseSpinLock
 *     KiSrcuProcessorAddToTopologyTree
 */

__int64 KiSrcuInitializeTopology()
{
  __int64 v0; // rdi
  unsigned int v1; // esi
  __int64 v2; // r12
  unsigned __int64 v3; // rbx
  char v4; // r15
  PVOID Pool2; // r14
  KIRQL v6; // cl
  __int64 v8; // rax
  unsigned int v9; // r9d
  __int64 v10; // r8
  __int64 v11; // r11
  unsigned int v12; // ebx
  unsigned int v13; // r10d
  unsigned int v14; // eax
  unsigned int v15; // r10d
  __int64 v16; // r9
  __int64 v17; // r8
  signed __int32 v18[8]; // [rsp+0h] [rbp-40h] BYREF
  unsigned __int16 *v19[2]; // [rsp+20h] [rbp-20h] BYREF
  __int16 v20; // [rsp+30h] [rbp-10h]
  int v21; // [rsp+32h] [rbp-Eh]
  __int16 v22; // [rsp+36h] [rbp-Ah]
  KIRQL NewIrql; // [rsp+80h] [rbp+40h]
  int v24; // [rsp+88h] [rbp+48h] BYREF

  v0 = (unsigned int)KeMaximumProcessors;
  if ( (unsigned int)KeMaximumProcessors <= 0x40 )
  {
    LODWORD(v3) = 0;
    v4 = 1;
    v1 = 1;
    v2 = 1LL;
  }
  else
  {
    v1 = 2;
    v2 = 2LL;
    v3 = ((unsigned __int64)(unsigned int)KeMaximumProcessors + 63) >> 6;
    v4 = 2;
  }
  Pool2 = ExAllocatePool2(
            POOL_FLAG_NON_PAGED,
            8 * ((unsigned int)KeMaximumProcessors + 2LL * (unsigned int)(v3 + 1)),
            'ucRS');
  v6 = KeAcquireSpinLockRaiseToDpc(&qword_140F16158);
  NewIrql = v6;
  if ( !byte_140F16160 )
  {
    if ( !Pool2 )
    {
      KeReleaseSpinLock(&qword_140F16158, v6);
      return 0LL;
    }
    dword_140F16168 = v0;
    byte_140F16161[0] = v4;
    byte_140F16164[0] = 1;
    if ( v4 == 1 )
    {
      byte_140F16162[0] = v0;
    }
    else
    {
      byte_140F16165 = v3;
      byte_140F16162[0] = v3;
      byte_140F16163 = 64;
    }
    v8 = (__int64)Pool2 + 8 * v0;
    qword_140F16170 = (__int64)Pool2;
    Pool2 = 0LL;
    qword_140F16178[0] = v8;
    qword_140F16180 = v8 + 16;
    v9 = 1;
    if ( v1 > 1 )
    {
      v10 = 1LL;
      do
      {
        v11 = qword_140F16178[v10];
        v12 = (unsigned __int8)byte_140F16162[v9 - 1];
        if ( byte_140F16164[v10] )
        {
          v13 = 0;
          do
          {
            v14 = v13;
            v11 += 16LL;
            ++v13;
            *(_QWORD *)(v11 - 8) = 1LL << (v14 % v12);
          }
          while ( v13 < (unsigned __int8)byte_140F16164[v10] );
        }
        ++v9;
        ++v10;
      }
      while ( v9 < v1 );
    }
    v15 = (unsigned __int8)byte_140F16161[v2];
    v24 = 0;
    if ( (_DWORD)v0 )
    {
      v16 = 0LL;
      do
      {
        *(_QWORD *)(qword_140F16170 + 8 * v16) = 1LL << ((unsigned int)v16 % v15);
        v16 = (unsigned int)(v16 + 1);
      }
      while ( (unsigned int)v16 < (unsigned int)v0 );
      v24 = v16;
    }
    v21 = 0;
    v22 = 0;
    v20 = 0;
    v19[1] = (unsigned __int16 *)KeActiveProcessors.Bitmap[0];
    v19[0] = (unsigned __int16 *)&KeActiveProcessors;
    while ( !(unsigned int)KeEnumerateNextProcessor(&v24, v19) )
    {
      KiSrcuProcessorAddToTopologyTree(KiProcessorBlock[v24], 1, v17);
    }
    _InterlockedOr(v18, 0);
    v6 = NewIrql;
    byte_140F16160 = 1;
  }
  KeReleaseSpinLock(&qword_140F16158, v6);
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'ucRS');
  }
  return 1LL;
}
