/*
 * XREFs of NeedToBeTrimmed
 * Callers:
 *     ?VidMmTrimDmaPool@@YAXPEAUVIDMM_DMA_POOL@@_N@Z
 *     VidMmGetNextBuffersContractedSize
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer
 */

char __fastcall NeedToBeTrimmed(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  int v7; // [rsp+20h] [rbp-18h]

  if ( (*(_DWORD *)(a1 + 36) & 8) != 0 )
  {
    return 0;
  }
  if ( *(int *)(a1 + 120) <= qword_14008CAE8 )
  {
    v3 = qword_14008CB00;
  }
  else
  {
    v3 = qword_14008CAF8;
  }
  if ( qword_14008CB10 > v3 )
  {
    if ( (byte_14008C2C1 & 1) == 0 )
    {
      return 1;
    }
    v7 = 0;
    goto LABEL_13;
  }
  if ( *(int *)(a1 + 124) <= qword_14008CAB8 )
  {
    v4 = qword_14008CAD0;
  }
  else
  {
    v4 = qword_14008CAC8;
  }
  if ( qword_14008CAE0 > v4 )
  {
    if ( (byte_14008C2C1 & 1) == 0 )
    {
      return 1;
    }
    v7 = 1;
    goto LABEL_13;
  }
  v5 = qword_14008CA98;
  if ( *(int *)(a1 + 128) <= qword_14008CA88 )
  {
    v5 = qword_14008CAA0;
  }
  if ( qword_14008CAB0 <= v5 )
  {
    return 0;
  }
  if ( (byte_14008C2C1 & 1) != 0 )
  {
    v7 = 2;
LABEL_13:
    McTemplateK0pq_EtwWriteTransfer(a1, (const EVENT_DESCRIPTOR *)"R", a3, *(_QWORD *)(*(_QWORD *)(a1 + 8) + 24LL), v7);
  }
  return 1;
}
