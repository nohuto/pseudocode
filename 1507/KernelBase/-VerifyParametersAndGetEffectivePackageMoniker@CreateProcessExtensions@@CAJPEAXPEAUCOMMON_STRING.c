/*
 * XREFs of ?VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVStringBuffer@3@PEAH@Z @ 0x18002FAE4
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18002F190 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 * Callees:
 *     sub_180004A8C @ 0x180004A8C (sub_180004A8C.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x18000EDE8 (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x18000EE68 (-OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ?Equals@String@Common@@SAHPEBGK0K@Z @ 0x18002CB60 (-Equals@String@Common@@SAHPEBGK0K@Z.c)
 *     GetSidSubAuthorityCount @ 0x18002FA80 (GetSidSubAuthorityCount.c)
 *     GetSidSubAuthority @ 0x18002FAB0 (GetSidSubAuthority.c)
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x180032A90 (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180032CA8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 */

__int64 __fastcall CreateProcessExtensions::VerifyParametersAndGetEffectivePackageMoniker(
        HANDLE TokenHandle,
        const unsigned __int16 **a2,
        struct _SECURITY_CAPABILITIES *a3,
        PVOID *a4,
        int *a5)
{
  unsigned int v5; // edi
  NTSTATUS v10; // eax
  PUCHAR SidSubAuthorityCount; // rax
  int v12; // eax
  bool v13; // cc
  unsigned __int16 *v14; // rdx
  __int64 v15; // rax
  int v16; // r15d
  __int64 v17; // rbx
  bool v19; // [rsp+30h] [rbp-D0h] BYREF
  int v20; // [rsp+34h] [rbp-CCh] BYREF
  ULONG ReturnLength; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v22; // [rsp+40h] [rbp-C0h] BYREF
  PSID TokenInformation[14]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 Src[128]; // [rsp+C0h] [rbp-40h] BYREF

  v5 = 0;
  v22 = 0LL;
  if ( *(_DWORD *)a2 && NtCurrentPeb()->SessionId )
  {
    v19 = 0;
    v12 = sub_180004A8C(TokenHandle, &v19);
    if ( v12 < 0 )
      goto LABEL_21;
    if ( !v19 )
    {
      v12 = -2147024846;
      goto LABEL_21;
    }
  }
  ReturnLength = 108;
  v10 = NtQueryInformationToken(TokenHandle, TokenIntegrityLevel, TokenInformation, 0x6Cu, &ReturnLength);
  if ( v10 < 0 )
    goto LABEL_22;
  SidSubAuthorityCount = GetSidSubAuthorityCount(TokenInformation[0]);
  if ( *GetSidSubAuthority(TokenInformation[0], (unsigned __int8)(*SidSubAuthorityCount - 1)) > 0x1000 )
  {
    v20 = 0;
    if ( !*(_DWORD *)a2 && a3 )
    {
LABEL_27:
      Common::GlobalHeap::Free(a4[1]);
      a4[1] = 0LL;
      v12 = 0;
      *(_DWORD *)a4 = 0;
      *((_DWORD *)a4 + 4) = 0;
      *a5 = 0;
      goto LABEL_21;
    }
    goto LABEL_6;
  }
  v10 = NtQueryInformationToken(TokenHandle, TokenIsAppContainer, &v20, 4u, &ReturnLength);
  if ( v10 < 0 )
  {
LABEL_22:
    v12 = v10 | 0x10000000;
    goto LABEL_21;
  }
  if ( !v20 )
  {
    if ( !*(_DWORD *)a2 && !a3 )
      goto LABEL_27;
    goto LABEL_25;
  }
  if ( a3 )
  {
LABEL_25:
    v12 = -2147024809;
    goto LABEL_21;
  }
LABEL_6:
  v12 = ARI::ProcessToken::AutoSysAppId::OpenIfPackaged(
          (struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **)&v22,
          TokenHandle);
  v13 = v12 <= 0;
  if ( v12 )
    goto LABEL_28;
  v14 = *(unsigned __int16 **)(*((_QWORD *)&v22 + 1) + 32LL);
  v15 = *v14 >> 1;
  v16 = v15 + 1;
  if ( (unsigned int)(v15 + 1) > 0x80 )
  {
    v12 = -2147024774;
    goto LABEL_21;
  }
  v17 = v15;
  memcpy_0(Src, *((const void **)v14 + 1), 2 * v15);
  Src[v17] = 0;
  v12 = ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)&v22);
  v13 = v12 <= 0;
  if ( v12 )
  {
LABEL_28:
    if ( !v13 )
      v12 = (unsigned __int16)v12 | 0x80070000;
    goto LABEL_21;
  }
  if ( *(_DWORD *)a2 && !(unsigned int)Common::String::Equals(a2[1], *(_DWORD *)a2, Src, v16 - 1) )
    goto LABEL_25;
  v12 = Common::StringBuffer::SetValue((Common::StringBuffer *)a4, Src, v16 - 1);
  if ( v12 < 0 )
  {
LABEL_21:
    v5 = v12;
    goto LABEL_13;
  }
  *a5 = v20 != 0;
LABEL_13:
  ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)&v22);
  return v5;
}
