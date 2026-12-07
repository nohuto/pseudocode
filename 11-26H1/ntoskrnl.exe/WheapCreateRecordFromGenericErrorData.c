/*
 * XREFs of WheapCreateRecordFromGenericErrorData
 * Callers:
 *     WheapDefaultErrSrcCreateRecord
 *     WheapDeviceDriverCreateRecord
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RtlStringCchCopyA
 *     WheaInitializeRecordHeader
 *     WheaLogInternalEvent
 *     WheapAddRecoveryPacketToErrorRecord
 *     WheapAddSectionFromGenericErrorData
 */

__int64 __fastcall WheapCreateRecordFromGenericErrorData(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  size_t v5; // r12
  unsigned int v7; // ecx
  unsigned int v8; // edi
  const char *v9; // r8
  _DWORD *v10; // rbx
  unsigned int v11; // r15d
  unsigned int v12; // eax
  int v13; // edx
  unsigned int v14; // edx
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  int v18; // r14d
  __int64 v19; // r9
  int v20; // eax
  unsigned int v21; // eax
  int v22; // ecx
  bool v23; // cf
  unsigned int v24; // r12d
  char v25; // di
  __int64 v26; // rcx
  int v27; // eax
  __int64 v28; // r9
  _DWORD *v29; // rbx
  unsigned int v30; // ebx
  unsigned int v31; // r10d
  size_t Size; // [rsp+20h] [rbp-81h]
  char v35; // [rsp+34h] [rbp-6Dh]
  int v36; // [rsp+38h] [rbp-69h]
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+50h] [rbp-51h] BYREF
  char pszDest[32]; // [rsp+70h] [rbp-31h] BYREF
  int v40; // [rsp+90h] [rbp-11h]
  unsigned int v41; // [rsp+94h] [rbp-Dh]

  v5 = a4;
  memset_0(&Entry, 0, 0x48uLL);
  v7 = *(_DWORD *)(a2 + 68);
  v8 = 20;
  if ( v7 < 0x14 )
  {
    v9 = "Error_Packet_Lenth_Too_Small";
LABEL_49:
    RtlStringCchCopyA(pszDest, 0x20uLL, v9);
    v30 = -1073741811;
    goto LABEL_50;
  }
  v10 = (_DWORD *)(a2 + *(unsigned int *)(a2 + 64));
  v11 = v10[3] + 20;
  if ( v11 < 0x14 )
  {
    v9 = "Overflow_Finding_Structured_Len";
    goto LABEL_49;
  }
  v12 = v10[1];
  if ( v12 && (v13 = v10[2]) != 0 )
  {
    if ( v11 > v12 )
    {
      v9 = "Unstructered_Data_Too_Soon";
      goto LABEL_49;
    }
    v14 = v12 + v13;
    if ( v14 < v12 )
    {
      v9 = "Overflow_Unstructured_End";
      goto LABEL_49;
    }
    if ( v14 > v7 )
    {
      v9 = "Unstructured_Overruns_Buffer";
      goto LABEL_49;
    }
  }
  else if ( v11 > v7 )
  {
    v9 = "Error_Overruns_Buffer";
    goto LABEL_49;
  }
  if ( (unsigned int)v5 < 0x80 )
  {
    v9 = "Header_Overruns_Buffer";
    goto LABEL_49;
  }
  v35 = 0;
  memset_0((void *)a3, 0, v5);
  WheaInitializeRecordHeader((PWHEA_ERROR_RECORD_HEADER)a3);
  *(_DWORD *)(a3 + 12) = *(_DWORD *)(a2 + 20);
  v15 = *(_DWORD *)(a3 + 104);
  *(_OWORD *)(a3 + 80) = *(_OWORD *)(a2 + 32);
  v16 = v15 ^ ((unsigned __int8)v15 ^ (unsigned __int8)(2 * *(_DWORD *)(a2 + 12))) & 2;
  *(_DWORD *)(a3 + 104) = v16;
  LOBYTE(v15) = v16 ^ (*(_DWORD *)(a2 + 12) >> 1);
  *(_DWORD *)(a3 + 20) = v5;
  *(_DWORD *)(a3 + 104) = v16 ^ v15 & 4;
  v17 = (*v10 >> 4) & 0x3FF;
  v18 = 0;
  while ( 1 )
  {
    v36 = v17;
    if ( !v17 )
    {
      break;
    }
    if ( v8 + 64 < v8 )
    {
      v9 = "Overflow_Entry_Header_Offset";
      goto LABEL_49;
    }
    if ( v8 + 64 > v11 )
    {
      v9 = "Entry_Header_Overruns_Structure";
      goto LABEL_49;
    }
    v19 = (__int64)v10 + v8;
    v20 = *(_DWORD *)(v19 + 24);
    if ( *(_WORD *)(v19 + 20) == 768 )
    {
      v21 = v20 + 72;
      v22 = -1;
      v23 = v21 < 0x48;
    }
    else
    {
      v21 = v20 + 64;
      v22 = -1;
      v23 = v21 < 0x40;
    }
    if ( !v23 )
    {
      v22 = v21;
    }
    if ( v23 )
    {
      v9 = "Overflow_Entry_Length";
      goto LABEL_49;
    }
    v24 = v8 + v22;
    if ( v8 + v22 < v8 )
    {
      v9 = "Overflow_Next_Entry_Offset";
      goto LABEL_49;
    }
    if ( v24 > v11 )
    {
      v9 = "Next_Entry_Overruns_Structure";
      goto LABEL_49;
    }
    LODWORD(Size) = v22;
    v25 = v35;
    if ( (*(_BYTE *)(v19 + 23) & 1) != 0 )
    {
      v25 = 1;
    }
    v35 = v25;
    v18 = WheapAddSectionFromGenericErrorData(a1, a3, a4, v19, Size, 1);
    if ( v18 < 0 )
    {
      RtlStringCchCopyA(pszDest, 0x20uLL, "Failed_Add_Section");
      *(_DWORD *)(a3 + 104) |= 0x40u;
      if ( v25 == 1 )
      {
        break;
      }
    }
    v8 = v24;
    v17 = v36 - 1;
    ++v40;
  }
  v26 = (unsigned int)v10[1];
  if ( (_DWORD)v26 && (v27 = v10[2]) != 0 )
  {
    v28 = (__int64)v10 + v26;
    v29 = (_DWORD *)a1;
    LODWORD(Size) = v27;
    v18 = WheapAddSectionFromGenericErrorData(a1, a3, a4, v28, Size, 0);
    if ( v18 < 0 )
    {
      RtlStringCchCopyA(pszDest, 0x20uLL, "Failed_Add_Unstructured");
      *(_DWORD *)(a3 + 104) |= 0x40u;
    }
  }
  else
  {
    v29 = (_DWORD *)a1;
  }
  if ( !*(_DWORD *)(a2 + 20) )
  {
    WheapAddRecoveryPacketToErrorRecord(v29, a3, a4);
  }
  v30 = 0;
  if ( v18 < 0 )
  {
    v31 = 1;
LABEL_50:
    Entry.Header.Signature = 1733060695;
    Entry.Header.Version = v31;
    *(_QWORD *)&Entry.Header.Length = 72LL;
    Entry.Header.Id = WheaEventLogEntryIdCreateGenericRecord;
    Entry.Header.OwnerTag = 1280201291;
    Entry.Header.Flags.AsULONG = 2;
    Entry.Header.PayloadLength = 40;
    v41 = v30;
    WheaLogInternalEvent(&Entry);
  }
  return v30;
}
