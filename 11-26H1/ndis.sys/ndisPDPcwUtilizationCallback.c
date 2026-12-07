/*
 * XREFs of ?ndisPDPcwUtilizationCallback@@YAJW4_PCW_CALLBACK_TYPE@@PEAT_PCW_CALLBACK_INFORMATION@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1KLockHolder@@QEAA@XZ
 *     ?AcquireExclusive@KPushLockBase@@QEAAXXZ
 *     ?ndisCountSetBits64@@YAK_K@Z
 *     ?ndisWildCardStringMatch@@YAEPEBU_UNICODE_STRING@@0E@Z
 *     ?ReleaseExclusive@KPushLockBase@@QEAAXXZ
 */

__int64 __fastcall ndisPDPcwUtilizationCallback(unsigned int a1, union _PCW_CALLBACK_INFORMATION *a2, void *a3)
{
  KPushLockBase *v3; // rbx
  NTSTATUS v6; // esi
  char v7; // r8
  KPushLockBase *v8; // rax
  KPushLockBase *Value; // rdi
  unsigned __int64 i; // r14
  ULONG v12; // r8d
  _PCW_BUFFER *Buffer; // rcx
  ULONG InstanceId; // eax
  unsigned int v15; // eax
  ULONG v16; // r8d
  _PCW_BUFFER *v17; // rcx
  unsigned __int32 v18; // ebx
  _PCW_DATA Data; // [rsp+30h] [rbp-48h] BYREF
  KLockHolder v20; // [rsp+40h] [rbp-38h] BYREF

  v3 = qword_140124F18;
  v20.m_Lock = qword_140124F18;
  v6 = 0;
  KeEnterCriticalRegion();
  v20.m_Region.m_Entered = 1;
  KPushLockBase::AcquireExclusive(v3);
  v8 = qword_140124F18;
  v20.m_State = Exclusive;
  Value = (KPushLockBase *)qword_140124F18[1].m_Lock.Value;
LABEL_2:
  if ( Value == &v8[1] )
  {
LABEL_3:
    KPushLockBase::ReleaseExclusive(v3);
    KeLeaveCriticalRegion();
    return (unsigned int)v6;
  }
  for ( i = Value[6].m_Lock.Value; ; i = *(_QWORD *)i )
  {
    if ( (KPushLockBase *)i == &Value[6] )
    {
      Value = (KPushLockBase *)Value->m_Lock.Value;
      v8 = qword_140124F18;
      goto LABEL_2;
    }
    if ( a1 != 2 )
    {
      break;
    }
    v12 = *(_DWORD *)(i + 32);
    Buffer = a2->EnumerateInstances.Buffer;
    Data.Data = 0LL;
    Data.Size = 64;
    v6 = PcwAddInstance(Buffer, (PCUNICODE_STRING)(i + 40), v12, 1u, &Data);
    if ( v6 < 0 )
    {
      goto LABEL_3;
    }
LABEL_13:
    ;
  }
  if ( a1 < 2 )
  {
    if ( ndisWildCardStringMatch(a2->AddCounter.InstanceMask, (const struct _UNICODE_STRING *)(i + 40), v7) )
    {
      v15 = ndisCountSetBits64(a2->AddCounter.CounterMask);
      if ( a1 == 1 )
      {
        v15 = -v15;
      }
      _InterlockedAdd((volatile signed __int32 *)(i + 36), v15);
    }
    goto LABEL_13;
  }
  if ( a1 != 3 )
  {
    goto LABEL_13;
  }
  InstanceId = a2->EnumerateInstances.InstanceId;
  if ( InstanceId != -1 && InstanceId != *(_DWORD *)(i + 32) )
  {
    goto LABEL_13;
  }
  v16 = *(_DWORD *)(i + 32);
  v17 = a2->EnumerateInstances.Buffer;
  Data.Data = (const void *)(i + 56);
  Data.Size = 64;
  v18 = PcwAddInstance(v17, (PCUNICODE_STRING)(i + 40), v16, 1u, &Data);
  KLockHolder::~KLockHolder(&v20);
  return v18;
}
