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
  __int64 v5; // rdx
  __int64 v6; // r8
  int v7; // eax
  char v8; // bl
  int v9; // eax
  unsigned __int64 v10; // rcx
  __int64 v11; // rdx
  int v12; // eax
  int v13; // ecx
  unsigned __int8 *v14; // rax
  unsigned int v15; // ebx
  __int64 *v16; // r14
  __int64 v17; // rcx
  int v18; // ecx
  unsigned __int8 *v19; // rax
  unsigned int v20; // ebx
  __int64 *v21; // r14
  __int64 v22; // rcx
  _OWORD v23[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v24; // [rsp+40h] [rbp-10h]
  __int64 v25; // [rsp+70h] [rbp+20h] BYREF
  unsigned __int8 v26; // [rsp+78h] [rbp+28h] BYREF

  v3 = 0;
  v26 = 0;
  KiAcquireThreadLockRaiseToDpc(a1, &v26);
  *(_BYTE *)(a1 + 958) = a2;
  v7 = KiComputeThreadQos(a1, v5, v6);
  v8 = v7;
  if ( v7 != *(unsigned __int8 *)(a1 + 516) )
  {
    memset(v23, 0, sizeof(v23));
    v24 = 0LL;
    v9 = KiAcquireThreadStateLockForWrite(a1, (__int64 *)v23);
    v11 = *(_QWORD *)&v23[0];
    *(_BYTE *)(a1 + 516) = v8;
    v12 = v9 - 2;
    if ( v12 )
    {
      if ( v12 == 1 )
      {
        v18 = *(_DWORD *)(a1 + 120) >> 1;
        v25 = v11;
        v10 = v18 & 1;
        if ( (_DWORD)v10 )
        {
          if ( (_DWORD)v10 != 1 )
          {
            goto LABEL_8;
          }
          v19 = *(unsigned __int8 **)(v11 + 36632);
          v20 = *v19;
          v21 = (__int64 *)(v19 + 8);
          if ( !(_BYTE)v20 )
          {
            goto LABEL_8;
          }
        }
        else
        {
          v21 = &v25;
          v20 = 1;
        }
        do
        {
          v22 = v21[v3];
          *(_BYTE *)(*(_QWORD *)(v22 + 56) + 64LL) ^= (*(_BYTE *)(a1 + 516) ^ *(_BYTE *)(*(_QWORD *)(v22 + 56) + 64LL)) & 7;
          KiUpdateThreadQosGroupingSummaries(v22);
          ++v3;
        }
        while ( v3 < v20 );
      }
    }
    else if ( !*(_QWORD *)(v11 + 16) )
    {
      v13 = *(_DWORD *)(a1 + 120) >> 1;
      v25 = v11;
      v10 = v13 & 1;
      if ( (_DWORD)v10 )
      {
        if ( (_DWORD)v10 != 1 )
        {
          goto LABEL_8;
        }
        v14 = *(unsigned __int8 **)(v11 + 36632);
        v15 = *v14;
        v16 = (__int64 *)(v14 + 8);
        if ( !(_BYTE)v15 )
        {
          goto LABEL_8;
        }
      }
      else
      {
        v16 = &v25;
        v15 = 1;
      }
      do
      {
        v17 = v16[v3];
        *(_BYTE *)(*(_QWORD *)(v17 + 56) + 64LL) ^= (*(_BYTE *)(a1 + 516) ^ *(_BYTE *)(*(_QWORD *)(v17 + 56) + 64LL)) & 7;
        KiUpdateThreadQosGroupingSummaries(v17);
        ++v3;
      }
      while ( v3 < v15 );
    }
LABEL_8:
    KiReleaseThreadStateLock(v10, (__int64)v23);
  }
  KiReleaseThreadLockLowerIrql(a1, v26);
}
