/*
 * XREFs of DpiAcpiPrepareAcpiChildNameList
 * Callers:
 *     DpiAcpiExposeInfo
 *     DpiAcpiGetAcpiChildName
 *     DpiAcpiGetAcpiChildUidFromName
 * Callees:
 *     __security_check_cookie
 *     DpiAcpiEvalAcpiMethodEx
 *     DpiAcpiPrepareAcpiEnumChildCache
 */

__int64 __fastcall DpiAcpiPrepareAcpiChildNameList(__int64 a1)
{
  __int64 result; // rax
  int v3; // eax
  int v4; // edi
  __int64 v5; // rax
  PVOID Pool2; // rax
  unsigned int v7; // r14d
  __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // r15
  __int64 v11; // rcx
  __int64 v12; // r9
  int v13; // eax
  void *v14; // rcx
  int v15[6]; // [rsp+40h] [rbp-29h] BYREF
  STRING DestinationString; // [rsp+58h] [rbp-11h] BYREF
  int v17; // [rsp+68h] [rbp-1h] BYREF
  __int128 v18; // [rsp+6Ch] [rbp+3h]
  int v19; // [rsp+7Ch] [rbp+13h]

  result = 0LL;
  DestinationString = 0LL;
  memset(v15, 0, sizeof(v15));
  v17 = 0;
  v18 = 0LL;
  v19 = 0;
  if ( !*(_QWORD *)(a1 + 3432) )
  {
    if ( *(_DWORD *)(a1 + 3416) )
    {
      return 3221225473LL;
    }
    v3 = DpiAcpiPrepareAcpiEnumChildCache(a1);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v5 = *(_QWORD *)(a1 + 3424);
      *(_DWORD *)(a1 + 3416) = 0;
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 16LL * *(unsigned int *)(v5 + 4), 'trpD');
      *(_QWORD *)(a1 + 3432) = Pool2;
      if ( Pool2 )
      {
        v7 = 1;
        v8 = *(_QWORD *)(a1 + 3424) + 8LL;
        while ( v7 < *(_DWORD *)(*(_QWORD *)(a1 + 3424) + 4LL) )
        {
          v9 = v8 + *(unsigned int *)(v8 + 4);
          v8 = v9 + 8;
          if ( (*(_BYTE *)(v9 + 8) & 1) != 0 )
          {
            v10 = v9 + 16;
            RtlInitAnsiString(&DestinationString, (PCSZ)(v9 + 16));
            v11 = *(_QWORD *)(a1 + 24);
            *(_OWORD *)&v15[2] = 0LL;
            qmemcpy(v15, "AeiC_ADR", 8);
            v13 = DpiAcpiEvalAcpiMethodEx(v11, (const void **)&DestinationString, v15, v12, &v17, 0x18u, 1);
            v4 = v13;
            if ( v13 >= 0 )
            {
              if ( v17 != 1114596673 || !DWORD1(v18) )
              {
                v4 = -1072431089;
                WdLogSingleEntry1(2LL, -1072431089LL);
                WdLogGlobalForLineNumber = 1055;
                goto LABEL_19;
              }
              *(_DWORD *)(*(_QWORD *)(a1 + 3432) + 16LL * *(unsigned int *)(a1 + 3416)) = HIDWORD(v18);
              *(_QWORD *)(*(_QWORD *)(a1 + 3432) + 16LL * (unsigned int)(*(_DWORD *)(a1 + 3416))++ + 8) = v10;
            }
            else
            {
              WdLogSingleEntry1(3LL, v13);
              v4 = 0;
              WdLogGlobalForLineNumber = 1037;
            }
          }
          ++v7;
        }
        if ( v4 >= 0 )
        {
          return (unsigned int)v4;
        }
      }
      else
      {
        v4 = -1073741801;
        WdLogSingleEntry1(6LL, -1073741801LL);
        WdLogGlobalForLineNumber = 975;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, v3);
      WdLogGlobalForLineNumber = 953;
    }
LABEL_19:
    v14 = *(void **)(a1 + 3432);
    *(_DWORD *)(a1 + 3416) = -1;
    if ( v14 )
    {
      ExFreePoolWithTag(v14, 0);
      *(_QWORD *)(a1 + 3432) = 0LL;
    }
    return (unsigned int)v4;
  }
  return result;
}
