/*
 * XREFs of ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x18055440C
 * Callers:
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180554058 (-GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 * Callees:
 *     ??$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z @ 0x18001E420 (--$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ??$Allocate@U_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@@ARI@@YAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@_K@Z @ 0x180553C70 (--$Allocate@U_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@@ARI@@YAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFO.c)
 */

ULONG __fastcall ARI::ProcessToken::SysAppId::Open(
        HANDLE TokenHandle,
        _QWORD *a2,
        const UNICODE_STRING **a3,
        const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **a4)
{
  NTSTATUS InformationToken; // eax
  PVOID v9; // rax
  ULONG v10; // edi
  PVOID v11; // rbx
  int v12; // eax
  unsigned int v13; // esi
  const UNICODE_STRING *v14; // rbp
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-28h] BYREF
  size_t Size; // [rsp+78h] [rbp+20h] BYREF

  Size = (size_t)a4;
  InformationToken = NtQueryInformationToken(TokenHandle, TokenSecurityAttributes, 0LL, 0, (PULONG)&Size);
  if ( InformationToken == -1073741789 )
  {
    v9 = ARI::Allocate<_TOKEN_SECURITY_ATTRIBUTES_INFORMATION>((unsigned int)Size);
    v10 = 0;
    v11 = v9;
    if ( v9 )
    {
      memset_0(v9, 0, (unsigned int)Size);
      v12 = NtQueryInformationToken(TokenHandle, TokenSecurityAttributes, v11, Size, (PULONG)&Size);
      if ( v12 >= 0 )
      {
        if ( *((_DWORD *)v11 + 1)
          && (RtlInitUnicodeString(&DestinationString, L"WIN://SYSAPPID"), v13 = 0, *((_DWORD *)v11 + 1)) )
        {
          while ( 1 )
          {
            v14 = (const UNICODE_STRING *)(*((_QWORD *)v11 + 1) + 40LL * v13);
            if ( !RtlCompareUnicodeString(&DestinationString, v14, 1u) )
              break;
            if ( ++v13 >= *((_DWORD *)v11 + 1) )
              goto LABEL_13;
          }
          *a3 = v14;
          *a2 = v11;
          v11 = 0LL;
        }
        else
        {
LABEL_13:
          v10 = 1168;
        }
      }
      else
      {
        v10 = RtlNtStatusToDosErrorNoTeb(v12);
      }
    }
    else
    {
      v10 = 8;
    }
    AutoPtrRtlHeapDeallocate<unsigned short>(v11);
    return v10;
  }
  else if ( InformationToken )
  {
    return RtlNtStatusToDosErrorNoTeb(InformationToken);
  }
  else
  {
    return 1359;
  }
}
