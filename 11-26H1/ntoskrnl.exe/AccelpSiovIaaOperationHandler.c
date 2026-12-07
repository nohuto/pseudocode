/*
 * XREFs of AccelpSiovIaaOperationHandler
 * Callers:
 *     AccelpSiovInternalOperationHandler
 * Callees:
 *     AccelpSiovIaaCompressionDecompression
 *     AccelpSiovIaaGetCompressionWorkspaceSize
 *     AccelpSiovIaaQueryCompletionInformation
 *     AccelpSiovIaaSetCompressionWorkspace
 *     IaaBuildDescriptorCommon
 *     IaaGetStatusFromCompletionRecord
 *     IaaValidateDescriptorFlags
 *     MmGetPhysicalAddress
 */

__int64 __fastcall AccelpSiovIaaOperationHandler(__int64 a1, unsigned int *a2)
{
  int v4; // ebp
  __int64 v5; // r13
  __int64 v6; // r9
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int CompressionWorkspaceSize; // ebx
  __int64 v15; // rsi
  __int64 v16; // rbx
  __int64 v17; // r10
  int v18; // r11d
  unsigned int *v19; // r15
  int v20; // r14d
  unsigned int v21; // r12d
  int CompletionInformation; // eax
  int StatusFromCompletionRecord; // eax
  int v24; // eax
  ULONG v26; // [rsp+90h] [rbp+8h] BYREF

  v26 = 0;
  v4 = 87;
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL);
  v6 = *(_QWORD *)(v5 + 224);
  if ( (*(_DWORD *)(v5 + 36) & 0x80000) != 0 )
  {
    LOWORD(v6) = v6 & 0xFF7F;
  }
  v7 = *(_DWORD *)a1;
  if ( !v7 )
  {
    *a2 = 64;
    a2[1] = 64;
    a2[2] = 64;
    goto LABEL_30;
  }
  v8 = v7 - 3;
  if ( !v8 )
  {
    StatusFromCompletionRecord = IaaGetStatusFromCompletionRecord(*(_BYTE **)(a1 + 40));
    CompressionWorkspaceSize = StatusFromCompletionRecord;
    if ( StatusFromCompletionRecord < 0 || StatusFromCompletionRecord == 259 )
    {
      return (unsigned int)CompressionWorkspaceSize;
    }
    goto LABEL_30;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    CompletionInformation = AccelpSiovIaaQueryCompletionInformation(
                              *(_QWORD *)(a1 + 32),
                              *(_QWORD *)(a1 + 40),
                              *(_DWORD *)(a1 + 56),
                              *(_DWORD *)(*(_QWORD *)a2 + 24LL),
                              *(_QWORD *)a2);
    goto LABEL_24;
  }
  v10 = v9 - 256;
  if ( !v10 )
  {
    IaaBuildDescriptorCommon(
      0,
      *(_QWORD *)(a1 + 32),
      *(_QWORD *)(a1 + 40),
      *(int *)(a1 + 24) < 0,
      *(_DWORD *)(a1 + 24) & 0xFFFFF,
      0,
      0);
    v4 = 0;
    goto LABEL_30;
  }
  v11 = v10 - 252;
  if ( !v11 || (v12 = v11 - 1) == 0 )
  {
    CompressionWorkspaceSize = AccelpSiovIaaCompressionDecompression(
                                 a1,
                                 *(int *)(a1 + 24) < 0,
                                 *(_DWORD *)(a1 + 24) & 0xFFFFF,
                                 (unsigned __int8)v6 >> 7,
                                 (v6 & 0x400) != 0);
    if ( CompressionWorkspaceSize < 0 )
    {
      return (unsigned int)CompressionWorkspaceSize;
    }
    *(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL) = *(_QWORD *)(a1 + 88);
    v4 = 67 - (*(_DWORD *)a1 != 512);
    goto LABEL_30;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    v19 = a2 + 2;
    v20 = *(_DWORD *)(v5 + 36) & 4;
    v21 = a2[2];
    CompressionWorkspaceSize = AccelpSiovIaaGetCompressionWorkspaceSize(
                                 *(_DWORD *)(a1 + 68),
                                 *(_DWORD *)(a1 + 72),
                                 *(_DWORD *)(a1 + 76),
                                 v20 != 0,
                                 &v26,
                                 a2 + 2);
    if ( CompressionWorkspaceSize < 0 )
    {
      return (unsigned int)CompressionWorkspaceSize;
    }
    if ( v21 < *v19 )
    {
      return (unsigned int)-1073741789;
    }
    if ( !*(_QWORD *)a2 )
    {
      return (unsigned int)-1073741811;
    }
    CompletionInformation = AccelpSiovIaaSetCompressionWorkspace(
                              *(unsigned int **)a2,
                              *v19,
                              *(_OWORD **)(a1 + 56),
                              *(_DWORD *)(a1 + 64),
                              *(_DWORD *)(a1 + 68),
                              *(_DWORD *)(a1 + 72),
                              *(_DWORD *)(a1 + 76),
                              v20 != 0 ? v26 : 0);
LABEL_24:
    CompressionWorkspaceSize = CompletionInformation;
    if ( CompletionInformation < 0 )
    {
      return (unsigned int)CompressionWorkspaceSize;
    }
    goto LABEL_30;
  }
  if ( v13 != 1 )
  {
    return (unsigned int)-1073741637;
  }
  v15 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 72LL);
  if ( !v15 )
  {
    return (unsigned int)-1073741811;
  }
  v16 = *(_QWORD *)(a1 + 32);
  IaaBuildDescriptorCommon(
    67,
    v16,
    *(_QWORD *)(a1 + 40),
    *(int *)(a1 + 24) < 0,
    *(_DWORD *)(a1 + 24) & 0xFFFFF,
    (unsigned __int8)v6 >> 7,
    (v6 & 0x400) != 0);
  *(_WORD *)(v16 + 38) |= 0x11u;
  *(_QWORD *)(v16 + 24) = v15 + 13640;
  *(_QWORD *)(v16 + 16) = v17;
  *(_DWORD *)(v16 + 32) = v18;
  *(_DWORD *)(v16 + 48) = 1280;
LABEL_30:
  CompressionWorkspaceSize = IaaValidateDescriptorFlags(v4, *(_QWORD *)(a1 + 32), *(_QWORD *)(a1 + 48));
  if ( CompressionWorkspaceSize >= 0 && (*(_DWORD *)(v5 + 36) & 0x80000) != 0 )
  {
    v24 = *(_DWORD *)a1;
    if ( *(_DWORD *)a1 == 515 || v24 == 260 || (unsigned int)(v24 - 512) <= 1 )
    {
      *(PHYSICAL_ADDRESS *)(*(_QWORD *)(a1 + 32) + 8LL) = MmGetPhysicalAddress(*(PVOID *)(a1 + 40));
      if ( (unsigned int)(*(_DWORD *)a1 - 512) <= 1 )
      {
        *(PHYSICAL_ADDRESS *)(*(_QWORD *)(a1 + 32) + 40LL) = MmGetPhysicalAddress(*(PVOID *)(*(_QWORD *)(a1 + 32) + 40LL));
      }
      else if ( *(_DWORD *)a1 == 515 )
      {
        *(PHYSICAL_ADDRESS *)(*(_QWORD *)(a1 + 32) + 24LL) = MmGetPhysicalAddress(*(PVOID *)(*(_QWORD *)(a1 + 32) + 24LL));
      }
    }
  }
  return (unsigned int)CompressionWorkspaceSize;
}
