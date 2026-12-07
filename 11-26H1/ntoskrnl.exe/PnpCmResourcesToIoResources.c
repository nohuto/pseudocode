/*
 * XREFs of PnpCmResourcesToIoResources
 * Callers:
 *     IopAllocateBootResourcesInternal
 *     IopQueryDeviceResources
 *     IoReportResourceUsageInternal
 *     PnpFilterResourceRequirementsList
 *     PnpReleaseBootResourcesForFilteredRequirements
 *     PnpRestoreResourcesInternal
 * Callees:
 *     ExAllocatePool2
 *     RtlCmDecodeMemIoResource
 */

_DWORD *__fastcall PnpCmResourcesToIoResources(__int64 a1, unsigned int *a2, int a3)
{
  unsigned int v3; // r11d
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v4; // r14
  ULONG LowPart; // r13d
  int v8; // r9d
  _DWORD *v9; // rcx
  unsigned int v10; // r10d
  int v11; // edx
  __int64 v12; // rax
  int v13; // ebx
  _DWORD *Pool2; // rax
  _DWORD *v15; // rsi
  unsigned int v16; // ebp
  unsigned int v17; // eax
  _DWORD *v18; // rbx
  int v19; // eax
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v20; // rdi
  ULONG v21; // r15d
  LONG HighPart; // eax
  int v23; // eax
  KAFFINITY Affinity; // rax
  ULONGLONG v25; // rcx
  ULONGLONG v26; // rax
  _DWORD *result; // rax
  ULONGLONG Start; // [rsp+78h] [rbp+10h] BYREF

  v3 = *a2;
  v4 = (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)(a2 + 1);
  LowPart = 0;
  v8 = 0;
  v9 = a2 + 1;
  if ( !*a2 )
  {
    return 0LL;
  }
  v10 = *a2;
  do
  {
    v11 = v9[3];
    v8 += v11;
    for ( v9 += 4; v11; --v11 )
    {
      v12 = 0LL;
      if ( *(_BYTE *)v9 == 5 )
      {
        v12 = (unsigned int)v9[1];
        --v8;
      }
      v9 = (_DWORD *)((char *)v9 + v12 + 20);
    }
    --v10;
  }
  while ( v10 );
  if ( !v8 )
  {
    return 0LL;
  }
  v13 = v8 + v3;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 32LL * (v8 + v3) + 72, '6pnP');
  v15 = Pool2;
  if ( !Pool2 )
  {
    return 0LL;
  }
  Pool2[1] = *(_DWORD *)&v4->Type;
  v16 = 0;
  v17 = a2[2];
  v15[9] = v13;
  v18 = v15 + 18;
  v15[2] = v17;
  *(_QWORD *)(v15 + 3) = 0LL;
  *(_QWORD *)(v15 + 5) = 0LL;
  v15[7] = 1;
  v15[8] = 65537;
  *((_WORD *)v15 + 20) = -32767;
  *(_DWORD *)((char *)v15 + 42) = 3;
  *((_WORD *)v15 + 23) = 0;
  v15[12] = a3;
  if ( *a2 )
  {
    while ( 1 )
    {
      if ( v16 )
      {
        *(_WORD *)v18 = -4095;
        *(_DWORD *)((char *)v18 + 2) = 0;
        *((_WORD *)v18 + 3) = 0;
        v19 = *(_DWORD *)&v4->Type;
        if ( *(_DWORD *)&v4->Type == -1 )
        {
          v19 = 1;
        }
        v18[2] = v19;
        *(_QWORD *)(v18 + 3) = v4->u.Generic.Start.LowPart;
        v18 += 8;
      }
      v20 = (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)(&v4->u.Memory48 + 1);
      v21 = 0;
      if ( v4->u.Generic.Length )
      {
        break;
      }
LABEL_37:
      ++v16;
      v4 = v20;
      if ( v16 >= *a2 )
      {
        goto LABEL_38;
      }
    }
    while ( 1 )
    {
      *(_BYTE *)v18 = 1;
      *((_BYTE *)v18 + 1) = v20->Type;
      *((_BYTE *)v18 + 2) = v20->ShareDisposition;
      *((_WORD *)v18 + 2) = v20->Flags;
      *((_BYTE *)v18 + 3) = 0;
      *((_WORD *)v18 + 3) = 0;
      if ( v20->Type == 1 )
      {
        goto LABEL_33;
      }
      if ( v20->Type == 2 )
      {
        break;
      }
      if ( v20->Type == 3 )
      {
        goto LABEL_33;
      }
      if ( v20->Type == 4 )
      {
        if ( SLOBYTE(v20->Flags) >= 0 )
        {
          v18[2] = v20->u.Generic.Start.LowPart;
          v18[3] = v20->u.Generic.Start.LowPart;
        }
        else
        {
          v18[2] = v20->u.Generic.Start.HighPart;
          v18[3] = v20->u.Generic.Start.HighPart;
          v18[4] = v20->u.Generic.Start.LowPart;
          v18[5] = v20->u.DmaV3.TransferWidth;
        }
        goto LABEL_35;
      }
      if ( v20->Type != 5 )
      {
        if ( v20->Type != 6 )
        {
          if ( v20->Type != 7 )
          {
            v18[2] = v20->u.Generic.Start.LowPart;
            v18[3] = v20->u.Generic.Start.HighPart;
            v18[4] = v20->u.Generic.Length;
LABEL_35:
            v18 += 8;
            goto LABEL_36;
          }
LABEL_33:
          Start = 0LL;
          v25 = RtlCmDecodeMemIoResource(v20, &Start);
          v18[2] = v20->u.Generic.Length;
          v26 = Start;
          *((_QWORD *)v18 + 2) = Start;
          Affinity = v25 + v26 - 1;
          v18[3] = 1;
LABEL_34:
          *((_QWORD *)v18 + 3) = Affinity;
          goto LABEL_35;
        }
        v18[3] = v20->u.Generic.Start.LowPart;
        v18[4] = v20->u.Generic.Start.LowPart - 1 + v20->u.Generic.Start.HighPart;
        HighPart = v20->u.Generic.Start.HighPart;
        goto LABEL_25;
      }
      LowPart = v20->u.Generic.Start.LowPart;
LABEL_36:
      v20 = (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)((char *)v20 + LowPart + 20);
      ++v21;
      LowPart = 0;
      if ( v21 >= v4->u.Generic.Length )
      {
        goto LABEL_37;
      }
    }
    if ( (v20->Flags & 2) != 0 )
    {
      v18[3] = -2;
      v23 = ~v20->u.MessageInterrupt.Raw.MessageCount;
      *((_WORD *)v18 + 8) = 4;
      v18[2] = v23;
      v18[5] = 0;
      *((_WORD *)v18 + 9) = v20->u.MessageInterrupt.Raw.Reserved;
      Affinity = v20->u.Interrupt.Affinity;
      goto LABEL_34;
    }
    HighPart = v20->u.Generic.Start.HighPart;
    v18[3] = HighPart;
LABEL_25:
    v18[2] = HighPart;
    goto LABEL_35;
  }
LABEL_38:
  result = v15;
  *v15 = (_DWORD)v18 - (_DWORD)v15;
  return result;
}
