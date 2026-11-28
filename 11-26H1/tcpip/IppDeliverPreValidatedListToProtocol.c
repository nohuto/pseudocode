/*
 * XREFs of IppDeliverPreValidatedListToProtocol @ 0x1400DAF10
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x1400D5AA0 (IpFlcReceivePreValidatedPackets.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppDeliverPreValidatedListToProtocol(
        __int64 a1,
        _QWORD *a2,
        unsigned int a3,
        __int64 a4,
        __int64 *a5,
        __int64 *a6,
        int a7,
        _QWORD *a8)
{
  int *v11; // rbx
  int v12; // eax
  __int64 v13; // rcx
  __int64 *v14; // rsi
  _QWORD *v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rbx
  _QWORD *v18; // rax
  unsigned int *v19; // rcx
  __int64 result; // rax
  bool v21; // zf
  int v22; // ecx
  struct _NET_BUFFER *v23; // rcx
  unsigned int CurrentMdlOffset; // eax
  __int64 *v25; // rax
  __int128 v26; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v27; // [rsp+30h] [rbp-38h]

  v26 = 0LL;
  v27 = 0LL;
  v11 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v12 = *v11;
  if ( *v11 )
  {
    if ( v12 == 1 )
    {
      ++v11[32];
    }
    else if ( v12 == 2 )
    {
      ++v11[28];
    }
  }
  else
  {
    if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v11 + 2)) )
    {
      *((_QWORD *)v11 + 1) = MEMORY[0xFFFFF78000000008];
      *v11 = 2;
      *((_OWORD *)v11 + 1) = 0LL;
      *((_OWORD *)v11 + 2) = 0LL;
      *((_OWORD *)v11 + 3) = 0LL;
      *((_OWORD *)v11 + 4) = 0LL;
      *((_OWORD *)v11 + 5) = 0LL;
      *((_OWORD *)v11 + 6) = 0LL;
    }
    else
    {
      *v11 = 1;
      *((_OWORD *)v11 + 2) = 0LL;
      *((_OWORD *)v11 + 3) = 0LL;
      *((_OWORD *)v11 + 4) = 0LL;
      *((_OWORD *)v11 + 5) = 0LL;
      *((_OWORD *)v11 + 6) = 0LL;
      *((_OWORD *)v11 + 7) = 0LL;
      v11[32] = 1;
    }
    v11[28] = 1;
  }
  v13 = *(_QWORD *)(a1 + 56);
  v14 = (__int64 *)&a8;
  v15 = a8;
  a8 = 0LL;
  *(_QWORD *)&v26 = *(_QWORD *)(v13 + 32);
  *((_QWORD *)&v26 + 1) = *v15;
  v27 = a2;
  (*(void (__fastcall **)(__int128 *, _QWORD))(*(_QWORD *)(v13 + 40) + 24LL))(&v26, a3);
  *v15 = *((_QWORD *)&v26 + 1);
  do
  {
    v17 = a2[1];
    v18 = a2;
    a2 = (_QWORD *)*a2;
    if ( !v17 )
      continue;
    v22 = *(_DWORD *)(v17 + 140);
    if ( v22 != -1073741249 && v22 != 1073741862 && v22 != -1071513340 )
    {
      if ( v22 == -1073700844 )
      {
        *(_DWORD *)(v17 + 140) = 0;
        goto LABEL_22;
      }
      if ( v22 != -1073741250 && v22 != -1073741790 )
      {
        *v14 = v17;
        v14 = (__int64 *)v17;
        *(_DWORD *)(v17 + 140) = 0;
        continue;
      }
    }
    *(_QWORD *)(v17 + 112) = 255LL;
LABEL_22:
    v16 = *((unsigned int *)v18 + 12);
    v23 = *(struct _NET_BUFFER **)(v17 + 8);
    CurrentMdlOffset = v23->CurrentMdlOffset;
    if ( CurrentMdlOffset < (unsigned int)v16 )
    {
      NdisRetreatNetBufferDataStart(v23, v16, 0, NetioAllocateMdl);
    }
    else
    {
      v23->DataOffset -= v16;
      v23->DataLength += v16;
      v23->CurrentMdlOffset = CurrentMdlOffset - v16;
    }
    v25 = (__int64 *)*a6;
    *a6 = v17;
    if ( v25 )
      *v25 = v17;
    else
      *a5 = v17;
  }
  while ( a2 );
  if ( a8 )
  {
    *v14 = 0LL;
    LOBYTE(v16) = 1;
    NetioDereferenceNetBufferListChain(a8, v16);
  }
  v19 = *(unsigned int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  result = *v19;
  if ( (_DWORD)result == 1 )
  {
    v21 = v19[32]-- == 1;
    if ( v21 )
      goto LABEL_12;
  }
  else if ( (_DWORD)result == 2 )
  {
    v21 = v19[28]-- == 1;
    if ( v21 )
LABEL_12:
      *v19 = 0;
  }
  return result;
}
