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
  __int64 v1; // rsi
  volatile signed __int32 *i; // rbx
  int v3; // eax
  char v4; // di
  int v5; // eax
  unsigned __int64 v6; // rcx
  ULONGLONG Ptr; // rdx
  int v8; // eax
  int v9; // ecx
  _KSCHEDULING_GROUP_POLICY *v10; // rax
  unsigned int v11; // edi
  _KSCHEDULING_GROUP_POLICY *v12; // r15
  __int64 v13; // r14
  _KPRCB *v14; // rcx
  int v15; // ecx
  _KSCHEDULING_GROUP_POLICY *v16; // rax
  unsigned int Value_low; // edi
  _KSCHEDULING_GROUP_POLICY *v18; // r15
  __int64 v19; // r14
  _KPRCB *v20; // rcx
  struct _EVENT_DATA_DESCRIPTOR v21[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v22; // [rsp+40h] [rbp-18h]
  ULONGLONG v23; // [rsp+90h] [rbp+38h] BYREF

  v1 = a1 + 48;
  for ( i = *(volatile signed __int32 **)(a1 + 48); i != (volatile signed __int32 *)v1; i = *(volatile signed __int32 **)i )
  {
    LODWORD(v23) = 0;
    while ( _interlockedbittestandset64(i - 174, 0LL) )
    {
      do
      {
        KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&v23);
      }
      while ( *((_QWORD *)i - 87) );
    }
    v3 = KiComputeThreadQos((__int64)(i - 190));
    v4 = v3;
    if ( v3 != *((unsigned __int8 *)i - 244) )
    {
      memset(v21, 0, sizeof(v21));
      v22 = 0LL;
      v5 = KiAcquireThreadStateLockForWrite((__int64)(i - 190), v21);
      Ptr = v21[0].Ptr;
      *((_BYTE *)i - 244) = v4;
      v8 = v5 - 2;
      if ( v8 )
      {
        if ( v8 == 1 )
        {
          v15 = *((_DWORD *)i - 160) >> 1;
          v23 = Ptr;
          v6 = v15 & 1;
          if ( (_DWORD)v6 )
          {
            if ( (_DWORD)v6 != 1 )
            {
              goto LABEL_10;
            }
            v16 = *(_KSCHEDULING_GROUP_POLICY **)(Ptr + 36632);
            Value_low = LOBYTE(v16->Value);
            v18 = v16 + 1;
            if ( !(_BYTE)Value_low )
            {
              goto LABEL_10;
            }
          }
          else
          {
            v18 = (_KSCHEDULING_GROUP_POLICY *)&v23;
            Value_low = 1;
          }
          v19 = 0LL;
          do
          {
            v20 = (_KPRCB *)v18[v19];
            v20->PriorityState[64].AllFields ^= (*((_BYTE *)i - 244) ^ v20->PriorityState[64].AllFields) & 7;
            KiUpdateThreadQosGroupingSummaries(v20);
            v19 = (unsigned int)(v19 + 1);
          }
          while ( (unsigned int)v19 < Value_low );
        }
      }
      else if ( !*(_QWORD *)(Ptr + 16) )
      {
        v9 = *((_DWORD *)i - 160) >> 1;
        v23 = Ptr;
        v6 = v9 & 1;
        if ( !(_DWORD)v6 )
        {
          v12 = (_KSCHEDULING_GROUP_POLICY *)&v23;
          v11 = 1;
          goto LABEL_8;
        }
        if ( (_DWORD)v6 == 1 )
        {
          v10 = *(_KSCHEDULING_GROUP_POLICY **)(Ptr + 36632);
          v11 = LOBYTE(v10->Value);
          v12 = v10 + 1;
          if ( (_BYTE)v11 )
          {
LABEL_8:
            v13 = 0LL;
            do
            {
              v14 = (_KPRCB *)v12[v13];
              v14->PriorityState[64].AllFields ^= (*((_BYTE *)i - 244) ^ v14->PriorityState[64].AllFields) & 7;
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
