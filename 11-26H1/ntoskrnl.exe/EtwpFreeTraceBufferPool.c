/*
 * XREFs of EtwpFreeTraceBufferPool
 * Callers:
 *     EtwpFreeLoggerContext
 *     EtwpStartLogger
 * Callees:
 *     EtwpDequeueBuffer
 *     EtwpFreePlaceholderList
 *     EtwpFreeTraceBuffer
 *     EtwpQueryUsedProcessorCount
 *     ExFreePoolWithTag
 *     Feature_4043210040__private_IsEnabledDeviceUsageNoInline
 *     KeGetPrcb
 */

__int64 __fastcall EtwpFreeTraceBufferPool(unsigned int *a1)
{
  __int64 v2; // r12
  int i; // esi
  char *v4; // rax
  char *v5; // rax
  unsigned int UsedProcessorCount; // r14d
  unsigned int j; // ebp
  volatile __int64 *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rbx
  _QWORD *v14; // rcx
  _QWORD **v15; // rbx
  _QWORD *v16; // rcx
  _QWORD *v17; // rax

  if ( (a1[3] & 0x40000) == 0 )
  {
    v2 = *a1;
    for ( i = 0; ; ++i )
    {
      v4 = (char *)EtwpDequeueBuffer((_SLIST_HEADER *)a1, (__int64 **)a1 + 6);
      if ( !v4 )
      {
        break;
      }
      _InterlockedDecrement((volatile signed __int32 *)a1 + 58);
      _InterlockedDecrement((volatile signed __int32 *)a1 + 57);
      EtwpFreeTraceBuffer((__int64)a1, v4);
    }
    while ( 1 )
    {
      v5 = (char *)EtwpDequeueBuffer((_SLIST_HEADER *)a1, (__int64 **)a1 + 8);
      if ( !v5 )
      {
        break;
      }
      _InterlockedDecrement((volatile signed __int32 *)a1 + 58);
      ++i;
      _InterlockedDecrement((volatile signed __int32 *)a1 + 57);
      EtwpFreeTraceBuffer((__int64)a1, v5);
    }
    UsedProcessorCount = EtwpQueryUsedProcessorCount((__int64)a1);
    if ( UsedProcessorCount )
    {
      for ( j = 0; j < UsedProcessorCount; ++j )
      {
        if ( (a1[3] & 0x10000000) != 0 )
        {
          v8 = (volatile __int64 *)(a1 + 32);
        }
        else
        {
          v9 = *((_QWORD *)a1 + 170);
          if ( v9 == EtwpHostSiloState )
          {
            v10 = *(_QWORD *)(*(_QWORD *)(KeGetPrcb(j) + 35944) + 320LL);
          }
          else
          {
            v10 = *(_QWORD *)(((unsigned __int64)j << 6) + *(_QWORD *)(v9 + 4416));
          }
          v8 = (volatile __int64 *)(v10 + 8 * v2);
        }
        v11 = _InterlockedExchange64(v8, 0LL);
        v12 = v11 & 0xFFFFFFFFFFFFFFF0uLL;
        if ( (v11 & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v12 | 0xC), -(v11 & 0xF));
          do
          {
            v13 = *(_QWORD *)(v12 + 32);
            _InterlockedDecrement((volatile signed __int32 *)a1 + 58);
            ++i;
            EtwpFreeTraceBuffer((__int64)a1, (char *)v12);
            v12 = v13;
          }
          while ( v13 );
        }
      }
    }
    if ( *((_QWORD *)a1 + 177) && (a1[3] & 0x400) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)a1 + 58);
      ++i;
      EtwpFreeTraceBuffer((__int64)a1, *((char **)a1 + 177));
    }
    if ( (unsigned int)Feature_4043210040__private_IsEnabledDeviceUsageNoInline() )
    {
      EtwpFreePlaceholderList((__int64)a1);
    }
    else
    {
      while ( 1 )
      {
        v14 = (_QWORD *)*((_QWORD *)a1 + 181);
        if ( !v14 )
        {
          break;
        }
        *((_QWORD *)a1 + 181) = *v14;
        ExFreePoolWithTag(v14 - 4, 0);
      }
    }
    v15 = (_QWORD **)(a1 + 20);
    while ( 1 )
    {
      v16 = *v15;
      if ( *v15 == v15 )
      {
        break;
      }
      if ( (_QWORD **)v16[1] != v15 || (v17 = (_QWORD *)*v16, *(_QWORD **)(*v16 + 8LL) != v16) )
      {
        __fastfail(3u);
      }
      *v15 = v17;
      v17[1] = v15;
      ExFreePoolWithTag(v16, 0);
    }
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)a1 + 170) + 4LL * (a1[75] & 1) + 4396), -(a1[1] * i));
  }
  return 0LL;
}
