/*
 * XREFs of IppLoopbackIndicatePackets @ 0x1C00650E0
 * Callers:
 *     IppLoopbackTransmitWorker @ 0x1C00649C0 (IppLoopbackTransmitWorker.c)
 *     IppLoopbackTransmitCalloutRoutine @ 0x1C0064D20 (IppLoopbackTransmitCalloutRoutine.c)
 * Callees:
 *     IppReceiveHeaderBatch @ 0x1C00111A0 (IppReceiveHeaderBatch.c)
 *     IppFreePacket @ 0x1C0011650 (IppFreePacket.c)
 *     IppPrevalidateLoopbackReceive @ 0x1C0065370 (IppPrevalidateLoopbackReceive.c)
 *     IppComputeChecksumForLoopbackPacket @ 0x1C009E3DC (IppComputeChecksumForLoopbackPacket.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppLoopbackIndicatePackets(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v5; // rdx
  unsigned int v6; // ebx
  unsigned __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdi
  _QWORD *v11; // rbx
  _QWORD **v12; // rcx
  __int64 v13; // rcx
  _QWORD *v14; // rcx
  __int64 *v15; // rdi
  __int64 *v16; // rax
  _QWORD *v17; // rbx
  struct _NET_BUFFER *v18; // rcx
  ULONG v19; // edx
  ULONG CurrentMdlOffset; // eax
  __int64 v21; // rax
  struct _NET_BUFFER *v22; // rcx
  unsigned int v23; // eax
  _QWORD *v24; // [rsp+20h] [rbp-40h] BYREF
  _QWORD **v25; // [rsp+28h] [rbp-38h]
  _QWORD *v26; // [rsp+30h] [rbp-30h] BYREF
  _QWORD *v27; // [rsp+38h] [rbp-28h]
  _QWORD *v28; // [rsp+40h] [rbp-20h] BYREF
  _QWORD *v29; // [rsp+48h] [rbp-18h]
  _QWORD v30[2]; // [rsp+50h] [rbp-10h] BYREF
  __int64 v31; // [rsp+88h] [rbp+28h] BYREF

  v29 = &v28;
  v28 = 0LL;
  v25 = &v24;
  v24 = 0LL;
  v27 = &v26;
  v26 = 0LL;
  result = IppPrevalidateLoopbackReceive(a1, a2, &v24, &v31);
  v6 = result;
  if ( (_DWORD)result )
  {
    v5 = (__int64)v24;
    do
    {
      v7 = a1 + ((unsigned __int64)(unsigned __int8)v31 << 6) + 496;
      if ( v7 )
      {
        v8 = *(_QWORD *)(v7 + 48);
        v9 = *(_QWORD *)(v8 + 32);
        v30[1] = v5;
        v30[0] = v9;
        result = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*(_QWORD *)(v8 + 40) + 24LL))(v30, v6);
        if ( v6 )
        {
          v10 = v6;
          do
          {
            v11 = v24;
            if ( v24 )
            {
              v12 = &v24;
              v24 = (_QWORD *)*v24;
              *v11 = 0LL;
              if ( v25 != v11 )
                v12 = v25;
              v25 = v12;
            }
            v13 = v11[1];
            *v11 = 0LL;
            if ( v13 )
            {
              v5 = *(unsigned int *)(v13 + 140);
              if ( (_DWORD)v5 == -1073700844
                || (unsigned int)(v5 + 1073741250) <= 1
                || (_DWORD)v5 == 1073741862
                || (_DWORD)v5 == -1073741790
                || (_DWORD)v5 == -1071513340 )
              {
                v18 = *(struct _NET_BUFFER **)(v13 + 8);
                v19 = *((_DWORD *)v11 + 47);
                CurrentMdlOffset = v18->CurrentMdlOffset;
                if ( CurrentMdlOffset >= v19 )
                {
                  v18->DataOffset -= v19;
                  v18->DataLength += v19;
                  v18->CurrentMdlOffset = CurrentMdlOffset - v19;
                }
                else
                {
                  NdisRetreatNetBufferDataStart(v18, v19, 0, NetioAllocateMdl);
                }
                v21 = v11[1];
                if ( *(_DWORD *)(v21 + 140) == -1073700844 )
                {
                  *(_DWORD *)(v21 + 140) = 0;
                  *((_BYTE *)v11 + 16) &= ~8u;
                }
                else
                {
                  IppComputeChecksumForLoopbackPacket(a1, *((unsigned int *)v11 + 11), v11);
                  *(_QWORD *)(v11[1] + 112LL) = 255LL;
                }
                v5 = (unsigned int)(*((_DWORD *)v11 + 12) - *((_DWORD *)v11 + 47));
                v22 = *(struct _NET_BUFFER **)(v11[1] + 8LL);
                v23 = v22->CurrentMdlOffset;
                if ( v23 < (unsigned int)v5 )
                {
                  NdisRetreatNetBufferDataStart(v22, v5, 0, NetioAllocateMdl);
                }
                else
                {
                  v22->DataOffset -= v5;
                  v22->DataLength += v5;
                  v22->CurrentMdlOffset = v23 - v5;
                }
                result = (__int64)v27;
                *v27 = v11;
                v27 = v11;
              }
              else
              {
                result = (__int64)v29;
                *v29 = v11;
                v29 = v11;
              }
            }
            else
            {
              result = (__int64)v29;
              *v29 = v11;
              v29 = v11;
            }
            --v10;
          }
          while ( v10 );
        }
        if ( !*a2 )
          goto LABEL_14;
        result = IppPrevalidateLoopbackReceive(a1, a2, &v24, &v31);
        v6 = result;
      }
      else
      {
        if ( !v5 )
          continue;
        *v27 = v5;
        result = (__int64)v25;
        v27 = v25;
      }
      v5 = (__int64)v24;
    }
    while ( v6 );
  }
  if ( *a2 )
  {
    *v27 = *a2;
    result = a2[1];
    v27 = (_QWORD *)result;
  }
LABEL_14:
  if ( v26 )
    result = IppReceiveHeaderBatch(a1, &v26);
  v14 = v28;
  if ( v28 )
  {
    v31 = 0LL;
    v15 = &v31;
    do
    {
      v16 = (__int64 *)v14[1];
      v17 = (_QWORD *)*v14;
      if ( v16 )
      {
        *v15 = (__int64)v16;
        v15 = v16;
      }
      result = IppFreePacket((__int64)v14, v5);
      v14 = v17;
    }
    while ( v17 );
    if ( v31 )
    {
      LOBYTE(v5) = 1;
      return NetioDereferenceNetBufferListChain(v31, v5);
    }
  }
  return result;
}
