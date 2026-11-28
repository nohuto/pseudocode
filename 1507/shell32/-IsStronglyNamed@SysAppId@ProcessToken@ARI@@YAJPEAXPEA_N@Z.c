/*
 * XREFs of ?IsStronglyNamed@SysAppId@ProcessToken@ARI@@YAJPEAXPEA_N@Z @ 0x1805542E0
 * Callers:
 *     ?_CloseFile@CFileInUsePLMResolver@@AEAAJW4CloseType@1@@Z @ 0x1803C047C (-_CloseFile@CFileInUsePLMResolver@@AEAAJW4CloseType@1@@Z.c)
 * Callees:
 *     ??$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z @ 0x18001E420 (--$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ??$Allocate@U_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@@ARI@@YAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@_K@Z @ 0x180553C70 (--$Allocate@U_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@@ARI@@YAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFO.c)
 */

ULONG __fastcall ARI::ProcessToken::SysAppId::IsStronglyNamed(HANDLE TokenHandle, _BYTE *a2, bool *a3)
{
  ULONG v3; // edi
  NTSTATUS InformationToken; // eax
  PVOID v8; // rax
  PVOID v9; // rbx
  int v10; // eax
  unsigned int v11; // esi
  const UNICODE_STRING *v12; // rdx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF
  size_t Size; // [rsp+58h] [rbp+10h] BYREF

  v3 = 0;
  *a2 = 0;
  InformationToken = NtQueryInformationToken(TokenHandle, TokenSecurityAttributes, 0LL, 0, (PULONG)&Size);
  if ( InformationToken == -1073741789 )
  {
    v8 = ARI::Allocate<_TOKEN_SECURITY_ATTRIBUTES_INFORMATION>((unsigned int)Size);
    v9 = v8;
    if ( v8 )
    {
      memset_0(v8, 0, (unsigned int)Size);
      v10 = NtQueryInformationToken(TokenHandle, TokenSecurityAttributes, v9, Size, (PULONG)&Size);
      if ( v10 >= 0 )
      {
        if ( *((_DWORD *)v9 + 1) )
        {
          RtlInitUnicodeString(&DestinationString, L"WIN://SYSAPPID");
          v11 = 0;
          if ( *((_DWORD *)v9 + 1) )
          {
            while ( 1 )
            {
              v12 = (const UNICODE_STRING *)(*((_QWORD *)v9 + 1) + 40LL * v11);
              if ( v12[1].Length == 3 && !RtlCompareUnicodeString(&DestinationString, v12, 1u) )
                break;
              if ( ++v11 >= *((_DWORD *)v9 + 1) )
                goto LABEL_16;
            }
            *a2 = 1;
          }
        }
      }
      else
      {
        v3 = RtlNtStatusToDosErrorNoTeb(v10);
      }
    }
    else
    {
      v3 = 8;
    }
LABEL_16:
    AutoPtrRtlHeapDeallocate<unsigned short>(v9);
    return v3;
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
