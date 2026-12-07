/*
 * XREFs of CmpBuildAdminInformation
 * Callers:
 *     CmpCheckAdminAccess
 * Callees:
 *     CmpAllocatePool
 *     ExFreePoolWithTag
 *     RtlCopyLuidAndAttributesArray
 *     RtlCopySidAndAttributesArray
 *     RtlEqualSid
 *     RtlLengthSid
 *     RtlSidHashInitialize
 *     SeQueryInformationToken
 */

__int64 __fastcall CmpBuildAdminInformation(_QWORD *a1, __int64 a2)
{
  void *v2; // rcx
  unsigned int v3; // r13d
  unsigned int v4; // r15d
  unsigned int v5; // esi
  unsigned int v6; // r12d
  int v7; // edi
  __int64 v8; // r13
  unsigned int v9; // ebx
  ULONG v10; // ebx
  unsigned int v11; // r14d
  int v12; // ecx
  int v13; // eax
  char *Pool; // rax
  char *v15; // rdi
  ULONG *v16; // r12
  ULONG v17; // ecx
  __int64 v18; // r8
  __int64 v19; // rbx
  ULONG v20; // ecx
  __int64 v22; // rdx
  ULONG i; // r14d
  PSID RemainingSidArea[2]; // [rsp+40h] [rbp-29h] BYREF
  PSE_EXPORTS v25; // [rsp+50h] [rbp-19h]
  _SID_AND_ATTRIBUTES Src[6]; // [rsp+58h] [rbp-11h] BYREF
  ULONG SidAreaSize; // [rsp+D8h] [rbp+6Fh] BYREF
  NTSTATUS v29; // [rsp+E0h] [rbp+77h]
  PVOID TokenInformation; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = *(void **)a2;
  RemainingSidArea[0] = 0LL;
  SidAreaSize = 0;
  TokenInformation = 0LL;
  if ( !v2 )
  {
    v2 = *(void **)(a2 + 16);
  }
  v29 = SeQueryInformationToken(v2, TokenAccessInformation, &TokenInformation);
  v3 = v29;
  if ( v29 >= 0 )
  {
    v4 = -1;
    v5 = -1;
    v6 = **(_DWORD **)TokenInformation;
    v7 = 16 * v6;
    if ( v6 )
    {
      v8 = *(_QWORD *)(*(_QWORD *)TokenInformation + 8LL);
      v9 = 0;
      v25 = SeExports;
      do
      {
        RemainingSidArea[0] = *(PSID *)(v8 + 16LL * v9);
        v7 += RtlLengthSid(RemainingSidArea[0]);
        if ( v4 == -1 && RtlEqualSid(v25->SeAliasAdminsSid, *(PSID *)(v8 + 16LL * v9)) )
        {
          v4 = v9;
        }
        else if ( v5 == -1 && (*(_BYTE *)(v8 + 16LL * v9 + 8) & 0x60) == 0x60 )
        {
          v5 = v9;
        }
        ++v9;
      }
      while ( v9 < v6 );
      v3 = v29;
    }
    v10 = 0;
    if ( v4 == -1 )
    {
      v10 = 1;
      Src[0].Attributes = 7;
      Src[0].Sid = SeExports->SeAliasAdminsSid;
    }
    if ( v5 == -1 )
    {
      v22 = v10++;
      Src[v22].Sid = SeExports->SeHighMandatorySid;
      Src[v22].Attributes = 96;
    }
    if ( v10 )
    {
      v7 += 16 * v10;
      for ( i = 0; i < v10; ++i )
      {
        v7 += RtlLengthSid(Src[i].Sid);
      }
    }
    v11 = (v7 + 7) & 0xFFFFFFF8;
    v12 = 908;
    v13 = 12 * **((_DWORD **)TokenInformation + 2);
    if ( !v13 )
    {
      v12 = 920;
    }
    Pool = (char *)CmpAllocatePool(POOL_FLAG_PAGED, v12 + v13 + v11, 0x20204D43u);
    v15 = Pool;
    if ( Pool )
    {
      v16 = (ULONG *)(Pool + 88);
      *((_QWORD *)Pool + 3) = *((_QWORD *)TokenInformation + 3);
      *((_DWORD *)Pool + 8) = *((_DWORD *)TokenInformation + 8);
      *((_DWORD *)Pool + 9) = *((_DWORD *)TokenInformation + 9);
      *((_DWORD *)Pool + 10) = *((_DWORD *)TokenInformation + 10);
      *((_DWORD *)Pool + 11) = *((_DWORD *)TokenInformation + 11) & 0xFFFF9FFF | 0x2000;
      v17 = v10 + **(_DWORD **)TokenInformation;
      *((_QWORD *)Pool + 12) = Pool + 360;
      *((_DWORD *)Pool + 22) = v17;
      RtlCopySidAndAttributesArray(
        **(_DWORD **)TokenInformation,
        *(PSID_AND_ATTRIBUTES *)(*(_QWORD *)TokenInformation + 8LL),
        v11 - 16 * v17,
        (PSID_AND_ATTRIBUTES)(Pool + 360),
        &Pool[16 * v17 + 360],
        RemainingSidArea,
        &SidAreaSize);
      if ( v4 != -1 )
      {
        *(_DWORD *)(*((_QWORD *)v15 + 12) + 16LL * v4 + 8) = 7;
      }
      if ( v5 != -1 )
      {
        *(_DWORD *)(*((_QWORD *)v15 + 12) + 16LL * v5 + 8) = 96;
      }
      if ( v10 )
      {
        RtlCopySidAndAttributesArray(
          v10,
          Src,
          SidAreaSize,
          (PSID_AND_ATTRIBUTES)(*((_QWORD *)v15 + 12) + 16LL * **(unsigned int **)TokenInformation),
          RemainingSidArea[0],
          RemainingSidArea,
          &SidAreaSize);
      }
      RtlSidHashInitialize(*((PSID_AND_ATTRIBUTES *)v15 + 12), *v16, (PSID_AND_ATTRIBUTES_HASH)(v15 + 88));
      *(_QWORD *)v15 = v16;
      v18 = v11 + *((_QWORD *)v15 + 12);
      *(_DWORD *)v18 = 0;
      *(_QWORD *)(v18 + 8) = 0LL;
      v19 = v18 + 544;
      *((_QWORD *)v15 + 1) = v18;
      *(_QWORD *)(v18 + 280) = 0LL;
      *(_DWORD *)(v18 + 272) = 0;
      *((_QWORD *)v15 + 8) = v18 + 272;
      *((_QWORD *)v15 + 7) = 0LL;
      v20 = **((_DWORD **)TokenInformation + 2);
      *(_DWORD *)(v18 + 544) = v20;
      RtlCopyLuidAndAttributesArray(
        v20,
        (PLUID_AND_ATTRIBUTES)(*((_QWORD *)TokenInformation + 2) + 4LL),
        (PLUID_AND_ATTRIBUTES)(v18 + 548));
      *((_QWORD *)v15 + 2) = v19;
      *a1 = v15;
    }
    else
    {
      v3 = -1073741670;
    }
  }
  if ( TokenInformation )
  {
    ExFreePoolWithTag(TokenInformation, 0);
  }
  return v3;
}
