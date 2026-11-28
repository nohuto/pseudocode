/*
 * XREFs of TxfCheckTargetForRename @ 0x1401B0428
 * Callers:
 *     NtfsSetLinkInfo @ 0x1401ADD90 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1401FB090 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfLookupNextIsoName @ 0x1401382F8 (TxfLookupNextIsoName.c)
 */

__int64 __fastcall TxfCheckTargetForRename(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebx
  char v6; // di
  __int64 v7; // rsi
  __int64 v8; // r14
  __int64 v9; // r15
  int v10; // eax
  unsigned __int8 *v11; // rax
  unsigned __int8 *v12; // rcx
  __int16 v13; // ax
  unsigned __int8 *v14; // rax
  unsigned int v15; // r8d
  __int16 v16; // ax
  __int64 Buffer; // [rsp+40h] [rbp-48h] BYREF
  __int64 v19; // [rsp+48h] [rbp-40h]
  unsigned __int8 *v20; // [rsp+90h] [rbp+8h] BYREF
  __int64 v21; // [rsp+A0h] [rbp+18h]
  PVOID RestartKey; // [rsp+A8h] [rbp+20h] BYREF

  v21 = a3;
  v5 = 0;
  v6 = 0;
  LODWORD(v19) = 0;
  Buffer = 0LL;
  RestartKey = 0LL;
  v7 = *(_QWORD *)(a1 + 400);
  v8 = *(_QWORD *)(a3 + 528);
  if ( !v8 )
    goto LABEL_26;
  v9 = *(_QWORD *)(v8 + 64);
  v6 = 1;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(v9 + 136), 1u);
  v10 = *(_DWORD *)(v9 + 4);
  if ( (v10 & 0x200000) != 0 )
  {
    v5 = -1072103423;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_26;
    v15 = 2623261;
    goto LABEL_13;
  }
  if ( (v10 & 0x104) == 0 || v7 == *(_QWORD *)(v9 + 24) )
  {
    LOWORD(Buffer) = 4;
    WORD1(Buffer) = (unsigned __int8)(*(_WORD *)a2 >> 1);
    v19 = *(_QWORD *)(a2 + 8);
    v11 = (unsigned __int8 *)RtlLookupFirstMatchingElementGenericTableAvl(
                               (PRTL_AVL_TABLE)(v8 + 120),
                               &Buffer,
                               &RestartKey);
    v12 = v11;
    if ( !v11 || (v13 = *(_WORD *)v11, v13 >= 0) )
    {
      v12 = 0LL;
LABEL_7:
      v14 = 0LL;
      goto LABEL_8;
    }
    v16 = v13 & 3;
    if ( v16 == 2 )
    {
      v14 = v12;
    }
    else
    {
      if ( v16 != 1 )
        goto LABEL_7;
      v14 = (unsigned __int8 *)*((_QWORD *)v12 + 1);
    }
LABEL_8:
    v20 = v14;
    while ( v12 )
    {
      if ( !v7 || v7 != *((_QWORD *)v14 + 3) )
      {
        v5 = -1072103423;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0x280750u);
        break;
      }
      v12 = TxfLookupNextIsoName(v8, (__int16 *)&Buffer, 0, &RestartKey, &v20);
      v14 = v20;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v9 + 136));
    v6 = 0;
    goto LABEL_26;
  }
  v5 = -1072103423;
  if ( NtfsStatusDebugFlags )
  {
    v15 = 2623277;
LABEL_13:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, v15);
  }
LABEL_26:
  if ( v6 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 528) + 64LL) + 136LL));
  return v5;
}
