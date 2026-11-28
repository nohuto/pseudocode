/*
 * XREFs of SetFirewallAuditMetadata @ 0x1400799E0
 * Callers:
 *     IndicateDropAudit @ 0x140078630 (IndicateDropAudit.c)
 *     WfpAleAuditEvent @ 0x140081D40 (WfpAleAuditEvent.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WPP_SF_sd @ 0x140079E10 (WPP_SF_sd.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 */

__int64 __fastcall SetFirewallAuditMetadata(
        __int64 a1,
        unsigned __int16 a2,
        PCWSTR *a3,
        _UNICODE_STRING *a4,
        _BYTE *a5)
{
  __int64 FilterById; // rsi
  __int64 v10; // rcx
  __int64 v11; // rbx
  const wchar_t *v12; // rbx
  int v13; // eax
  __int64 v14; // rdx
  unsigned __int64 v15; // rdi
  __int64 Pool2; // rax
  __int64 v17; // rcx
  WCHAR *v18; // rdx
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
    goto LABEL_27;
  FilterById = KfdFindFilterById(a2, a1, &v25, &v24);
  if ( FilterById )
    goto LABEL_40;
  v10 = v25;
  if ( !v25 )
    goto LABEL_27;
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
      Pool2 = ExAllocatePool2(64LL, v14, 1264938049LL);
      *a3 = (PCWSTR)Pool2;
      if ( !Pool2 )
        FilterById = WfpReportSysErrorAsNtStatus(v17, (int)"ExAllocatePool2", -1073741801);
      if ( FilterById )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
        {
          WPP_SF_sd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            15,
            (unsigned int)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
            (unsigned int)"WfpPoolAllocNonPaged",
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
      v18 = (WCHAR *)*a3;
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
          goto LABEL_21;
      }
      *v18 = 0;
      if ( v21 < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
        {
          WPP_SF_sd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            13,
            (unsigned int)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
            (unsigned int)"RtlStringCbCopyW",
            v21);
        }
        FilterById = v21;
        goto LABEL_40;
      }
      RtlInitUnicodeString(a4, *a3);
      v10 = v25;
    }
  }
  if ( v10 )
    *a5 = *(_BYTE *)(v10 + 26) & 0x80;
LABEL_27:
  if ( v24 )
    KfdReleaseFilterContext();
  return FilterById;
}
