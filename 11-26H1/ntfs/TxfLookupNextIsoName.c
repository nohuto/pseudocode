/*
 * XREFs of TxfLookupNextIsoName @ 0x1401382F8
 * Callers:
 *     TxfIsNameVisibleInParent @ 0x1400FC268 (TxfIsNameVisibleInParent.c)
 *     TxfCheckNamePair @ 0x140136764 (TxfCheckNamePair.c)
 *     TxfCheckPathComponent @ 0x1401385FC (TxfCheckPathComponent.c)
 *     TxfCheckName @ 0x140138F90 (TxfCheckName.c)
 *     TxfCheckTargetForRename @ 0x1401B0428 (TxfCheckTargetForRename.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x14005AB60 (memcmp.c)
 */

unsigned __int8 *__fastcall TxfLookupNextIsoName(__int64 a1, __int16 *a2, int a3, PVOID *a4, _QWORD *a5)
{
  unsigned __int8 *v5; // rbx
  _RTL_AVL_TABLE *v6; // r14
  PVOID *v7; // rax
  __int16 *v8; // rsi
  unsigned __int8 *v9; // rax
  __int64 v10; // r8
  unsigned __int8 *v11; // rdi
  __int16 v12; // r12
  __int16 v13; // ax
  char v14; // dl
  __int16 v15; // r9
  __int64 v16; // r13
  __int16 v17; // cx
  USHORT Length; // r12
  int v19; // edx
  __int16 v20; // cx
  WCHAR *Buffer; // r14
  USHORT v22; // r15
  __int16 v23; // ax
  WCHAR *v24; // rsi
  unsigned __int8 *result; // rax
  BOOLEAN IsNameInUnUpcasedExpression; // al
  __int64 v27; // rax
  unsigned int v28; // r9d
  unsigned int v29; // edi
  __int64 v30; // r13
  unsigned int v31; // r9d
  unsigned int i; // r11d
  __int64 v33; // r10
  __int64 v34; // r8
  __int16 v35; // ax
  _RTL_AVL_TABLE *v36; // [rsp+20h] [rbp-38h]
  UNICODE_STRING ConstantNameB; // [rsp+28h] [rbp-30h] BYREF
  UNICODE_STRING ConstantNameA; // [rsp+38h] [rbp-20h] BYREF
  __int16 v39; // [rsp+A0h] [rbp+48h]

  v5 = 0LL;
  v6 = (_RTL_AVL_TABLE *)(a1 + 120);
  v7 = a4;
  v36 = (_RTL_AVL_TABLE *)(a1 + 120);
  v8 = a2;
  while ( 2 )
  {
    v9 = (unsigned __int8 *)RtlEnumerateGenericTableWithoutSplayingAvl(v6, v7);
    v11 = v9;
    if ( !v9 )
      goto LABEL_18;
    v12 = v9[2];
    v13 = *v8;
    v14 = *v8;
    v15 = *v8 & 4;
    v16 = *(_QWORD *)(*((_QWORD *)v6->TableContext + 8) + 40LL);
    v17 = *(_WORD *)v11;
    LOBYTE(v10) = v15 != 0;
    Length = 2 * v12;
    v39 = v15;
    ConstantNameB = 0LL;
    v19 = v14 & 8;
    ConstantNameB.MaximumLength = Length;
    ConstantNameB.Length = Length;
    ConstantNameA = 0LL;
    v20 = v17 & 3;
    switch ( v20 )
    {
      case 0:
        Buffer = (WCHAR *)*((_QWORD *)v11 + 1);
        goto LABEL_8;
      case 1:
        Buffer = (WCHAR *)(v11 + 16);
        goto LABEL_8;
      case 2:
        Buffer = (WCHAR *)(v11 + 102);
LABEL_8:
        ConstantNameB.Buffer = Buffer;
        goto LABEL_9;
    }
    Buffer = 0LL;
    ConstantNameB.Buffer = 0LL;
LABEL_9:
    v22 = 2 * *((unsigned __int8 *)v8 + 2);
    ConstantNameA.MaximumLength = v22;
    ConstantNameA.Length = v22;
    v23 = v13 & 3;
    switch ( v23 )
    {
      case 0:
        v24 = (WCHAR *)*((_QWORD *)v8 + 1);
LABEL_11:
        ConstantNameA.Buffer = v24;
        goto LABEL_12;
      case 1:
        v24 = v8 + 8;
        goto LABEL_11;
      case 2:
        v24 = v8 + 51;
        goto LABEL_11;
    }
    v24 = 0LL;
    ConstantNameA.Buffer = 0LL;
LABEL_12:
    if ( v19 )
    {
      IsNameInUnUpcasedExpression = FsRtlIsNameInUnUpcasedExpression(
                                      &ConstantNameA,
                                      &ConstantNameB,
                                      v10,
                                      *(_QWORD *)(*(_QWORD *)(v16 + 16) + 784LL));
      goto LABEL_21;
    }
    if ( v15 )
    {
      IsNameInUnUpcasedExpression = FsRtlAreNamesEqual(
                                      &ConstantNameA,
                                      &ConstantNameB,
                                      v10,
                                      *(PCWCH *)(*(_QWORD *)(v16 + 16) + 784LL));
LABEL_21:
      if ( IsNameInUnUpcasedExpression )
        goto LABEL_16;
      Buffer = ConstantNameB.Buffer;
      Length = ConstantNameB.Length;
      v24 = ConstantNameA.Buffer;
      v22 = ConstantNameA.Length;
LABEL_23:
      v27 = *(_QWORD *)(v16 + 16);
      v28 = v22;
      v29 = *(_DWORD *)(v27 + 780);
      v30 = *(_QWORD *)(v27 + 784);
      if ( v22 >= Length )
        v28 = Length;
      v31 = v28 >> 1;
      for ( i = 0; i < v31; ++i )
      {
        v33 = (unsigned __int16)Buffer[i];
        v34 = (unsigned __int16)v24[i];
        if ( v39 )
        {
          if ( (unsigned int)v33 < v29 )
            LOWORD(v33) = *(_WORD *)(v30 + 2 * v33);
          if ( (unsigned int)v34 < v29 )
            LOWORD(v34) = *(_WORD *)(v30 + 2 * v34);
        }
        if ( (unsigned __int16)v34 < 0x40u
          && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + (unsigned __int16)v34) & 8) != 0 )
        {
          goto LABEL_28;
        }
        if ( (unsigned __int16)v34 < (unsigned __int16)v33 )
          goto LABEL_44;
        if ( (unsigned __int16)v34 > (unsigned __int16)v33 )
          goto LABEL_28;
      }
      if ( v22 >= Length )
      {
LABEL_28:
        v8 = a2;
        v7 = a4;
        v6 = v36;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000272, 0x410F12u);
          v7 = a4;
        }
        continue;
      }
LABEL_44:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000273, 0x410F15u);
      goto LABEL_18;
    }
    break;
  }
  if ( v22 != Length || memcmp(v24, Buffer, v22) )
    goto LABEL_23;
LABEL_16:
  if ( *(__int16 *)v11 >= 0 && !a3 )
  {
LABEL_18:
    v11 = 0LL;
    goto LABEL_19;
  }
  v35 = *(_WORD *)v11 & 3;
  if ( v35 == 2 )
  {
    v5 = v11;
  }
  else if ( v35 == 1 )
  {
    v5 = (unsigned __int8 *)*((_QWORD *)v11 + 1);
  }
LABEL_19:
  result = v11;
  *a5 = v5;
  return result;
}
