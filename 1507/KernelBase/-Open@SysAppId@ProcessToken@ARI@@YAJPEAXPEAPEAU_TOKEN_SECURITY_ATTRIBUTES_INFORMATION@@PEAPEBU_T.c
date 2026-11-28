/*
 * XREFs of ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x18000F0EC
 * Callers:
 *     ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x18000EE68 (-OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x18000EF14 (-OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PE.c)
 *     GetApplicationUserModelIdFromToken @ 0x1800B3C00 (GetApplicationUserModelIdFromToken.c)
 * Callees:
 *     ??$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z @ 0x18003D184 (--$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 */

ULONG __fastcall ARI::ProcessToken::SysAppId::Open(
        HANDLE TokenHandle,
        _QWORD *a2,
        struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **a3,
        const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **a4)
{
  ULONG v4; // edi
  NTSTATUS v7; // eax
  _DWORD *Heap; // rax
  _DWORD *v9; // rsi
  _DWORD *v10; // rbx
  int v11; // eax
  char v12; // r13
  bool v13; // r12
  unsigned int i; // ebp
  __int64 v15; // rax
  struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *v16; // r15
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-58h] BYREF
  _UNICODE_STRING String1; // [rsp+40h] [rbp-48h] BYREF
  ULONG TokenInformationLength; // [rsp+A8h] [rbp+20h] BYREF

  v4 = 0;
  if ( a4 )
    *(_BYTE *)a4 = 0;
  v7 = NtQueryInformationToken(TokenHandle, TokenSecurityAttributes, 0LL, 0, &TokenInformationLength);
  if ( v7 == -1073741789 )
  {
    if ( is_mul_ok(TokenInformationLength, 0x10uLL) )
    {
      Heap = RtlAllocateHeap(
               NtCurrentPeb()->ProcessHeap,
               (TokenInformationLength * (unsigned __int128)0x10u) >> 64,
               16LL * TokenInformationLength);
      v9 = Heap;
      v10 = Heap;
      if ( Heap )
      {
        memset_0(Heap, 0, TokenInformationLength);
        v11 = NtQueryInformationToken(
                TokenHandle,
                TokenSecurityAttributes,
                v10,
                TokenInformationLength,
                &TokenInformationLength);
        if ( v11 < 0 )
        {
          v4 = RtlNtStatusToDosErrorNoTeb(v11);
        }
        else
        {
          if ( v10[1] )
          {
            v12 = 1;
            v13 = a4 != 0LL;
            RtlInitUnicodeString(&DestinationString, L"WIN://SYSAPPID");
            if ( a4 )
              RtlInitUnicodeString(&String1, L"WIN://PKG");
            for ( i = 0; i < v9[1]; ++i )
            {
              v15 = *((_QWORD *)v9 + 1);
              v16 = (struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *)(v15 + 40LL * i);
              if ( v12 && !RtlCompareUnicodeString(&DestinationString, (PCUNICODE_STRING)(v15 + 40LL * i), 1u) )
              {
                *a3 = v16;
                if ( !v13 )
                {
LABEL_16:
                  v10 = 0LL;
                  *a2 = v9;
                  goto LABEL_17;
                }
                v12 = 0;
              }
              else if ( v13 && !RtlCompareUnicodeString(&String1, (PCUNICODE_STRING)v16, 1u) )
              {
                *(_BYTE *)a4 = 1;
                if ( !v12 )
                  goto LABEL_16;
                v13 = 0;
              }
            }
          }
          v4 = 1168;
        }
        goto LABEL_17;
      }
    }
    else
    {
      v10 = 0LL;
    }
    v4 = 8;
LABEL_17:
    AutoPtrRtlHeapDeallocate<unsigned short>(v10);
    return v4;
  }
  if ( v7 )
    return RtlNtStatusToDosErrorNoTeb(v7);
  else
    return 1359;
}
