/*
 * XREFs of ?ValidateScreenSaver@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@@Z @ 0x14002A1A0
 * Callers:
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x140028388 (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400159D0 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140016350 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1400172C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x14003EE30 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     WPP_SF_SD @ 0x140065424 (WPP_SF_SD.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2255649080@@@details@wil@@QEAA_NXZ @ 0x14008415C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_2255649080@@@details@wil@@QEAA_NX.c)
 */

__int64 __fastcall ValidateScreenSaver(struct _WLSM_GLOBAL_CONTEXT *a1, struct SCREEN_SAVER_DATA *a2)
{
  struct _WLSM_GLOBAL_CONTEXT *v3; // r13
  const WCHAR *v4; // rdi
  unsigned int v5; // ebx
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rsi
  unsigned __int16 *v8; // rax
  char IsEnabled; // al
  CUser *v10; // rcx
  int v11; // eax
  char LastError; // al
  LPWSTR FilePart; // [rsp+38h] [rbp-40h] BYREF
  WCHAR Buffer; // [rsp+90h] [rbp+18h] BYREF
  unsigned __int16 *v16; // [rsp+98h] [rbp+20h] BYREF

  v3 = a1;
  v4 = 0LL;
  v16 = 0LL;
  FilePart = 0LL;
  v5 = *((_DWORD *)a2 + 1);
  if ( v5 )
  {
    v6 = -1LL;
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)(*((_QWORD *)a2 + 1) + 2 * v7) );
    v8 = (unsigned __int16 *)WLAlloc(2 * v7 + 2);
    v4 = (const WCHAR *)v8;
    v16 = v8;
    if ( !v8 )
      goto LABEL_5;
    StringCchCopyW(v8, v7 + 1, *((unsigned __int16 **)a2 + 1));
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_2255649080>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_2255649080>::GetImpl'::`2'::impl);
    do
      ++v6;
    while ( *((_WORD *)&Parameters + v6) );
    if ( IsEnabled )
    {
      if ( v7 < v6 || (unsigned int)_o__wcsicmp(&v4[v7 - v6], &Parameters) )
      {
LABEL_5:
        v5 = 0;
        goto LABEL_25;
      }
      v4[v7 - v6] = 0;
    }
    else
    {
      v4[v7 - v6] = 0;
    }
    v10 = (CUser *)*((_QWORD *)v3 + 4);
    if ( v10 )
    {
      v11 = CUser::ImpersonateUser(v10, 0);
      if ( v11 )
      {
        a1 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xAu,
            (__int64)&WPP_83b5bfe897a5391513d800fc6608f521_Traceguids,
            v11);
        }
        goto LABEL_5;
      }
    }
    if ( !SearchPathW(0LL, v4, 0LL, 2u, &Buffer, &FilePart) )
    {
      v5 = 0;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        LastError = GetLastError();
        WPP_SF_SD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          11,
          (unsigned int)&WPP_83b5bfe897a5391513d800fc6608f521_Traceguids,
          (_DWORD)v4,
          LastError);
      }
    }
  }
LABEL_25:
  if ( *((_QWORD *)v3 + 4) )
    CUser::StopImpersonating(a1);
  if ( v4 )
    UHHeapFree(&v16);
  return v5;
}
