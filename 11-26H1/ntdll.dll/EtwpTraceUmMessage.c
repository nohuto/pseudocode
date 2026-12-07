/*
 * XREFs of EtwpTraceUmMessage
 * Callers:
 *     EtwTraceMessage
 *     EtwTraceMessageVa
 * Callees:
 *     EtwpDemuxUmTraceHandle
 *     EtwpReserveTraceBuffer
 *     memmove
 */

__int64 __fastcall EtwpTraceUmMessage(unsigned __int16 a1, char a2, signed __int32 *a3, __int16 a4, __int64 a5)
{
  __int64 v7; // rcx
  __int64 v8; // r15
  __int64 result; // rax
  unsigned int v10; // esi
  int v11; // r13d
  char v12; // di
  unsigned int v13; // ebx
  __int64 v14; // r14
  __int64 i; // rcx
  unsigned int v16; // edx
  __int64 v17; // rax
  signed __int32 v18; // ecx
  volatile signed __int32 *v19; // rdx
  signed __int32 *v20; // rdi
  struct _TEB *v21; // rcx
  _DWORD *v22; // rdi
  __int64 v23; // r14
  const void *v24; // rdx
  size_t v25; // rbx
  int v26; // [rsp+30h] [rbp-68h]
  int v27; // [rsp+34h] [rbp-64h]
  int v28; // [rsp+38h] [rbp-60h]
  __int64 v29; // [rsp+48h] [rbp-50h] BYREF
  __int64 v30; // [rsp+50h] [rbp-48h] BYREF
  __int64 v31; // [rsp+58h] [rbp-40h]
  __int64 v32; // [rsp+60h] [rbp-38h]
  unsigned int v33; // [rsp+A0h] [rbp+8h] BYREF
  __int16 v34; // [rsp+B8h] [rbp+20h]

  v34 = a4;
  v29 = 0LL;
  v30 = 0LL;
  v33 = a1 & 0x7FFF;
  if ( !EtwpLoggerArray )
  {
    return 4201LL;
  }
  if ( (a1 & 0x7FC0) == 0 || (result = EtwpDemuxUmTraceHandle(a1, &v33), !(_DWORD)result) )
  {
    v7 = 16LL * v33;
    _InterlockedIncrement((volatile signed __int32 *)(v7 + EtwpLoggerArray + 8));
    v8 = *(_QWORD *)(v7 + EtwpLoggerArray);
    if ( (v8 & 1) == 0 )
    {
      v32 = *(_QWORD *)(v7 + EtwpLoggerArray);
      result = 0LL;
      goto LABEL_5;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v7 + EtwpLoggerArray + 8));
    return 4201LL;
  }
  v8 = 0LL;
  v32 = 0LL;
LABEL_5:
  if ( !(_DWORD)result )
  {
    v10 = 0;
    v11 = a2 & 0x18;
    v12 = a2 & 0xFE;
    if ( *(_QWORD *)(v8 + 384) )
    {
      v12 = a2;
    }
    v33 = v12 & 1;
    v27 = v12 & 2;
    v26 = v12 & 4;
    v28 = v12 & 0x20;
    v13 = ((4 * v33) | (v28 != 0 ? 16 : 8)) + ((v11 != 0 ? 8 : 0) | (v26 != 0 ? 4 : 0) | (v27 != 0 ? 0x10 : 0));
    v14 = a5;
    for ( i = a5; *(_QWORD *)i; i += 16LL )
    {
      v16 = v13 + *(_DWORD *)(i + 8);
      if ( v16 < v13 )
      {
        return 534LL;
      }
      v13 = v16;
    }
    v17 = EtwpReserveTraceBuffer(
            v8,
            v13,
            NtCurrentTeb()->CurrentIdealProcessor.Reserved,
            (LARGE_INTEGER *)((unsigned __int64)&v30 & -(__int64)(v11 != 0)),
            &v29);
    v18 = 0;
    v19 = *(volatile signed __int32 **)(v8 + 384);
    if ( v19 )
    {
      v18 = _InterlockedIncrement(v19);
    }
    if ( v17 )
    {
      *(_DWORD *)v17 = -1879048192;
      *(_WORD *)v17 = v13;
      *(_WORD *)(v17 + 6) = v12 & 0x3F | 0x80;
      *(_WORD *)(v17 + 4) = v34;
      v20 = (signed __int32 *)(v17 + 8);
      if ( v33 )
      {
        *v20 = v18;
        v20 = (signed __int32 *)(v17 + 12);
      }
      if ( v26 )
      {
        *v20++ = *a3;
      }
      else if ( v27 )
      {
        *(_OWORD *)v20 = *(_OWORD *)a3;
        v20 += 4;
      }
      if ( v11 )
      {
        *(_QWORD *)v20 = v30;
        v20 += 2;
      }
      if ( v28 )
      {
        v21 = NtCurrentTeb();
        *v20 = (signed __int32)v21->ClientId.UniqueThread;
        v22 = v20 + 1;
        *v22 = v21->ClientId.UniqueProcess;
        v20 = v22 + 1;
      }
      v31 = v14;
      while ( 1 )
      {
        v23 = v14 + 8;
        v31 = v23;
        v24 = *(const void **)(v23 - 8);
        if ( !v24 )
        {
          break;
        }
        v14 = v23 + 8;
        v31 = v14;
        v25 = *(_QWORD *)(v14 - 8);
        memmove(v20, v24, v25);
        v20 = (signed __int32 *)((char *)v20 + v25);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v29 + 12));
    }
    else if ( v13 > 0xFFF8 )
    {
      v10 = 534;
    }
    else
    {
      v10 = *(_DWORD *)(v8 + 196) < v13 ? 234 : 8;
    }
    _InterlockedDecrement((volatile signed __int32 *)(16LL * *(unsigned int *)(v8 + 20) + EtwpLoggerArray + 8));
    return v10;
  }
  return result;
}
