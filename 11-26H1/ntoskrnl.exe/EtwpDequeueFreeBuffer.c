/*
 * XREFs of EtwpDequeueFreeBuffer
 * Callers:
 *     EtwpReserveTraceBuffer
 *     EtwpRotateCompressionTarget
 * Callees:
 *     EtwpDequeueBuffer
 *     EtwpDisableCompression
 *     EtwpEnqueueOverflowBuffer
 *     EtwpLockBufferList
 *     EtwpResetBufferHeader
 *     EtwpUnlockBufferList
 *     EtwpValidateBuffer
 */

__int64 __fastcall EtwpDequeueFreeBuffer(__int64 a1)
{
  bool v1; // zf
  __int64 **v3; // r14
  __int64 v4; // rdi
  char v6; // bp
  signed __int64 v7; // rax
  signed __int64 v8; // rtt
  signed __int64 v9; // r8
  signed __int64 v10; // rax
  signed __int64 v11; // rtt
  signed __int64 v12; // r8
  volatile signed __int32 *v13; // rdx
  signed __int32 v14; // eax
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rax
  unsigned __int8 v18; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 56) == 0LL;
  v18 = 0;
  if ( !v1 || *(_QWORD *)(a1 + 72) )
  {
    v3 = (__int64 **)(a1 + 48);
    if ( (*(_DWORD *)(a1 + 12) & 0x400) != 0 )
    {
      v6 = 0;
      EtwpLockBufferList(a1, &v18);
      v4 = EtwpDequeueBuffer((_SLIST_HEADER *)a1, (__int64 **)(a1 + 64));
      if ( !v4 )
      {
        v4 = EtwpDequeueBuffer((_SLIST_HEADER *)a1, v3);
      }
      if ( *(_DWORD *)(a1 + 1432) )
      {
        v17 = *(_QWORD *)(a1 + 56);
        if ( !v17 || ((*(_DWORD *)(v17 + 12) - 4) & 0xFFFFFFFD) == 0 )
        {
          v6 = 1;
        }
      }
      EtwpUnlockBufferList(a1, &v18);
      if ( v6 )
      {
        EtwpDisableCompression(a1);
      }
      if ( v4 )
      {
        do
        {
          _InterlockedDecrement((volatile signed __int32 *)(a1 + 228));
          v13 = (volatile signed __int32 *)(v4 + 44);
          if ( (*(_DWORD *)(a1 + 12) & 0x4000000) != 0 )
          {
            v14 = *v13;
            if ( *v13 == 4 || v14 == 5 )
            {
              goto LABEL_26;
            }
          }
          v14 = 0;
LABEL_26:
          if ( !*(_DWORD *)(v4 + 12) && v14 == _InterlockedCompareExchange(v13, 1, v14) )
          {
            break;
          }
          EtwpEnqueueOverflowBuffer(a1, v4);
          EtwpLockBufferList(a1, &v18);
          v4 = EtwpDequeueBuffer((_SLIST_HEADER *)a1, v3);
          EtwpUnlockBufferList(a1, &v18);
        }
        while ( v4 );
        if ( v4 )
        {
          v15 = *(_QWORD *)(a1 + 1576);
          if ( v15 )
          {
            v16 = *(unsigned __int16 *)(v4 + 40);
            v7 = *(_QWORD *)(v15 + 8 * v16);
            do
            {
              v9 = *(_QWORD *)(v4 + 16);
              if ( v9 <= v7 )
              {
                break;
              }
              v8 = v7;
              v7 = _InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)(a1 + 1576) + 8 * v16), v9, v7);
            }
            while ( v8 != v7 );
            if ( *(_QWORD *)(v4 + 24) <= *(_QWORD *)(a1 + 1592) )
            {
              v10 = *(_QWORD *)(*(_QWORD *)(a1 + 1584) + 8 * v16);
              do
              {
                v12 = *(_QWORD *)(v4 + 16);
                if ( v12 <= v10 )
                {
                  break;
                }
                v11 = v10;
                v10 = _InterlockedCompareExchange64(
                        (volatile signed __int64 *)(*(_QWORD *)(a1 + 1584) + 8 * v16),
                        v12,
                        v10);
              }
              while ( v11 != v10 );
            }
          }
          EtwpResetBufferHeader(v4, 0);
          goto LABEL_5;
        }
      }
    }
    else
    {
      EtwpLockBufferList(a1, &v18);
      v4 = EtwpDequeueBuffer((_SLIST_HEADER *)a1, v3);
      EtwpUnlockBufferList(a1, &v18);
      if ( v4 )
      {
        EtwpResetBufferHeader(v4, 0);
        *(_DWORD *)(v4 + 44) = 1;
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 228));
LABEL_5:
        EtwpValidateBuffer(a1, (unsigned int *)v4);
        return v4;
      }
    }
  }
  return 0LL;
}
