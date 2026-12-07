/*
 * XREFs of AccelpQatOperationHandler
 * Callers:
 *     AccelpSiovInternalOperationHandler
 * Callees:
 *     AccelpQatCompressionDecompression
 *     AccelpQatGetCompressionWorkspaceSize
 *     AccelpQatSetCompressionWorkspace
 *     QatGetStatusFromCompletionRecord
 *     QatValidateDescriptorFlags
 */

int __fastcall AccelpQatOperationHandler(__int64 a1, __int64 a2)
{
  int v2; // r8d
  int v5; // edi
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  __int64 v9; // r8
  int result; // eax
  int *v11; // r14
  int v12; // edx
  unsigned int v13; // r15d
  __int64 v14; // rcx
  int v15; // ebp
  __int64 v16; // r9
  unsigned int *v17; // r10
  int v18; // ecx
  int v19; // ecx
  __int64 v20; // r9
  __int64 v21; // r10
  int StatusFromCompletionRecord; // r11d
  ULONG v23; // [rsp+70h] [rbp+8h] BYREF

  v2 = *(_DWORD *)a1;
  v23 = 0;
  v5 = 3;
  if ( !v2 )
  {
    *(_DWORD *)a2 = 256;
    *(_DWORD *)(a2 + 4) = 32;
    *(_DWORD *)(a2 + 8) = 64;
    return QatValidateDescriptorFlags(v5, a2, *(_QWORD *)(a1 + 48));
  }
  v6 = v2 - 3;
  if ( !v6 )
  {
    result = QatGetStatusFromCompletionRecord(*(_BYTE **)(a1 + 40));
    goto LABEL_14;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v16 = *(_QWORD *)(a1 + 40);
    v17 = *(unsigned int **)a2;
    v18 = *(_DWORD *)(a1 + 56) - 1;
    if ( v18 )
    {
      v19 = v18 - 3;
      if ( v19 )
      {
        if ( v19 != 2 )
        {
          result = -1073741637;
          goto LABEL_14;
        }
        v17[3] = *(_DWORD *)(v16 + 20);
      }
      else
      {
        v17[1] = *(_DWORD *)(v16 + 24);
      }
      result = 0;
    }
    else
    {
      StatusFromCompletionRecord = QatGetStatusFromCompletionRecord((_BYTE *)v16);
      if ( (int)(StatusFromCompletionRecord + 0x80000000) < 0 || StatusFromCompletionRecord == -1073741789 )
      {
        StatusFromCompletionRecord = 0;
        *(_DWORD *)(v21 + 12) = *(_DWORD *)(v20 + 20);
        *(_DWORD *)(v21 + 4) = *(_DWORD *)(v20 + 24);
      }
      result = StatusFromCompletionRecord;
    }
LABEL_14:
    if ( result < 0 )
    {
      return result;
    }
    return QatValidateDescriptorFlags(v5, a2, *(_QWORD *)(a1 + 48));
  }
  v8 = v7 - 508;
  if ( !v8 || (v9 = (unsigned int)(v8 - 1), !(_DWORD)v9) )
  {
    result = AccelpQatCompressionDecompression((int *)a1, *(int *)(a1 + 24) < 0, *(_DWORD *)(a1 + 24) & 0xFFFFF);
    if ( result < 0 )
    {
      return result;
    }
    *(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL) = *(_QWORD *)(a1 + 88);
    v5 = (*(_DWORD *)a1 != 512) + 1;
    return QatValidateDescriptorFlags(v5, a2, *(_QWORD *)(a1 + 48));
  }
  if ( (_DWORD)v9 != 1 )
  {
    return -1073741637;
  }
  v11 = (int *)(a2 + 8);
  v12 = *(_DWORD *)(a1 + 72);
  v13 = *v11;
  v14 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL);
  v15 = *(_DWORD *)(v14 + 36) & 4;
  result = AccelpQatGetCompressionWorkspaceSize(v14, v12, v9, v15 != 0, &v23, v11);
  if ( result >= 0 )
  {
    if ( v13 < *v11 )
    {
      return -1073741789;
    }
    if ( !*(_QWORD *)a2 )
    {
      return -1073741811;
    }
    result = AccelpQatSetCompressionWorkspace(
               *(unsigned int **)a2,
               *v11,
               *(_DWORD *)(a1 + 68),
               *(_DWORD *)(a1 + 72),
               *(_DWORD *)(a1 + 76),
               v15 != 0 ? v23 : 0);
    goto LABEL_14;
  }
  return result;
}
