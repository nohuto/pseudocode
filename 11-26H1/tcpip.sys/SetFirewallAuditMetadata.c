/*
 * XREFs of SetFirewallAuditMetadata
 * Callers:
 *     IndicateDropAudit
 *     WfpAleAuditEvent
 * Callees:
 *     WfpPoolFree
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_sd
 */

__int64 __fastcall SetFirewallAuditMetadata(__int64 a1, unsigned __int16 a2, void **a3, UNICODE_STRING *a4, _BYTE *a5)
{
  __int64 FilterById; // rsi
  __int64 v10; // rcx
  __int64 v11; // rbx
  const wchar_t *v12; // rbx
  int v13; // eax
  SIZE_T v14; // rdx
  unsigned __int64 v15; // rdi
  PVOID Pool2; // rax
  __int64 v17; // rcx
  _WORD *v18; // rdx
  __int64 v19; // rcx
  unsigned __int64 v20; // rdi
  int v21; // ebp
  unsigned int *v23; // rax
  __int64 v24; // [rsp+30h] [rbp-38h] BYREF
  __int64 v25; // [rsp+70h] [rbp+8h] BYREF

  v25 = 0LL;
  FilterById = 0LL;
  v24 = 0LL;
  RtlInitUnicodeString(a4, L"Unknown");
  if ( !a1 )
  {
    goto LABEL_27;
  }
  FilterById = KfdFindFilterById(a2, a1, (__int64)&v25, (__int64)&v24);
  if ( FilterById )
  {
    goto LABEL_40;
  }
  v10 = v25;
  if ( !v25 )
  {
    goto LABEL_27;
  }
  v11 = *(_QWORD *)(v25 + 56);
  if ( v11 )
  {
    if ( (*(_BYTE *)(v25 + 26) & 0x40) != 0 && *(_DWORD *)(v11 + 64) == 8 )
    {
      v23 = *(unsigned int **)(v11 + 72);
      v12 = (const wchar_t *)*((_QWORD *)v23 + 1);
      v14 = *v23;
    }
    else
    {
      v12 = *(const wchar_t **)(v11 + 16);
      if ( v12 )
      {
        v13 = wcsnlen(v12, 0x100uLL);
        v10 = v25;
      }
      else
      {
        v13 = 0;
      }
      v14 = (unsigned int)(2 * v13 + 2);
    }
    if ( v12 && (unsigned int)v14 > 2 )
    {
      v15 = (unsigned int)v14;
      FilterById = 0LL;
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v14, 'KelA');
      *a3 = Pool2;
      if ( !Pool2 )
      {
        FilterById = WfpReportSysErrorAsNtStatus(v17, "ExAllocatePool2", -1073741801);
      }
      if ( FilterById )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
        {
          WPP_SF_sd(
            WPP_GLOBAL_Control->Logger,
            0xFu,
            (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
            "WfpPoolAllocNonPaged",
            FilterById);
        }
LABEL_40:
        if ( *a3 )
        {
          WfpPoolFree(a3);
          *a3 = 0LL;
        }
        goto LABEL_27;
      }
      v18 = *a3;
      v19 = 2147483646LL;
      v20 = v15 >> 1;
      v21 = 0;
      while ( v19 )
      {
        if ( !*v12 )
        {
          if ( !v20 )
          {
LABEL_21:
            --v18;
            v21 = -2147483643;
            break;
          }
          break;
        }
        *v18++ = *v12++;
        --v19;
        if ( !--v20 )
        {
          goto LABEL_21;
        }
      }
      *v18 = 0;
      if ( v21 < 0 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
        {
          WPP_SF_sd(
            WPP_GLOBAL_Control->Logger,
            0xDu,
            (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
            "RtlStringCbCopyW",
            v21);
        }
        FilterById = v21;
        goto LABEL_40;
      }
      RtlInitUnicodeString(a4, (PCWSTR)*a3);
      v10 = v25;
    }
  }
  if ( v10 )
  {
    *a5 = *(_BYTE *)(v10 + 26) & 0x80;
  }
LABEL_27:
  if ( v24 )
  {
    KfdReleaseFilterContext();
  }
  return FilterById;
}
