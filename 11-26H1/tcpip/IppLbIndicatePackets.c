/*
 * XREFs of IppLbIndicatePackets @ 0x14006DF60
 * Callers:
 *     IppLbTransmitStackCallout @ 0x14006DCD0 (IppLbTransmitStackCallout.c)
 *     IppLbTransmitAdaptiveOrWorkerMode @ 0x140137564 (IppLbTransmitAdaptiveOrWorkerMode.c)
 * Callees:
 *     NetioEtwTraceNblOobInfo @ 0x140034328 (NetioEtwTraceNblOobInfo.c)
 *     IppLbIndicatePacketsToIpsServiceChain @ 0x14005D620 (IppLbIndicatePacketsToIpsServiceChain.c)
 *     IppFreePacket @ 0x14006CBB0 (IppFreePacket.c)
 *     IppLbPrevalidateReceive @ 0x14006E2B0 (IppLbPrevalidateReceive.c)
 *     IppReceiveHeaderBatch @ 0x14006E660 (IppReceiveHeaderBatch.c)
 *     IppComputeChecksumForLoopbackPacket @ 0x14006EDD0 (IppComputeChecksumForLoopbackPacket.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

_QWORD *__fastcall IppLbIndicatePackets(__int64 a1, __int64 *a2, int a3)
{
  unsigned int v5; // r14d
  _QWORD *v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // rax
  __int64 *v9; // rbx
  __int64 v10; // rcx
  _QWORD *result; // rax
  __int64 *v12; // rbx
  __int64 *v13; // rcx
  _QWORD *v14; // rdi
  __int64 v15; // rdx
  int v16; // edx
  __int64 **v17; // rbx
  struct _NET_BUFFER *v18; // rcx
  ULONG v19; // edx
  ULONG CurrentMdlOffset; // eax
  __int64 v21; // rax
  ULONG v22; // edx
  struct _NET_BUFFER *v23; // rcx
  ULONG v24; // eax
  _QWORD *v25; // [rsp+20h] [rbp-50h] BYREF
  __int64 *v26; // [rsp+28h] [rbp-48h]
  __int64 v27; // [rsp+30h] [rbp-40h] BYREF
  __int64 *v28; // [rsp+38h] [rbp-38h]
  PVOID Entry; // [rsp+40h] [rbp-30h] BYREF
  PVOID *p_Entry; // [rsp+48h] [rbp-28h]
  __int128 v31; // [rsp+50h] [rbp-20h] BYREF
  _QWORD *v32; // [rsp+60h] [rbp-10h]
  __int64 v33; // [rsp+90h] [rbp+20h] BYREF

  p_Entry = &Entry;
  LOBYTE(v33) = 0;
  v26 = (__int64 *)&v25;
  Entry = 0LL;
  v28 = &v27;
  v25 = 0LL;
  v27 = 0LL;
  if ( (byte_140236829 & 0x20) != 0 )
  {
    v17 = (__int64 **)*a2;
    if ( *a2 )
    {
      do
      {
        NetioEtwTraceNblOobInfo(v17[1], 1, a3);
        v17 = (__int64 **)*v17;
      }
      while ( v17 );
    }
  }
  if ( !*(_DWORD *)(a1 + 19656) || (IppLbIndicatePacketsToIpsServiceChain((__int64)a2, (__int64)&Entry), *a2) )
  {
    v5 = IppLbPrevalidateReceive(a1, a2, &v25, &v33);
    if ( v5 )
    {
      v6 = v25;
      do
      {
        if ( a1 + 8 * (9LL * (unsigned __int8)v33 + 63) )
        {
          v7 = *(_QWORD *)(a1 + 72LL * (unsigned __int8)v33 + 560);
          v32 = 0LL;
          v31 = 0LL;
          v8 = *(_QWORD *)(v7 + 32);
          v32 = v6;
          v31 = v8;
          (*(void (__fastcall **)(__int128 *, _QWORD))(*(_QWORD *)(v7 + 40) + 24LL))(&v31, v5);
          do
          {
            v9 = v25;
            if ( v25 )
            {
              v25 = (_QWORD *)*v25;
              *v9 = 0LL;
              if ( v26 == v9 )
                v26 = (__int64 *)&v25;
            }
            v10 = v9[1];
            *v9 = 0LL;
            if ( v10 )
            {
              v16 = *(_DWORD *)(v10 + 140);
              if ( (unsigned int)(v16 + 1073741250) <= 1
                || v16 == -1073700844
                || v16 == -1071513340
                || v16 == -1073741790
                || v16 == 1073741862 )
              {
                v18 = *(struct _NET_BUFFER **)(v10 + 8);
                v19 = *((_DWORD *)v9 + 49);
                CurrentMdlOffset = v18->CurrentMdlOffset;
                if ( CurrentMdlOffset < v19 )
                {
                  NdisRetreatNetBufferDataStart(v18, v19, 0, NetioAllocateMdl);
                }
                else
                {
                  v18->DataOffset -= v19;
                  v18->DataLength += v19;
                  v18->CurrentMdlOffset = CurrentMdlOffset - v19;
                }
                v21 = v9[1];
                if ( *(_DWORD *)(v21 + 140) == -1073700844 )
                {
                  *(_DWORD *)(v21 + 140) = 0;
                  *((_BYTE *)v9 + 16) &= ~8u;
                }
                else
                {
                  IppComputeChecksumForLoopbackPacket(a1, *((unsigned int *)v9 + 11), v9);
                  *(_QWORD *)(v9[1] + 112) = 255LL;
                }
                v22 = *((_DWORD *)v9 + 12) - *((_DWORD *)v9 + 49);
                v23 = *(struct _NET_BUFFER **)(v9[1] + 8);
                v24 = v23->CurrentMdlOffset;
                if ( v24 < v22 )
                {
                  NdisRetreatNetBufferDataStart(v23, v22, 0, NetioAllocateMdl);
                }
                else
                {
                  v23->DataOffset -= v22;
                  v23->DataLength += v22;
                  v23->CurrentMdlOffset = v24 - v22;
                }
                *v28 = (__int64)v9;
                v28 = v9;
              }
              else
              {
                *p_Entry = v9;
                p_Entry = (PVOID *)v9;
              }
            }
            else
            {
              *p_Entry = v9;
              p_Entry = (PVOID *)v9;
            }
            --v5;
          }
          while ( v5 );
          if ( !*a2 )
            break;
          v5 = IppLbPrevalidateReceive(a1, a2, &v25, &v33);
        }
        else
        {
          if ( !v6 )
            continue;
          *v28 = (__int64)v6;
          v28 = v26;
        }
        v6 = v25;
      }
      while ( v5 );
    }
  }
  if ( *a2 )
  {
    *v28 = *a2;
    v28 = (__int64 *)a2[1];
  }
  if ( v27 )
    IppReceiveHeaderBatch(a1, &v27);
  result = Entry;
  if ( Entry )
  {
    v33 = 0LL;
    v12 = &v33;
    do
    {
      v13 = (__int64 *)result[1];
      v14 = (_QWORD *)*result;
      if ( v13 )
      {
        *v12 = (__int64)v13;
        v12 = v13;
      }
      IppFreePacket(result);
      result = v14;
    }
    while ( v14 );
    if ( v33 )
    {
      LOBYTE(v15) = 1;
      return (_QWORD *)NetioDereferenceNetBufferListChain(v33, v15);
    }
  }
  return result;
}
