/*
 * XREFs of StorEtwLogoRequestServiceTimeEventData
 * Callers:
 *     RaidUnitCompleteRequest
 *     StorPortNotification
 * Callees:
 *     McTemplateK0uuuuxqbr5uppxxx_EtwWriteTransfer
 */

int __fastcall StorEtwLogoRequestServiceTimeEventData(LARGE_INTEGER a1, char a2, char a3)
{
  __int64 QuadPart; // rax
  __int64 v4; // rbx
  unsigned __int64 v5; // rbp
  int v6; // esi
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // r13
  __int64 v9; // r14
  char v10; // r15
  LARGE_INTEGER v11; // rdi
  __int64 v12; // r10
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // r9
  __int64 v15; // r11
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // r9
  __int64 v18; // r8
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // r9
  __int64 v21; // r8
  unsigned int v22; // r11d
  char v23; // r10
  __int64 v24; // r9
  unsigned __int64 v25; // r8
  __int64 LowPart; // rdx
  int v27; // ecx
  char v28; // dl
  char v29; // r10
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+0h] BYREF
  int v32; // [rsp+D0h] [rbp+8h]
  LARGE_INTEGER v34; // [rsp+E8h] [rbp+20h] BYREF

  QuadPart = (__int64)&retaddr;
  v4 = *(_QWORD *)(a1.QuadPart + 168);
  LOBYTE(v5) = 0;
  v6 = 0;
  v34.QuadPart = 0LL;
  LOBYTE(v7) = 0;
  v32 = 0;
  LOBYTE(v8) = 0;
  v9 = 0LL;
  v10 = a2;
  v11 = a1;
  if ( a2 )
  {
    goto LABEL_31;
  }
  if ( UseQPCTime )
  {
    QuadPart = KeQueryPerformanceCounter(&v34).QuadPart;
  }
  else
  {
    QuadPart = KeQueryUnbiasedInterruptTime();
  }
  if ( QuadPart <= 0 || (v12 = *(_QWORD *)(v11.QuadPart + 696), QuadPart >= v12) )
  {
    v12 = *(_QWORD *)(v11.QuadPart + 696);
    v13 = QuadPart - v12;
  }
  else
  {
    v13 = QuadPart - v12 - 1;
  }
  a1 = v34;
  if ( UseQPCTime )
  {
    if ( v34.QuadPart && v13 )
    {
      v14 = 1000 * (v13 % v34.QuadPart);
      QuadPart = 10000 * (v14 % v34.QuadPart) / v34.QuadPart;
      v7 = QuadPart + 10000 * (v14 / v34.QuadPart + 1000 * (v13 / v34.QuadPart));
    }
  }
  else
  {
    LOBYTE(v7) = v13;
  }
  v15 = *(_QWORD *)(v11.QuadPart + 704);
  if ( v15 >= v12 )
  {
    v16 = v15 - v12;
    if ( UseQPCTime )
    {
      if ( v34.QuadPart && v16 )
      {
        v17 = 1000 * (v16 % v34.QuadPart);
        QuadPart = 10000 * (v17 % v34.QuadPart) / v34.QuadPart;
        v8 = QuadPart + 10000 * (v17 / v34.QuadPart + 1000 * (v16 / v34.QuadPart));
      }
    }
    else
    {
      LOBYTE(v8) = v15 - v12;
    }
  }
  if ( v15 )
  {
    v18 = *(_QWORD *)(v11.QuadPart + 712);
    if ( v18 >= v15 )
    {
      v19 = v18 - v15;
      goto LABEL_23;
    }
  }
  v21 = *(_QWORD *)(v11.QuadPart + 712);
  if ( v21 >= v12 )
  {
    v19 = v21 - v12;
LABEL_23:
    if ( UseQPCTime )
    {
      if ( v34.QuadPart && v19 )
      {
        v20 = 1000 * (v19 % v34.QuadPart);
        QuadPart = 10000 * (v20 % v34.QuadPart) / v34.QuadPart;
        v5 = QuadPart + 10000 * (v20 / v34.QuadPart + 1000 * (v19 / v34.QuadPart));
      }
    }
    else
    {
      LOBYTE(v5) = v19;
    }
  }
  v10 = 0;
LABEL_31:
  if ( *(_BYTE *)(v4 + 2) != 40 )
  {
    LOBYTE(a1.LowPart) = *(_BYTE *)(v4 + 5);
    v9 = v4 + 72;
    v28 = *(_BYTE *)(v4 + 6);
    v6 = 16;
    v29 = *(_BYTE *)(v4 + 7);
    goto LABEL_54;
  }
  if ( *(_DWORD *)(v4 + 20) )
  {
    goto LABEL_52;
  }
  v22 = *(_DWORD *)(v4 + 56);
  v23 = 0;
  v24 = 0LL;
  if ( !v22 )
  {
    goto LABEL_52;
  }
  while ( 1 )
  {
    a1.QuadPart = *(unsigned int *)(v4 + 4 * v24 + 120);
    if ( a1.LowPart >= 0x80 )
    {
      v25 = *(unsigned int *)(v4 + 16);
      if ( a1.LowPart < (unsigned int)v25 )
      {
        break;
      }
    }
LABEL_47:
    v24 = (unsigned int)(v24 + 1);
    if ( (unsigned int)v24 >= v22 )
    {
      goto LABEL_52;
    }
  }
  LowPart = a1.LowPart;
  v27 = *(_DWORD *)(a1.QuadPart + v4) - 64;
  if ( !v27 )
  {
    a1.QuadPart = LowPart + 40;
    if ( LowPart + 40 <= v25 )
    {
      LOBYTE(v32) = *(_BYTE *)(LowPart + v4 + 10);
      if ( (_BYTE)v32 )
      {
        v9 = LowPart + v4 + 24;
      }
LABEL_51:
      v6 = v32;
      goto LABEL_52;
    }
    goto LABEL_46;
  }
  a1.QuadPart = (unsigned int)(v27 - 1);
  if ( !a1.LowPart )
  {
    a1.QuadPart = LowPart + 56;
    if ( LowPart + 56 <= v25 )
    {
      v23 = 1;
      LOBYTE(v32) = *(_BYTE *)(LowPart + v4 + 10);
      if ( !(_BYTE)v32 )
      {
        goto LABEL_51;
      }
      v6 = v32;
      v9 = LowPart + v4 + 24;
    }
    goto LABEL_46;
  }
  if ( a1.LowPart != 1 || (a1.QuadPart = LowPart + 40, LowPart + 40 > v25) )
  {
LABEL_46:
    if ( v23 )
    {
      goto LABEL_52;
    }
    goto LABEL_47;
  }
  v6 = *(_DWORD *)(LowPart + v4 + 12);
  if ( v6 )
  {
    v9 = LowPart + v4 + 32;
  }
LABEL_52:
  QuadPart = *(unsigned int *)(v4 + 52);
  LOBYTE(a1.LowPart) = *(_BYTE *)(QuadPart + v4 + 8);
  v28 = *(_BYTE *)(QuadPart + v4 + 9);
  v29 = *(_BYTE *)(QuadPart + v4 + 10);
LABEL_54:
  if ( v10 )
  {
    if ( (byte_1401784B3 & 2) != 0 )
    {
      LODWORD(QuadPart) = McTemplateK0uuuuxqbr5uppxxx_EtwWriteTransfer(
                            a1.QuadPart,
                            &EventLogoPerformanceMeasurementTarget,
                            (const GUID *)(v11.QuadPart + 728),
                            *(_BYTE *)(*(_QWORD *)(v11.QuadPart + 216) + 56LL),
                            a1.QuadPart,
                            v28,
                            v29,
                            a3,
                            v6,
                            v9,
                            *(_BYTE *)(v4 + 3),
                            *(_QWORD *)(v11.QuadPart + 160),
                            *(_QWORD *)(v11.QuadPart + 768),
                            0,
                            0,
                            0);
    }
  }
  else if ( (byte_1401784B3 & 2) != 0 )
  {
    LODWORD(QuadPart) = McTemplateK0uuuuxqbr5uppxxx_EtwWriteTransfer(
                          a1.QuadPart,
                          &EventLogoPerformanceMeasurement,
                          (const GUID *)(v11.QuadPart + 728),
                          *(_BYTE *)(*(_QWORD *)(v11.QuadPart + 216) + 56LL),
                          a1.QuadPart,
                          v28,
                          v29,
                          v7,
                          v6,
                          v9,
                          *(_BYTE *)(v4 + 3),
                          *(_QWORD *)(v11.QuadPart + 160),
                          *(_QWORD *)(v11.QuadPart + 768),
                          v8,
                          v5,
                          *(_QWORD *)(v11.QuadPart + 720));
  }
  return QuadPart;
}
