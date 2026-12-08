/*
 * XREFs of WfpPreprocessInboundTransportIndication
 * Callers:
 *     WfpProcessInTransportStackIndication
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall WfpPreprocessInboundTransportIndication(
        NET_BUFFER_LIST *a1,
        int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int *a5,
        _WORD *a6,
        _WORD *a7)
{
  unsigned int v7; // ebx
  unsigned int v8; // esi
  __int64 v11; // r9
  __int64 v12; // rdi
  int v13; // eax
  _NET_BUFFER *v14; // rbx
  unsigned int v15; // esi
  _WORD *DataBuffer; // rax
  unsigned int DataLength; // eax
  unsigned __int8 *v18; // rax
  unsigned int v19; // eax
  _NET_BUFFER *v21; // rcx
  __int64 v22; // [rsp+30h] [rbp-68h] BYREF
  __int64 Storage; // [rsp+38h] [rbp-60h] BYREF
  __int128 v24; // [rsp+40h] [rbp-58h] BYREF
  int v25; // [rsp+50h] [rbp-48h]

  v7 = 0;
  v8 = a3;
  if ( !a3 )
  {
    v7 = a4;
  }
  LODWORD(Storage) = a4;
  NetioRetreatNetBufferList((__int64)a1, v7, 0LL);
  LOBYTE(v11) = 1;
  v12 = NetioAllocateAndReferenceCloneNetBufferListEx((__int64)a1, (__int64)WfpShimCloneNblComplete, 0LL, v11);
  NetioAdvanceNetBufferList((__int64)a1, v7);
  if ( v12 )
  {
    v13 = *(_DWORD *)(v12 + 136);
    if ( (a1->Flags & 0x2000000) != 0 )
    {
      v13 |= 0x2000000u;
      *(_DWORD *)(v12 + 136) = v13;
    }
    if ( (a1->Flags & 0x100000) != 0 )
    {
      v13 |= 0x100000u;
      *(_DWORD *)(v12 + 136) = v13;
    }
    if ( (a1->Flags & 0x1000000) != 0 )
    {
      v13 |= 0x1000000u;
    }
    *(_DWORD *)(v12 + 136) = v13 | 0x800000;
    if ( !v8 )
    {
      v8 = Storage;
    }
    if ( v8 )
    {
      NetioAdvanceNetBufferList(v12, v8);
    }
    if ( a2 != 6 && a2 != 17 )
    {
      if ( a2 == 1 || a2 == 58 )
      {
        v21 = *(_NET_BUFFER **)(v12 + 8);
        Storage = 0LL;
        if ( v21->DataLength >= 8 && NdisGetDataBuffer(v21, 8u, &Storage, 1u, 0) )
        {
          *a5 = 8;
          NetioAdvanceNetBufferList(v12, 8LL);
        }
        else
        {
          *a5 = 0;
        }
      }
      return v12;
    }
    v14 = *(_NET_BUFFER **)(v12 + 8);
    v15 = 0;
    LODWORD(Storage) = 0;
    if ( !*a6 && !*a7 )
    {
      if ( v14->DataLength < 4 )
      {
        goto LABEL_26;
      }
      DataBuffer = NdisGetDataBuffer(v14, 4u, &Storage, 2u, 0);
      if ( DataBuffer )
      {
        *a6 = DataBuffer[1];
        *a7 = *DataBuffer;
      }
    }
    DataLength = v14->DataLength;
    if ( a2 == 6 )
    {
      v25 = 0;
      v24 = 0LL;
      if ( DataLength < 0x14 )
      {
        goto LABEL_26;
      }
      v18 = (unsigned __int8 *)NdisGetDataBuffer(v14, 0x14u, &v24, 1u, 0);
      if ( !v18 )
      {
        goto LABEL_26;
      }
      v19 = 4 * (v18[12] >> 4);
      if ( v14->DataLength < v19 )
      {
        goto LABEL_26;
      }
      v15 = v19;
      if ( !v19 )
      {
        goto LABEL_26;
      }
    }
    else
    {
      v22 = 0LL;
      if ( DataLength < 8 || !NdisGetDataBuffer(v14, 8u, &v22, 1u, 0) )
      {
        goto LABEL_26;
      }
      v15 = 8;
    }
    NetioAdvanceNetBufferList(v12, v15);
LABEL_26:
    *a5 = v15;
    return v12;
  }
  return 0LL;
}
