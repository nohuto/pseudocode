/*
 * XREFs of RtlpHpAllocVA
 * Callers:
 *     RtlpHpHeapAllocate
 *     RtlpHpHeapExtendContext
 *     RtlpHpLargeAlloc
 *     RtlpHpSegMgrCommit
 *     RtlpHpSegMgrReserve
 * Callees:
 *     RtlAcquireSRWLockShared
 *     RtlHeapZero
 *     RtlpHpEnvAllocVA
 *     RtlpHpTlLogVAChange
 *     RtlpHpVaMgrAlloc
 *     RtlpHpVaMgrCtxAllocatorFind
 *     RtlpHpVaMgrCtxCommit
 *     RtlReleaseSRWLockShared
 */

__int64 __fastcall RtlpHpAllocVA(__int64 *a1, __int64 *a2, unsigned __int64 a3, int a4, int a5, unsigned __int64 a6)
{
  int v10; // eax
  int v11; // r11d
  __int64 v12; // rdx
  unsigned int v13; // r9d
  bool v14; // zf
  int v15; // eax
  __int64 v16; // r8
  int v17; // eax
  __int64 v18; // r8
  int v19; // ebx
  _RTL_SRWLOCK *v21; // rbp
  __int64 v22; // rcx
  int v23; // [rsp+28h] [rbp-60h]
  _DWORD v24[3]; // [rsp+50h] [rbp-38h] BYREF
  int v25; // [rsp+5Ch] [rbp-2Ch]
  __int64 v26; // [rsp+60h] [rbp-28h]

  v24[0] = 0;
  v10 = *(unsigned __int8 *)(a6 + 3);
  v11 = *(unsigned __int8 *)(a6 + 1);
  v12 = *(_QWORD *)(a6 + 8);
  v25 = 0;
  if ( (_BYTE)v10 )
  {
    v13 = v10 - 1;
  }
  else
  {
    v13 = -1;
  }
  v14 = (*(_BYTE *)a6 & 8) == 0;
  v15 = *(unsigned __int8 *)(a6 + 2);
  v24[1] = v11;
  v24[2] = v15;
  v24[0] = v13;
  if ( !v14 )
  {
    v25 = 1;
  }
  v16 = *a2;
  v26 = v12;
  v17 = v16 - 1;
  if ( a4 == 0x2000 )
  {
    a6 = v16 - (v17 & 0xFFFFF) + 0xFFFFF;
    if ( v13 == -1 )
    {
      RtlAcquireSRWLockShared(&SRWLock);
      v21 = (_RTL_SRWLOCK *)RtlpHpVaMgrCtxAllocatorFind((__int64)&unk_1801C4978, (__int64)v24, 0, 0LL);
      RtlReleaseSRWLockShared(&SRWLock);
    }
    else
    {
      v21 = (_RTL_SRWLOCK *)((char *)&unk_1801C51E8 + 48 * v13);
    }
    v22 = RtlpHpVaMgrAlloc(v21, &a6, a3);
    if ( v22 )
    {
      *a2 = a6;
      *a1 = v22;
      goto LABEL_9;
    }
    v19 = -1073741670;
  }
  else
  {
    v18 = v16 - (v17 & 0xFFF) + 4095;
    a6 = v18;
    if ( (unsigned __int8)(v11 - 2) > 2u )
    {
      v19 = RtlpHpEnvAllocVA((__int64)a1, (__int64)&a6, a3, a4, a5, v23, v11, v12);
      if ( v19 < 0 )
      {
        goto LABEL_10;
      }
      goto LABEL_8;
    }
    v19 = RtlpHpVaMgrCtxCommit((__int64)&unk_1801C4978, *a1, v18, a5);
    if ( v19 >= 0 )
    {
      if ( (a4 & 0x40000000) != 0 )
      {
        RtlHeapZero((_OWORD *)*a1, a6);
      }
LABEL_8:
      *a2 = a6;
LABEL_9:
      v19 = 0;
    }
  }
LABEL_10:
  if ( (RtlpHpHeapFeatures & 0x10) != 0 )
  {
    RtlpHpTlLogVAChange(a4, *a2, *a1, (unsigned int)v19);
  }
  return (unsigned int)v19;
}
