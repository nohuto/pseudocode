/*
 * XREFs of NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x140123130
 * Callers:
 *     NtfsAddLcnMatchToList @ 0x1400D3EE0 (NtfsAddLcnMatchToList.c)
 *     NtfsQueryNameInfo @ 0x1401235B0 (NtfsQueryNameInfo.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1402133B0 (NtfsAddLinkInformationToBuffer.c)
 *     NtfsBuildNormalizedName2 @ 0x140276CC8 (NtfsBuildNormalizedName2.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildExtendName @ 0x140121A14 (NtfsBuildExtendName.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x140130510 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsAppendNameToParent @ 0x14025E2E4 (NtfsAppendNameToParent.c)
 */

__int64 __fastcall NtfsBuildNormalizedNameWithSystemSpecialCases(
        __int64 a1,
        __int64 a2,
        _UNICODE_STRING *a3,
        _BYTE *a4,
        unsigned __int8 a5,
        __int64 a6)
{
  unsigned int v7; // ebx
  __int64 v10; // rdi
  bool v11; // zf
  __int64 Scb; // rbp
  __int64 v13; // rax
  int v15; // eax
  __int64 v16; // rcx
  _QWORD *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  _QWORD *v20; // rcx
  __int64 v21; // rdx
  WCHAR *v22; // rax
  const UNICODE_STRING *v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  WCHAR *PoolWithTag; // rax
  __int64 v32; // rax
  __int64 v33; // rcx

  v7 = 0;
  v10 = a2;
  v11 = *(_WORD *)a2 == 1794;
  if ( *(_WORD *)a2 != 1794 )
    v10 = *(_QWORD *)(a2 + 184);
  Scb = 0LL;
  *a4 = 0;
  if ( !v11 )
    Scb = a2;
  RtlInitUnicodeString(a3, 0LL);
  v13 = *(unsigned int *)(v10 + 8);
  if ( (unsigned int)v13 <= 0xB )
  {
    *a3 = *((_UNICODE_STRING *)&NtfsSystemFiles + v13);
    return v7;
  }
  v15 = *(_DWORD *)(v10 + 4);
  if ( (v15 & 0x100) != 0 )
  {
    v20 = *(_QWORD **)(v10 + 96);
    v21 = v20[5];
    if ( (!v21 || v10 != *(_QWORD *)(v21 + 184)) && (v15 & 0x8000) == 0 )
    {
      v24 = v20[17];
      if ( v24 && v10 == *(_QWORD *)(v24 + 184) )
      {
        v7 = NtfsBuildExtendName(a3, &NtfsQuotaName, 0);
      }
      else
      {
        v25 = v20[20];
        if ( v25 && v10 == *(_QWORD *)(v25 + 184) )
        {
          v7 = NtfsBuildExtendName(a3, &NtfsObjectIdName, 0);
        }
        else
        {
          v26 = v20[19];
          if ( v26 && v10 == *(_QWORD *)(v26 + 184) )
          {
            v7 = NtfsBuildExtendName(a3, &NtfsReparsePointName, 0);
          }
          else
          {
            v27 = v20[21];
            if ( !v27 || v10 != *(_QWORD *)(v27 + 184) )
            {
              v28 = v20[22];
              if ( !v28 || v10 != *(_QWORD *)(v28 + 184) )
              {
                v29 = v20[23];
                if ( !v29 || v10 != *(_QWORD *)(v29 + 184) )
                {
                  v30 = v20[25];
                  if ( !v30 || v10 != *(_QWORD *)(v30 + 184) )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x2225DCu);
                    return (unsigned int)-1073741437;
                  }
                  *(_DWORD *)&a3->Length = 2228224;
                  PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(PoolType, 0x22uLL, 0x7346744Eu);
                  a3->Buffer = PoolWithTag;
                  if ( PoolWithTag )
                  {
                    RtlCopyUnicodeString(a3, &stru_1400640B0);
                    RtlAppendUnicodeToString(a3, L"\\");
                    v23 = (const UNICODE_STRING *)&NtfsDeletedName;
                    goto LABEL_22;
                  }
                  goto LABEL_42;
                }
              }
            }
            v7 = NtfsBuildExtendName(a3, &NtfsRepairName, 1);
          }
        }
      }
LABEL_23:
      if ( (v7 & 0x80000000) == 0 )
        *a4 = 1;
      return v7;
    }
    *(_DWORD *)&a3->Length = 2228224;
    v22 = (WCHAR *)ExAllocatePoolWithTag(PoolType, 0x22uLL, 0x7346744Eu);
    a3->Buffer = v22;
    if ( v22 )
    {
      RtlCopyUnicodeString(a3, &stru_1400640B0);
      RtlAppendUnicodeToString(a3, L"\\");
      v23 = &NtfsUsnJrnlName;
LABEL_22:
      RtlAppendUnicodeStringToString(a3, v23);
      goto LABEL_23;
    }
LABEL_42:
    v7 = -1073741670;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x22251Bu);
    goto LABEL_23;
  }
  if ( *(int *)(v10 + 176) < 0 )
  {
    if ( Scb && *(_DWORD *)(Scb + 256) == 160 && *(_DWORD *)(Scb + 680) == 48
      || (Scb = NtfsCreateScb(a1, v10, 160, (unsigned int)&NtfsFileNameIndex, 1, 0LL, 0LL)) != 0 )
    {
      if ( *(_WORD *)(Scb + 656) )
      {
        *a3 = *(_UNICODE_STRING *)(Scb + 656);
        return v7;
      }
    }
    NtfsBuildNormalizedNameWithTxfIsolation(a1, v10, 0, 0, 0LL, 0LL, (__int64)a3);
  }
  else
  {
    v16 = *(_QWORD *)(v10 + 320);
    if ( v16
      && _InterlockedCompareExchange((volatile signed __int32 *)(v16 + 132), 4, 4) == 2
      && (v17 = *(_QWORD **)(v10 + 320), (v18 = v17[35]) != 0)
      && v10 == *(_QWORD *)(v18 + 184) )
    {
      v32 = v17[2];
      if ( v17 == *(_QWORD **)(v32 + 6248) )
        v33 = *(_QWORD *)(v32 + 6240);
      else
        v33 = v17[12];
      NtfsAppendNameToParent(v33 + 656, a3, &NtfsTopsName);
    }
    else
    {
      if ( a5 )
        v19 = *(_QWORD *)(a1 + 400);
      else
        v19 = 0LL;
      NtfsBuildNormalizedNameWithTxfIsolation(a1, v10, 0, a5, v19, a6, (__int64)a3);
    }
  }
  *a4 = 1;
  return v7;
}
