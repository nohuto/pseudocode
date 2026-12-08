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

void __fastcall KiUpdateProcessThreadQos(__int64 a1)
{
  volatile signed __int32 *v1; // rsi
  volatile signed __int32 *i; // rbx
  int v3; // eax
  char v4; // di
  int v5; // eax
  unsigned __int64 v6; // rcx
  __int64 v7; // rdx
  int v8; // eax
  int v9; // ecx
  unsigned __int8 *v10; // rax
  unsigned int v11; // edi
  __int64 *v12; // r15
  __int64 v13; // r14
  __int64 v14; // rcx
  int v15; // ecx
  unsigned __int8 *v16; // rax
  unsigned int v17; // edi
  __int64 *v18; // r15
  __int64 v19; // r14
  __int64 v20; // rcx
  _OWORD v21[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v22; // [rsp+40h] [rbp-18h]
  __int64 v23; // [rsp+90h] [rbp+38h] BYREF

  v1 = (volatile signed __int32 *)(a1 + 48);
  for ( i = *(volatile signed __int32 **)(a1 + 48); i != v1; i = *(volatile signed __int32 **)i )
  {
    LODWORD(v23) = 0;
    while ( _interlockedbittestandset64(i - 174, 0LL) )
    {
      do
      {
        KeYieldProcessorEx((unsigned int *)&v23);
      }
      while ( *((_QWORD *)i - 87) );
    }
    v3 = KiComputeThreadQos((__int64)(i - 190));
    v4 = v3;
    if ( v3 != *((unsigned __int8 *)i - 244) )
    {
      memset(v21, 0, sizeof(v21));
      v22 = 0LL;
      v5 = KiAcquireThreadStateLockForWrite((__int64)(i - 190), (__int64 *)v21);
      v7 = *(_QWORD *)&v21[0];
      *((_BYTE *)i - 244) = v4;
      v8 = v5 - 2;
      if ( v8 )
      {
        if ( v8 == 1 )
        {
          v15 = *((_DWORD *)i - 160) >> 1;
          v23 = v7;
          v6 = v15 & 1;
          if ( (_DWORD)v6 )
          {
            if ( (_DWORD)v6 != 1 )
            {
              goto LABEL_10;
            }
            v16 = *(unsigned __int8 **)(v7 + 36632);
            v17 = *v16;
            v18 = (__int64 *)(v16 + 8);
            if ( !(_BYTE)v17 )
            {
              goto LABEL_10;
            }
          }
          else
          {
            v18 = &v23;
            v17 = 1;
          }
          v19 = 0LL;
          do
          {
            v20 = v18[v19];
            *(_BYTE *)(*(_QWORD *)(v20 + 56) + 64LL) ^= (*((_BYTE *)i - 244) ^ *(_BYTE *)(*(_QWORD *)(v20 + 56) + 64LL)) & 7;
            KiUpdateThreadQosGroupingSummaries(v20);
            v19 = (unsigned int)(v19 + 1);
          }
          while ( (unsigned int)v19 < v17 );
        }
      }
      else if ( !*(_QWORD *)(v7 + 16) )
      {
        v9 = *((_DWORD *)i - 160) >> 1;
        v23 = v7;
        v6 = v9 & 1;
        if ( !(_DWORD)v6 )
        {
          v12 = &v23;
          v11 = 1;
          goto LABEL_8;
        }
        if ( (_DWORD)v6 == 1 )
        {
          v10 = *(unsigned __int8 **)(v7 + 36632);
          v11 = *v10;
          v12 = (__int64 *)(v10 + 8);
          if ( (_BYTE)v11 )
          {
LABEL_8:
            v13 = 0LL;
            do
            {
              v14 = v12[v13];
              *(_BYTE *)(*(_QWORD *)(v14 + 56) + 64LL) ^= (*((_BYTE *)i - 244) ^ *(_BYTE *)(*(_QWORD *)(v14 + 56) + 64LL)) & 7;
              KiUpdateThreadQosGroupingSummaries(v14);
              v13 = (unsigned int)(v13 + 1);
            }
            while ( (unsigned int)v13 < v11 );
          }
        }
      }
LABEL_10:
      KiReleaseThreadStateLock(v6, (__int64)v21);
    }
    *((_QWORD *)i - 87) = 0LL;
  }
}
