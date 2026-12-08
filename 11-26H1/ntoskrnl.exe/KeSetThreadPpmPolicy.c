/*
 * XREFs of KeSetThreadPpmPolicy
 * Callers:
 *     PspSetThreadPpmPolicy
 * Callees:
 *     KiAcquireThreadLockRaiseToDpc
 *     KiAcquireThreadStateLockForWrite
 *     KiComputeThreadQos
 *     KiReleaseThreadLockLowerIrql
 *     KiReleaseThreadStateLock
 *     KiUpdateThreadQosGroupingSummaries
 */

void __fastcall KeSetThreadPpmPolicy(__int64 a1, char a2)
{
  unsigned int v3; // esi
  int v5; // eax
  char v6; // bl
  int v7; // eax
  unsigned __int64 v8; // rcx
  __int64 v9; // rdx
  int v10; // eax
  int v11; // ecx
  unsigned __int8 *v12; // rax
  unsigned int v13; // ebx
  __int64 *v14; // r14
  __int64 v15; // rcx
  int v16; // ecx
  unsigned __int8 *v17; // rax
  unsigned int v18; // ebx
  __int64 *v19; // r14
  __int64 v20; // rcx
  _OWORD v21[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v22; // [rsp+40h] [rbp-10h]
  __int64 v23; // [rsp+70h] [rbp+20h] BYREF
  unsigned __int8 v24; // [rsp+78h] [rbp+28h] BYREF

  v3 = 0;
  v24 = 0;
  KiAcquireThreadLockRaiseToDpc(a1, &v24);
  *(_BYTE *)(a1 + 958) = a2;
  v5 = KiComputeThreadQos(a1);
  v6 = v5;
  if ( v5 != *(unsigned __int8 *)(a1 + 516) )
  {
    memset(v21, 0, sizeof(v21));
    v22 = 0LL;
    v7 = KiAcquireThreadStateLockForWrite(a1, (__int64 *)v21);
    v9 = *(_QWORD *)&v21[0];
    *(_BYTE *)(a1 + 516) = v6;
    v10 = v7 - 2;
    if ( v10 )
    {
      if ( v10 == 1 )
      {
        v16 = *(_DWORD *)(a1 + 120) >> 1;
        v23 = v9;
        v8 = v16 & 1;
        if ( (_DWORD)v8 )
        {
          if ( (_DWORD)v8 != 1 )
          {
            goto LABEL_8;
          }
          v17 = *(unsigned __int8 **)(v9 + 36632);
          v18 = *v17;
          v19 = (__int64 *)(v17 + 8);
          if ( !(_BYTE)v18 )
          {
            goto LABEL_8;
          }
        }
        else
        {
          v19 = &v23;
          v18 = 1;
        }
        do
        {
          v20 = v19[v3];
          *(_BYTE *)(*(_QWORD *)(v20 + 56) + 64LL) ^= (*(_BYTE *)(a1 + 516) ^ *(_BYTE *)(*(_QWORD *)(v20 + 56) + 64LL)) & 7;
          KiUpdateThreadQosGroupingSummaries(v20);
          ++v3;
        }
        while ( v3 < v18 );
      }
    }
    else if ( !*(_QWORD *)(v9 + 16) )
    {
      v11 = *(_DWORD *)(a1 + 120) >> 1;
      v23 = v9;
      v8 = v11 & 1;
      if ( (_DWORD)v8 )
      {
        if ( (_DWORD)v8 != 1 )
        {
          goto LABEL_8;
        }
        v12 = *(unsigned __int8 **)(v9 + 36632);
        v13 = *v12;
        v14 = (__int64 *)(v12 + 8);
        if ( !(_BYTE)v13 )
        {
          goto LABEL_8;
        }
      }
      else
      {
        v14 = &v23;
        v13 = 1;
      }
      do
      {
        v15 = v14[v3];
        *(_BYTE *)(*(_QWORD *)(v15 + 56) + 64LL) ^= (*(_BYTE *)(a1 + 516) ^ *(_BYTE *)(*(_QWORD *)(v15 + 56) + 64LL)) & 7;
        KiUpdateThreadQosGroupingSummaries(v15);
        ++v3;
      }
      while ( v3 < v13 );
    }
LABEL_8:
    KiReleaseThreadStateLock(v8, (__int64)v21);
  }
  KiReleaseThreadLockLowerIrql(a1, v24);
}
