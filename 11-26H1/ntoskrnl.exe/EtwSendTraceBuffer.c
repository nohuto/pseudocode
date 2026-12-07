/*
 * XREFs of EtwSendTraceBuffer
 * Callers:
 *     <none>
 * Callees:
 *     EtwpCloseLogger
 *     EtwpGetLoggerTimeStamp
 *     EtwpOpenLogger
 *     KeGetEffectiveIrql
 *     KeSetEvent
 *     KiInsertQueueDpc
 *     PsGetCurrentServerSiloGlobals
 */

__int64 __fastcall EtwSendTraceBuffer(unsigned __int16 a1, signed __int64 a2, unsigned int a3, __int64 a4, __int64 a5)
{
  unsigned int v7; // r14d
  __int64 v10; // rax
  __int64 v11; // rbx
  unsigned int v12; // esi
  int v13; // ecx
  bool v14; // zf
  signed __int64 v15; // rcx
  char v16; // [rsp+70h] [rbp+8h] BYREF

  v16 = 0;
  v7 = a1;
  if ( (unsigned int)a1 >= *(_DWORD *)(*((_QWORD *)PsGetCurrentServerSiloGlobals() + 104) + 16LL) )
  {
    return 3221225480LL;
  }
  v10 = EtwpOpenLogger(v7, EtwpHostSiloState, 0, &v16);
  v11 = v10;
  if ( !v10 )
  {
    return 3221226134LL;
  }
  if ( *(_DWORD *)(v10 + 320) )
  {
    if ( (*(_DWORD *)(v10 + 12) & 0x40000) != 0 )
    {
      v12 = 0;
      if ( a3 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v10 + 240), a3);
      }
      v13 = *(_DWORD *)(a2 + 48);
      *(_DWORD *)(a2 + 4) = v13;
      v14 = (*(_BYTE *)(a2 + 52) & 0x20) == 0;
      *(_DWORD *)(a2 + 8) = *(_DWORD *)a2 + v13;
      *(_DWORD *)(a2 + 44) = 3;
      *(_WORD *)(a2 + 54) = 5;
      if ( v14 )
      {
        *(_WORD *)(a2 + 40) = *(unsigned __int8 *)(a2 + 40);
      }
      *(_QWORD *)(a2 + 64) = a5;
      *(_QWORD *)(a2 + 56) = a4;
      *(_QWORD *)(a2 + 16) = EtwpGetLoggerTimeStamp(v10);
      do
      {
        v15 = *(_QWORD *)(v11 + 128);
        *(_QWORD *)(a2 + 32) = v15;
      }
      while ( v15 != _InterlockedCompareExchange64((volatile signed __int64 *)(v11 + 128), a2, v15) );
      if ( !v15 )
      {
        if ( KeGetEffectiveIrql() > 2u )
        {
          if ( !_interlockedbittestandset((volatile signed __int32 *)(v11 + 824), 8u) )
          {
            KiInsertQueueDpc(v11 + 568, 0LL, 0LL, 0LL, 0);
          }
        }
        else
        {
          KeSetEvent((PRKEVENT)(v11 + 480), 0, 0);
        }
      }
    }
    else
    {
      v12 = -1073741816;
    }
  }
  else
  {
    v12 = -1073741054;
  }
  EtwpCloseLogger(v7, EtwpHostSiloState, v16);
  return v12;
}
