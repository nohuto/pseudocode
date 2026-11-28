/*
 * XREFs of ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180072D64
 * Callers:
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x180053E2C (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x180074D10 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z @ 0x1805486F8 (-GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z.c)
 * Callees:
 *     ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x18005C7AC (-GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z.c)
 *     ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x180072F48 (-Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_T.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall CallerIdentity::GetProcessAppId(HANDLE ProcessHandle, unsigned int **a2, unsigned __int16 **a3)
{
  const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **v5; // r9
  signed int LastError; // edi
  bool v7; // cc
  unsigned __int64 v8; // r14
  unsigned int *v9; // rbx
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // r8
  unsigned int *v12; // rcx
  int v13; // r11d
  __int64 v14; // rdx
  unsigned __int64 v15; // rsi
  int AppUserModelId; // eax
  unsigned int *v17; // rax
  __int16 v19; // ax
  PVOID P[2]; // [rsp+20h] [rbp-10h] BYREF
  struct _TOKEN_SECURITY_ATTRIBUTE_V1 *v21; // [rsp+60h] [rbp+30h] BYREF
  HANDLE TokenHandle; // [rsp+68h] [rbp+38h] BYREF

  *a2 = 0LL;
  *(_OWORD *)P = 0LL;
  if ( ProcessHandle == GetCurrentProcess() )
  {
    TokenHandle = (HANDLE)-4LL;
    goto LABEL_3;
  }
  if ( OpenProcessToken(ProcessHandle, 8u, &TokenHandle) )
  {
LABEL_3:
    LastError = 0;
    goto LABEL_4;
  }
  LastError = GetLastError();
LABEL_4:
  v7 = LastError <= 0;
  if ( !LastError )
  {
    LastError = ARI::ProcessToken::SysAppId::Open(
                  TokenHandle,
                  P,
                  (struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **)&P[1],
                  v5,
                  (bool *)P[0]);
    if ( TokenHandle != (HANDLE)-4LL )
      CloseHandle(TokenHandle);
    v7 = LastError <= 0;
  }
  if ( !v7 )
    LastError = (unsigned __int16)LastError | 0x80070000;
  if ( LastError >= 0 )
  {
    if ( (unsigned int)ARI::ProcessToken::SysAppId::GetAppUserModelId(
                         (ARI::ProcessToken::SysAppId *)P[1],
                         0LL,
                         &v21,
                         0LL) == 122 )
    {
      CoTaskMemFree(0LL);
      v8 = (unsigned int)v21;
      v9 = 0LL;
      v10 = (unsigned int)v21 + 1LL;
      if ( v10 < (unsigned int)v21 )
      {
        LastError = -2147024362;
      }
      else
      {
        if ( !is_mul_ok(v10, 2uLL) )
        {
          LastError = -2147024362;
LABEL_26:
          if ( LastError >= 0 )
          {
            AppUserModelId = ARI::ProcessToken::SysAppId::GetAppUserModelId(
                               (ARI::ProcessToken::SysAppId *)P[1],
                               (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)(unsigned int)v21,
                               &v21,
                               v9);
            LastError = AppUserModelId;
            if ( AppUserModelId > 0 )
              LastError = (unsigned __int16)AppUserModelId | 0x80070000;
            if ( LastError >= 0 )
            {
              v17 = v9;
              v9 = 0LL;
              *a2 = v17;
            }
          }
          goto LABEL_31;
        }
        v9 = (unsigned int *)CoTaskMemAlloc(2 * v10);
        if ( v9 )
        {
          LastError = 0;
          if ( v10 > 0x7FFFFFFF || v8 >= 0x7FFFFFFF )
          {
            if ( v10 )
              *(_WORD *)v9 = 0;
          }
          else if ( v10 )
          {
            v11 = v10;
            v12 = v9;
            v13 = 0;
            v14 = 0LL;
            do
            {
              if ( v11 == v10 )
                break;
              v19 = *(_WORD *)((char *)v12 + (char *)&pszStr1 - (char *)v9);
              if ( !v19 )
                break;
              *(_WORD *)v12 = v19;
              ++v14;
              v12 = (unsigned int *)((char *)v12 + 2);
              --v11;
            }
            while ( v11 );
            if ( !v11 )
            {
              v12 = (unsigned int *)((char *)v12 - 2);
              v13 = -2147024774;
              --v14;
            }
            v15 = v10 - v14;
            *(_WORD *)v12 = 0;
            if ( v13 >= 0 && v15 > 1 && 2 * v15 > 2 )
              memset_0((char *)v9 + 2 * v14 + 2, 0, 2 * v15 - 2);
          }
          goto LABEL_26;
        }
        LastError = -2147024882;
      }
LABEL_31:
      CoTaskMemFree(v9);
      goto LABEL_32;
    }
    LastError = -2147418113;
  }
LABEL_32:
  if ( P[0] )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[0]);
  return (unsigned int)LastError;
}
