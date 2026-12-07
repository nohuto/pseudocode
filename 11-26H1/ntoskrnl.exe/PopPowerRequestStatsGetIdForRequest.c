/*
 * XREFs of PopPowerRequestStatsGetIdForRequest
 * Callers:
 *     PopPowerRequestStatsCreate
 * Callees:
 *     ExAllocatePool2
 *     PopAnsiStringToUnicodeString
 *     PopPowerRequestStatsFreeId
 *     PopPowerRequestStatsIdConcat
 *     PopPowerRequestStatsIsDetailedRequestReason
 *     PopUnicodeStringDeepCopy
 *     RtlInitAnsiString
 *     RtlInitUnicodeString
 */

__int64 __fastcall PopPowerRequestStatsGetIdForRequest(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbp
  char IsDetailedRequestReason; // al
  char v5; // r14
  unsigned __int64 v6; // rbx
  unsigned int v7; // ecx
  unsigned __int64 v8; // rdx
  unsigned int v9; // eax
  NTSTATUS v10; // esi
  char *Pool2; // rdi
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  ULONG v16; // r9d
  int v17; // eax
  UNICODE_STRING v18; // xmm0
  unsigned int v20; // esi
  const WCHAR *i; // rbp
  __int64 v22; // rbx
  UNICODE_STRING SourceString; // [rsp+20h] [rbp-58h] BYREF
  STRING DestinationString; // [rsp+30h] [rbp-48h] BYREF

  v2 = *(_QWORD *)(a1 + 96);
  DestinationString = 0LL;
  SourceString = 0LL;
  IsDetailedRequestReason = PopPowerRequestStatsIsDetailedRequestReason(v2);
  v5 = IsDetailedRequestReason;
  if ( !*(_QWORD *)(v2 + 40) )
  {
    v6 = 0LL;
    goto LABEL_11;
  }
  v6 = (v2 + 55) & 0xFFFFFFFFFFFFFFF8uLL;
  if ( !IsDetailedRequestReason )
  {
LABEL_11:
    v7 = 64;
LABEL_12:
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v7, 'TQWP');
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    if ( *(_DWORD *)v2 )
    {
      RtlInitAnsiString(&DestinationString, (PCSZ)&KeGetCurrentThread()->ApcState.Process[1].SecureState);
      v10 = PopAnsiStringToUnicodeString((PUNICODE_STRING)(Pool2 + 8), &DestinationString, v15, v16);
      if ( v10 < 0 )
      {
        goto LABEL_28;
      }
      *(_DWORD *)Pool2 |= 2u;
    }
    else
    {
      v13 = *(_QWORD *)(v2 + 8);
      if ( v13 && (v14 = *(_QWORD *)(v13 + 8)) != 0 )
      {
        *(_OWORD *)(Pool2 + 8) = *(_OWORD *)(v14 + 56);
      }
      else
      {
        RtlInitUnicodeString((PUNICODE_STRING)(Pool2 + 8), UNIDENTIFIED_DRIVER);
      }
    }
    v17 = *(_DWORD *)Pool2;
    if ( v5 )
    {
      *(_DWORD *)Pool2 = v17 | 1;
      *((_WORD *)Pool2 + 20) = *(_WORD *)(v6 + 16);
      *((_DWORD *)Pool2 + 11) = *(_DWORD *)(v6 + 20);
      RtlInitUnicodeString((PUNICODE_STRING)(Pool2 + 24), (PCWSTR)(v6 + *(_QWORD *)(v6 + 8)));
      v20 = 0;
      for ( i = (const WCHAR *)(v6 + *(_QWORD *)(v6 + 24)); v20 < *((_DWORD *)Pool2 + 11); ++v20 )
      {
        v22 = 16LL * v20;
        RtlInitUnicodeString((PUNICODE_STRING)&Pool2[v22 + 48], i);
        i = (const WCHAR *)((char *)i + *(unsigned __int16 *)&Pool2[v22 + 48] + 2);
      }
      goto LABEL_32;
    }
    if ( (v17 & 2) != 0 )
    {
LABEL_25:
      if ( v6 )
      {
        if ( (*(_DWORD *)v6 & 1) != 0 )
        {
          RtlInitUnicodeString(&SourceString, (PCWSTR)(v6 + *(_QWORD *)(v6 + 8)));
          v10 = PopPowerRequestStatsIdConcat((PUNICODE_STRING)(Pool2 + 8), &SourceString);
          if ( v10 < 0 )
          {
            goto LABEL_28;
          }
        }
      }
LABEL_32:
      *a2 = Pool2;
      return 0;
    }
    v10 = PopUnicodeStringDeepCopy(&SourceString, (PCUNICODE_STRING)(Pool2 + 8), v12, 0x54515750u);
    if ( v10 >= 0 )
    {
      v18 = SourceString;
      *(_DWORD *)Pool2 |= 2u;
      *(UNICODE_STRING *)(Pool2 + 8) = v18;
      goto LABEL_25;
    }
LABEL_28:
    PopPowerRequestStatsFreeId((PVOID *)Pool2);
    return (unsigned int)v10;
  }
  v7 = -1;
  v8 = 16LL * *(unsigned int *)(v6 + 20);
  if ( v8 > 0xFFFFFFFF )
  {
    return (unsigned int)-1073741675;
  }
  else
  {
    v9 = v8 + 48;
    if ( (int)v8 + 48 >= (unsigned int)v8 )
    {
      v7 = v8 + 48;
    }
    v10 = v9 < (unsigned int)v8 ? 0xC0000095 : 0;
    if ( v9 >= (unsigned int)v8 )
    {
      if ( v7 > 0x40 )
      {
        goto LABEL_12;
      }
      goto LABEL_11;
    }
  }
  return (unsigned int)v10;
}
