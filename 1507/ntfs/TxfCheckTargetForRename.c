/*
 * XREFs of TxfCheckTargetForRename @ 0x1C00EDFEC
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00EBCF0 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00EE410 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfLookupIsoName @ 0x1C01C1790 (TxfLookupIsoName.c)
 *     TxfLookupNextIsoName @ 0x1C01C1818 (TxfLookupNextIsoName.c)
 */

__int64 __fastcall TxfCheckTargetForRename(__int64 a1, unsigned __int16 *a2, __int64 a3)
{
  unsigned int v5; // ebx
  __int64 v6; // r14
  __int64 v7; // rsi
  __int64 v8; // rdi
  int v9; // eax
  int v10; // r8d
  __int64 i; // rax
  char v13; // [rsp+30h] [rbp-48h]
  __int16 v14; // [rsp+40h] [rbp-38h] BYREF
  char v15; // [rsp+42h] [rbp-36h]
  char v16; // [rsp+43h] [rbp-35h]
  __int64 v17; // [rsp+48h] [rbp-30h]
  __int64 v18; // [rsp+80h] [rbp+8h] BYREF
  __int64 v19; // [rsp+90h] [rbp+18h]
  __int64 v20; // [rsp+98h] [rbp+20h] BYREF

  v19 = a3;
  v5 = 0;
  v13 = 0;
  v20 = 0LL;
  v6 = *(_QWORD *)(a1 + 360);
  v7 = *(_QWORD *)(a3 + 512);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v7 + 64);
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v8 + 136), 1u);
    v13 = 1;
    v9 = *(_DWORD *)(v8 + 4);
    if ( (v9 & 0x200000) != 0 )
    {
      v5 = -1072103423;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_18;
      v10 = 2623429;
LABEL_9:
      NtfsStatusTraceAndDebugInternal(0LL, -1072103423, v10);
      goto LABEL_18;
    }
    if ( (v9 & 0x104) != 0 && v6 != *(_QWORD *)(v8 + 24) )
    {
      v5 = -1072103423;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_18;
      v10 = 2623445;
      goto LABEL_9;
    }
    v14 = 4;
    v15 = (unsigned __int64)*a2 >> 1;
    v16 = 0;
    v17 = *((_QWORD *)a2 + 1);
    for ( i = TxfLookupIsoName(v7, &v14, 0LL, &v20, &v18); i; i = TxfLookupNextIsoName(v7, &v14, 0LL, &v20, &v18) )
    {
      if ( !v6 || v6 != *(_QWORD *)(v18 + 24) )
      {
        v5 = -1072103423;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1072103423, 2623480);
        break;
      }
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v8 + 136));
    v13 = 0;
  }
LABEL_18:
  if ( v13 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
  return v5;
}
