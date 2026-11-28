/*
 * XREFs of ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x1800B42B0
 * Callers:
 *     ?OpenProcess@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x1800F3D14 (-OpenProcess@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 * Callees:
 *     ??$Allocate@U_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@@ARI@@YAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@_K@Z @ 0x1800B442C (--$Allocate@U_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@@ARI@@YAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFO.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x1800B446C (-Free@ARI@@YAXPEAX@Z.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 */

ULONG __fastcall ARI::ProcessToken::SysAppId::Open(
        HANDLE TokenHandle,
        _QWORD *a2,
        struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **a3,
        const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **a4)
{
  ULONG v4; // edi
  NTSTATUS v8; // eax
  void *v10; // rax
  void *v11; // rdx
  void *v12; // rbx
  int v13; // eax
  unsigned int v14; // esi
  struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *v15; // rbp
  void *v16; // rcx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-38h] BYREF
  __int128 v18; // [rsp+40h] [rbp-28h]
  ULONG Size; // [rsp+88h] [rbp+20h] BYREF
  int Size_4; // [rsp+8Ch] [rbp+24h]

  Size_4 = HIDWORD(a4);
  v4 = 0;
  Size = 0;
  v8 = NtQueryInformationToken(TokenHandle, TokenSecurityAttributes, 0LL, 0, &Size);
  if ( v8 == -1073741789 )
  {
    v10 = (void *)ARI::Allocate<_TOKEN_SECURITY_ATTRIBUTES_INFORMATION>(Size);
    v12 = v10;
    if ( v10 )
    {
      memset_0(v10, 0, Size);
      v13 = NtQueryInformationToken(TokenHandle, TokenSecurityAttributes, v12, Size, &Size);
      if ( v13 >= 0 )
      {
        if ( *((_DWORD *)v12 + 1) )
        {
          DestinationString = 0LL;
          RtlInitUnicodeString(&DestinationString, L"WIN://SYSAPPID");
          v14 = 0;
          v18 = 0LL;
          while ( v14 < *((_DWORD *)v12 + 1) )
          {
            v15 = (struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *)(*((_QWORD *)v12 + 1) + 40LL * v14);
            if ( !RtlCompareUnicodeString(&DestinationString, (PCUNICODE_STRING)v15, 1u) )
            {
              *a3 = v15;
              *a2 = v12;
              goto LABEL_15;
            }
            ++v14;
          }
        }
        v4 = 1168;
      }
      else
      {
        v4 = RtlNtStatusToDosErrorNoTeb(v13);
      }
      v16 = v12;
    }
    else
    {
      v4 = 8;
LABEL_15:
      v16 = 0LL;
    }
    ARI::Free(v16, v11);
    return v4;
  }
  else if ( v8 )
  {
    return RtlNtStatusToDosErrorNoTeb(v8);
  }
  else
  {
    return 1359;
  }
}
