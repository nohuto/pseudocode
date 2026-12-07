/*
 * XREFs of IsAllowedToGrow
 * Callers:
 *     VidMmAcquireDmaBuffer
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer
 */

char __fastcall IsAllowedToGrow(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  unsigned int v4; // ebx
  unsigned int v5; // edi
  __int64 v6; // r11
  __int64 v7; // r10
  __int64 v8; // r8
  __int64 v9; // rdx
  unsigned int v10; // eax
  bool v12; // cc
  bool v13; // cc
  bool v14; // cc

  v4 = a2 + *(_DWORD *)(a1 + 120);
  v5 = a3 + *(_DWORD *)(a1 + 124);
  v6 = qword_14008CB10 + a2;
  v7 = qword_14008CAE0 + a3;
  v8 = a4 + *(_DWORD *)(a1 + 128);
  v9 = qword_14008CAB0 + a4;
  if ( (*(_DWORD *)(a1 + 36) & 1) != 0 )
  {
    return 0;
  }
  v10 = dword_14008CB30;
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 24LL) + 464LL) == 2 )
  {
    v10 = dword_14008CB2C;
  }
  if ( *(_DWORD *)(a1 + 84) >= v10 )
  {
    if ( (byte_14008C2C1 & 1) == 0 )
    {
      return 0;
    }
LABEL_17:
    McTemplateK0pq_EtwWriteTransfer(a1, (const EVENT_DESCRIPTOR *)"R", v8);
    return 0;
  }
  if ( (int)v4 <= qword_14008CAE8 )
  {
    v12 = v6 <= qword_14008CAF8;
  }
  else
  {
    v12 = v6 <= qword_14008CAF0;
  }
  if ( !v12 )
  {
    if ( (byte_14008C2C1 & 1) == 0 )
    {
      return 0;
    }
    goto LABEL_17;
  }
  if ( (int)v5 <= qword_14008CAB8 )
  {
    v13 = v7 <= qword_14008CAC8;
  }
  else
  {
    v13 = v7 <= qword_14008CAC0;
  }
  if ( !v13 )
  {
    if ( (byte_14008C2C1 & 1) == 0 )
    {
      return 0;
    }
    goto LABEL_17;
  }
  if ( (int)v8 > qword_14008CA88 )
  {
    v14 = v9 <= qword_14008CA90;
  }
  else
  {
    v14 = v9 <= qword_14008CA98;
  }
  if ( !v14 )
  {
    if ( (byte_14008C2C1 & 1) == 0 )
    {
      return 0;
    }
    goto LABEL_17;
  }
  return 1;
}
