/*
 * XREFs of CmFcpSecondaryMultiPartDumpDataCallback
 * Callers:
 *     <none>
 * Callees:
 *     CmFcpCountModulesWithDescriptors
 *     CmFcpFindNextProviderWithDescriptors
 *     CmFcpIsValidMemoryRange
 *     CmFcpPopulateModuleFeatures
 */

void __fastcall CmFcpSecondaryMultiPartDumpDataCallback(
        KBUGCHECK_CALLBACK_REASON Reason,
        PKBUGCHECK_REASON_CALLBACK_RECORD Record,
        _QWORD *ReasonSpecificData,
        ULONG ReasonSpecificDataLength)
{
  __int128 *v4; // rdi
  bool v6; // zf
  _DWORD *v7; // r10
  int v8; // eax
  __int64 v9; // r10
  __int64 *v10; // rcx
  __int64 *NextProviderWithDescriptors; // r8
  __int64 v12; // r14
  _QWORD *v13; // rsi
  unsigned int v14; // ebp
  unsigned __int64 v15; // r12
  int v16; // r13d
  _QWORD *v17; // rax
  _QWORD *v18; // r15
  unsigned int v19; // eax
  __int64 v20; // r8
  int v21; // eax

  v4 = (__int128 *)ReasonSpecificData[6];
  *((_DWORD *)ReasonSpecificData + 10) = 0;
  *((_OWORD *)ReasonSpecificData + 1) = xmmword_14003D9D0;
  if ( !v4 )
  {
    v4 = &xmmword_140E62760;
    xmmword_140E62760 = 0LL;
    ReasonSpecificData[6] = &xmmword_140E62760;
  }
  if ( !*(_BYTE *)v4 )
  {
    v6 = *((_DWORD *)ReasonSpecificData + 2) == 0;
    *((_DWORD *)ReasonSpecificData + 10) = 16;
    if ( !v6 )
    {
      v7 = (_DWORD *)*ReasonSpecificData;
      *v7 = 16;
      v7[1] = 1;
      v7[2] = dword_140E3F08C;
      v8 = CmFcpCountModulesWithDescriptors();
      *(_DWORD *)(v9 + 12) = v8;
      *((_DWORD *)ReasonSpecificData + 2) = *((_DWORD *)ReasonSpecificData + 10);
      ReasonSpecificData[4] = *ReasonSpecificData;
    }
    *(_BYTE *)v4 = 1;
    v10 = (__int64 *)qword_140EFC410;
    goto LABEL_7;
  }
  v12 = *((_QWORD *)v4 + 1);
  if ( !v12 )
  {
    NextProviderWithDescriptors = 0LL;
    goto LABEL_22;
  }
  v13 = *(_QWORD **)(v12 + 112);
  v14 = 0;
  v15 = *(_QWORD *)(v12 + 120);
  v16 = 0;
  v17 = v13 + 7;
  while ( (unsigned __int64)v17 <= v15 )
  {
    v18 = v13;
    if ( !CmFcpIsValidMemoryRange((__int64)v13, 0x38uLL) )
    {
      ++v13;
      ++v16;
      goto LABEL_12;
    }
    if ( *v13 )
    {
      ++v14;
      v17 = v13 + 14;
      v13 += 7;
    }
    else
    {
      ++v13;
LABEL_12:
      v17 = v18 + 8;
    }
  }
  v19 = 16 * v14 + 24;
  v6 = *((_DWORD *)ReasonSpecificData + 2) == 0;
  *((_DWORD *)ReasonSpecificData + 10) = v19;
  if ( !v6 && v19 <= *((_DWORD *)ReasonSpecificData + 3) )
  {
    v20 = *ReasonSpecificData;
    *(_DWORD *)v20 = v19;
    *(_DWORD *)(v20 + 4) = 1;
    *(_QWORD *)(v20 + 8) = *(_QWORD *)(v12 + 80);
    *(_DWORD *)(v20 + 16) = v16;
    *(_DWORD *)(v20 + 20) = v14;
    CmFcpPopulateModuleFeatures(*(_QWORD *)(v12 + 112), *(_QWORD *)(v12 + 120), v20 + 24, v14);
    *((_DWORD *)ReasonSpecificData + 2) = *((_DWORD *)ReasonSpecificData + 10);
    ReasonSpecificData[4] = *ReasonSpecificData;
  }
  v10 = *(__int64 **)v12;
LABEL_7:
  NextProviderWithDescriptors = CmFcpFindNextProviderWithDescriptors(v10);
  *((_QWORD *)v4 + 1) = NextProviderWithDescriptors;
LABEL_22:
  v21 = *((_DWORD *)ReasonSpecificData + 14);
  if ( NextProviderWithDescriptors )
  {
    *((_DWORD *)ReasonSpecificData + 14) = v21 | 1;
  }
  else
  {
    *((_DWORD *)ReasonSpecificData + 14) = v21 & 0xFFFFFFFE;
    *((_QWORD *)v4 + 1) = 0LL;
    *(_BYTE *)v4 = 0;
  }
}
