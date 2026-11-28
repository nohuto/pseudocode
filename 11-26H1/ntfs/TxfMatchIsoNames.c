/*
 * XREFs of TxfMatchIsoNames @ 0x14021BF30
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x14005AB60 (memcmp.c)
 */

__int64 __fastcall TxfMatchIsoNames(_RTL_AVL_TABLE *a1, _QWORD *a2, unsigned __int8 *a3)
{
  __int16 v4; // di
  __int16 v5; // dx
  __int16 v6; // ax
  __int16 v7; // r9
  __int64 v8; // r13
  BOOLEAN v9; // r10
  USHORT Length; // di
  int v11; // ecx
  unsigned int v12; // esi
  __int16 v13; // dx
  WCHAR *Buffer; // r15
  USHORT v15; // bx
  __int16 v16; // ax
  WCHAR *v17; // r14
  BOOLEAN IsNameInUnUpcasedExpression; // al
  __int64 v20; // rax
  unsigned int v21; // r11d
  __int64 v22; // r12
  unsigned int v23; // eax
  unsigned int v24; // eax
  __int64 v25; // r10
  __int64 v26; // r9
  UNICODE_STRING ConstantNameB; // [rsp+20h] [rbp-20h] BYREF
  UNICODE_STRING ConstantNameA; // [rsp+30h] [rbp-10h] BYREF
  __int16 v29; // [rsp+70h] [rbp+30h]

  v4 = *((unsigned __int8 *)a2 + 2);
  v5 = *(_WORD *)a2;
  v6 = *(_WORD *)a3;
  v7 = *(_WORD *)a3 & 4;
  v8 = *(_QWORD *)(*((_QWORD *)a1->TableContext + 8) + 40LL);
  v9 = v7 != 0;
  v29 = v7;
  Length = 2 * v4;
  v11 = *(_WORD *)a3 & 8;
  ConstantNameB = 0LL;
  v12 = 0;
  ConstantNameB.MaximumLength = Length;
  ConstantNameB.Length = Length;
  ConstantNameA = 0LL;
  v13 = v5 & 3;
  if ( v13 )
  {
    if ( v13 == 1 )
    {
      Buffer = (WCHAR *)(a2 + 2);
      ConstantNameB.Buffer = Buffer;
    }
    else if ( v13 == 2 )
    {
      Buffer = (WCHAR *)a2 + 51;
      ConstantNameB.Buffer = Buffer;
    }
    else
    {
      Buffer = 0LL;
      ConstantNameB.Buffer = 0LL;
    }
  }
  else
  {
    Buffer = (WCHAR *)a2[1];
    ConstantNameB.Buffer = Buffer;
  }
  v15 = 2 * a3[2];
  ConstantNameA.MaximumLength = v15;
  ConstantNameA.Length = v15;
  v16 = v6 & 3;
  if ( v16 )
  {
    if ( v16 == 1 )
    {
      v17 = (WCHAR *)(a3 + 16);
      ConstantNameA.Buffer = (PWCH)(a3 + 16);
    }
    else if ( v16 == 2 )
    {
      v17 = (WCHAR *)(a3 + 102);
      ConstantNameA.Buffer = (PWCH)(a3 + 102);
    }
    else
    {
      v17 = 0LL;
      ConstantNameA.Buffer = 0LL;
    }
  }
  else
  {
    v17 = (WCHAR *)*((_QWORD *)a3 + 1);
    ConstantNameA.Buffer = v17;
  }
  if ( v11 )
  {
    IsNameInUnUpcasedExpression = FsRtlIsNameInUnUpcasedExpression(
                                    &ConstantNameA,
                                    &ConstantNameB,
                                    v9,
                                    *(_QWORD *)(*(_QWORD *)(v8 + 16) + 784LL));
  }
  else
  {
    if ( !v7 )
    {
      if ( v15 == Length && !memcmp(v17, Buffer, v15) )
        return 0LL;
      goto LABEL_16;
    }
    IsNameInUnUpcasedExpression = FsRtlAreNamesEqual(
                                    &ConstantNameA,
                                    &ConstantNameB,
                                    v9,
                                    *(PCWCH *)(*(_QWORD *)(v8 + 16) + 784LL));
  }
  if ( IsNameInUnUpcasedExpression )
    return 0LL;
  Buffer = ConstantNameB.Buffer;
  Length = ConstantNameB.Length;
  v17 = ConstantNameA.Buffer;
  v15 = ConstantNameA.Length;
LABEL_16:
  v20 = *(_QWORD *)(v8 + 16);
  v21 = *(_DWORD *)(v20 + 780);
  v22 = *(_QWORD *)(v20 + 784);
  v23 = v15;
  if ( v15 >= Length )
    v23 = Length;
  v24 = v23 >> 1;
  while ( v12 < v24 )
  {
    v25 = (unsigned __int16)Buffer[v12];
    v26 = (unsigned __int16)v17[v12];
    if ( v29 )
    {
      if ( (unsigned int)v25 < v21 )
        LOWORD(v25) = *(_WORD *)(v22 + 2 * v25);
      if ( (unsigned int)v26 < v21 )
        LOWORD(v26) = *(_WORD *)(v22 + 2 * v26);
    }
    if ( (unsigned __int16)v26 < 0x40u && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + (unsigned __int16)v26) & 8) != 0 )
      goto LABEL_21;
    if ( (unsigned __int16)v26 < (unsigned __int16)v25 )
      goto LABEL_36;
    if ( (unsigned __int16)v26 > (unsigned __int16)v25 )
      goto LABEL_21;
    ++v12;
  }
  if ( v15 >= Length )
  {
LABEL_21:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000272, 0x410F12u);
    return 3221226098LL;
  }
LABEL_36:
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000273, 0x410F15u);
  return 3221226099LL;
}
