/*
 * XREFs of KiUpdateProcessThreadQos
 * Callers:
 *     KeSetProcessPpmPolicy
 * Callees:
 *     KeYieldProcessorEx
 *     KiAcquireThreadStateLockForWrite
 *     KiComputeThreadQos
 *     KiReleaseThreadStateLock
 *     KiUpdateThreadQosGroupingSummaries
 */

void __fastcall KiUpdateProcessThreadQos(__int64 a1, __int64 a2, __int64 a3)
{
  volatile signed __int32 *v3; // rsi
  volatile signed __int32 *i; // rbx
  int v5; // eax
  char v6; // di
  int v7; // eax
  unsigned __int64 v8; // rcx
  __int64 v9; // rdx
  int v10; // eax
  int v11; // ecx
  unsigned __int8 *v12; // rax
  unsigned int v13; // edi
  __int64 *v14; // r15
  __int64 v15; // r14
  __int64 v16; // rcx
  int v17; // ecx
  unsigned __int8 *v18; // rax
  unsigned int v19; // edi
  __int64 *v20; // r15
  __int64 v21; // r14
  __int64 v22; // rcx
  _OWORD v23[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v24; // [rsp+40h] [rbp-18h]
  __int64 v25; // [rsp+90h] [rbp+38h] BYREF

  v3 = (volatile signed __int32 *)(a1 + 48);
  for ( i = *(volatile signed __int32 **)(a1 + 48); i != v3; i = *(volatile signed __int32 **)i )
  {
    LODWORD(v25) = 0;
    while ( _interlockedbittestandset64(i - 174, 0LL) )
    {
      do
      {
        KeYieldProcessorEx((unsigned int *)&v25);
      }
      while ( *((_QWORD *)i - 87) );
    }
    v5 = KiComputeThreadQos((__int64)(i - 190), a2, a3);
    a2 = *((unsigned __int8 *)i - 244);
    v6 = v5;
    if ( v5 != (_DWORD)a2 )
    {
      memset(v23, 0, sizeof(v23));
      v24 = 0LL;
      v7 = KiAcquireThreadStateLockForWrite((__int64)(i - 190), (__int64 *)v23);
      v9 = *(_QWORD *)&v23[0];
      *((_BYTE *)i - 244) = v6;
      v10 = v7 - 2;
      if ( v10 )
      {
        if ( v10 == 1 )
        {
          v17 = *((_DWORD *)i - 160) >> 1;
          v25 = v9;
          v8 = v17 & 1;
          if ( (_DWORD)v8 )
          {
            if ( (_DWORD)v8 != 1 )
            {
              goto LABEL_10;
            }
            v18 = *(unsigned __int8 **)(v9 + 36632);
            v19 = *v18;
            v20 = (__int64 *)(v18 + 8);
            if ( !(_BYTE)v19 )
            {
              goto LABEL_10;
            }
          }
          else
          {
            v20 = &v25;
            v19 = 1;
          }
          v21 = 0LL;
          do
          {
            v22 = v20[v21];
            *(_BYTE *)(*(_QWORD *)(v22 + 56) + 64LL) ^= (*((_BYTE *)i - 244) ^ *(_BYTE *)(*(_QWORD *)(v22 + 56) + 64LL)) & 7;
            KiUpdateThreadQosGroupingSummaries(v22);
            v21 = (unsigned int)(v21 + 1);
          }
          while ( (unsigned int)v21 < v19 );
        }
      }
      else if ( !*(_QWORD *)(v9 + 16) )
      {
        v11 = *((_DWORD *)i - 160) >> 1;
        v25 = v9;
        v8 = v11 & 1;
        if ( !(_DWORD)v8 )
        {
          v14 = &v25;
          v13 = 1;
          goto LABEL_8;
        }
        if ( (_DWORD)v8 == 1 )
        {
          v12 = *(unsigned __int8 **)(v9 + 36632);
          v13 = *v12;
          v14 = (__int64 *)(v12 + 8);
          if ( (_BYTE)v13 )
          {
LABEL_8:
            v15 = 0LL;
            do
            {
              v16 = v14[v15];
              *(_BYTE *)(*(_QWORD *)(v16 + 56) + 64LL) ^= (*((_BYTE *)i - 244) ^ *(_BYTE *)(*(_QWORD *)(v16 + 56) + 64LL)) & 7;
              KiUpdateThreadQosGroupingSummaries(v16);
              v15 = (unsigned int)(v15 + 1);
            }
            while ( (unsigned int)v15 < v13 );
          }
        }
      }
LABEL_10:
      KiReleaseThreadStateLock(v8, (__int64)v23);
    }
    *((_QWORD *)i - 87) = 0LL;
  }
}
