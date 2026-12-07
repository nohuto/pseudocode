/*
 * XREFs of EtwpFlushActiveBuffers
 * Callers:
 *     EtwpLogger
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwpAdjustFreeBuffers
 *     EtwpEnqueueAvailableBuffer
 *     EtwpFlushBuffer
 *     EtwpLockUnlockBufferList
 *     EtwpPrepareDirtyBuffer
 *     EtwpQueryUsedProcessorCount
 *     EtwpRealtimeSendEmptyMarker
 *     EtwpRequestFlushTimer
 *     EtwpWaitForBufferReferenceCount
 *     memset_0
 */

__int64 __fastcall EtwpFlushActiveBuffers(unsigned int *a1, int a2)
{
  __int64 *v4; // r14
  int v5; // ebp
  unsigned int UsedProcessorCount; // esi
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  _QWORD *v10; // r8
  unsigned __int64 v11; // rbx
  __int64 v12; // rcx
  unsigned __int32 v13; // ecx
  signed __int64 i; // rcx
  signed __int64 v15; // rax
  unsigned __int64 v16; // rdx
  _QWORD *v17; // rsi
  int v18; // r9d
  int v19; // r8d
  int v20; // ecx
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rax
  unsigned int v24; // eax
  __int16 v25; // r14
  unsigned int v26; // ebp
  _QWORD *v27; // rbx
  __int16 v28; // ax
  unsigned int v29; // eax
  bool v30; // zf
  unsigned int v31; // r12d
  unsigned int *v32; // rdx
  __int64 v34; // rax
  __int64 v35; // rax
  char v36; // [rsp+20h] [rbp-178h]
  __int16 v37; // [rsp+24h] [rbp-174h]
  __int64 v39; // [rsp+30h] [rbp-168h]
  _BYTE v40[256]; // [rsp+40h] [rbp-158h] BYREF

  memset_0(v40, 0, sizeof(v40));
  if ( *((_QWORD *)a1 + 100) || *((_QWORD *)a1 + 45) )
  {
    v4 = (__int64 *)v40;
    v36 = 0;
    v5 = 0;
    if ( *((_QWORD *)a1 + 165) )
    {
      v4 = (__int64 *)*((_QWORD *)a1 + 165);
    }
    if ( (a1[3] & 0x40000) == 0 )
    {
      UsedProcessorCount = EtwpQueryUsedProcessorCount((__int64)a1);
      while ( 1 )
      {
        while ( 1 )
        {
          do
          {
            if ( (--UsedProcessorCount & 0x80000000) != 0 )
            {
              EtwpLockUnlockBufferList((__int64)a1);
              goto LABEL_29;
            }
            if ( (a1[3] & 0x10000000) != 0 )
            {
              v10 = a1 + 32;
            }
            else
            {
              v7 = *((_QWORD *)a1 + 170);
              if ( v7 == EtwpHostSiloState )
              {
                if ( UsedProcessorCount >= (unsigned int)KeNumberProcessors_0 )
                {
                  v8 = 0LL;
                }
                else
                {
                  v8 = KiProcessorBlock[UsedProcessorCount];
                }
                v9 = *(_QWORD *)(*(_QWORD *)(v8 + 35944) + 320LL);
              }
              else
              {
                v9 = *(_QWORD *)(((unsigned __int64)UsedProcessorCount << 6) + *(_QWORD *)(v7 + 4416));
              }
              v10 = (_QWORD *)(v9 + 8LL * *a1);
            }
            v11 = *v10 & 0xFFFFFFFFFFFFFFF0uLL;
          }
          while ( !v11 );
          if ( !a2 )
          {
            break;
          }
          v13 = _InterlockedExchangeAdd((volatile signed __int32 *)(v11 | 8), a1[1]);
          if ( v13 <= a1[1] )
          {
            *(_DWORD *)(v11 + 4) = v13;
          }
          _m_prefetchw(v10);
          for ( i = *v10; (v11 ^ i) <= 0xF; i = v15 )
          {
            v15 = _InterlockedCompareExchange64(v10, 0LL, i);
            if ( i == v15 )
            {
              break;
            }
          }
          v16 = i & 0xFFFFFFFFFFFFFFF0uLL;
          if ( (i & 0xFFFFFFFFFFFFFFF0uLL) == v11 )
          {
            _InterlockedAdd((volatile signed __int32 *)(v16 | 0xC), -(i & 0xF));
            EtwpPrepareDirtyBuffer((__int64)a1, v16);
          }
          else
          {
            if ( v16 )
            {
              do
              {
                v35 = *(_QWORD *)(v16 + 32);
                if ( v35 == v11 )
                {
                  break;
                }
                v16 = *(_QWORD *)(v16 + 32);
              }
              while ( v35 );
            }
            *(_QWORD *)(v16 + 32) = 0LL;
            v36 = 1;
          }
          v4[v5] = v11;
LABEL_18:
          ++v5;
        }
        v12 = *(_QWORD *)((*v10 & 0xFFFFFFFFFFFFFFF0uLL) + 0x20);
        if ( v12 )
        {
          v4[v5] = v12;
          *(_QWORD *)(v11 + 32) = 0LL;
          goto LABEL_18;
        }
      }
    }
    v34 = _InterlockedExchange64((volatile __int64 *)a1 + 16, 0LL);
    if ( v34 )
    {
      *v4 = v34;
      v5 = 1;
    }
LABEL_29:
    v17 = 0LL;
    while ( v5 > 0 )
    {
      v18 = 1;
      v19 = 0;
      if ( (unsigned int)v5 > 1 )
      {
        do
        {
          v20 = v18;
          if ( *(_QWORD *)(v4[v18] + 16) <= *(_QWORD *)(v4[v19] + 16) )
          {
            v20 = v19;
          }
          ++v18;
          v19 = v20;
        }
        while ( v18 < v5 );
      }
      v21 = v4[v19];
      v22 = *(_QWORD *)(v21 + 32);
      v4[v19] = v22;
      if ( !v22 )
      {
        v23 = (unsigned int)v5--;
        v4[v19] = v4[v23 - 1];
      }
      if ( *(int *)(v21 + 12) <= 0
        && (v24 = *(_DWORD *)(v21 + 4), v24 <= 0x48)
        && (v24 || *(_DWORD *)(v21 + 8) <= 0x48u) )
      {
        *(_WORD *)(v21 + 52) = 0;
        EtwpEnqueueAvailableBuffer((__int64)a1, (unsigned int *)v21, 0);
      }
      else
      {
        *(_QWORD *)(v21 + 32) = v17;
        v17 = (_QWORD *)(v21 + 32);
      }
    }
    v25 = 0;
    v26 = 0;
    if ( v17 )
    {
      v27 = (_QWORD *)*v17;
      v28 = a2 != 0;
      v37 = v28;
      do
      {
        if ( !v27 )
        {
          v25 = v28;
        }
        EtwpAdjustFreeBuffers((__int64)a1);
        EtwpWaitForBufferReferenceCount((__int64)(v17 - 4));
        *v17 = 0LL;
        if ( (a1[3] & 0x40000) != 0 )
        {
          v39 = v17[4];
          v17[3] = 0LL;
          v17[4] = 0LL;
        }
        else
        {
          v39 = 0LL;
        }
        v29 = EtwpFlushBuffer((__int64)a1, (__int64)(v17 - 4), v25);
        v30 = (a1[3] & 0x40000) == 0;
        v31 = v29;
        *((_WORD *)v17 + 10) = 0;
        v32 = (unsigned int *)(v17 - 4);
        if ( v30 )
        {
          EtwpEnqueueAvailableBuffer((__int64)a1, v32, 0);
        }
        else
        {
          guard_dispatch_icall_no_overrides(v29, v32, v39);
        }
        v17 = v27;
        if ( v27 )
        {
          v27 = (_QWORD *)*v27;
        }
        v28 = v37;
        if ( v31 )
        {
          v26 = v31;
        }
      }
      while ( v17 );
      if ( a1[52] && a2 && ((a1[3] & 0x10000000) == 0 || v36) )
      {
        EtwpRequestFlushTimer((__int64)a1, 0);
      }
    }
    else if ( a2 && (a1[204] & 8) != 0 )
    {
      EtwpRealtimeSendEmptyMarker((__int64)a1);
    }
    return v26;
  }
  else
  {
    if ( a1[52] )
    {
      EtwpRequestFlushTimer((__int64)a1, 0);
    }
    return 259LL;
  }
}
