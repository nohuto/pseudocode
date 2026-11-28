/*
 * XREFs of ?NtChangePassword@@YAKPEAUCHANGE_PASSWORD_DATA@@PEAJ1PEAU_DOMAIN_PASSWORD_INFORMATION@@@Z @ 0x140061A84
 * Callers:
 *     ?ChangingPassword@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140060A4C (-ChangingPassword@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 * Callees:
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140016350 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x14003EE30 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ @ 0x14006023C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@detail.c)
 */

__int64 __fastcall NtChangePassword(
        struct CHANGE_PASSWORD_DATA *a1,
        int *a2,
        int *a3,
        struct _DOMAIN_PASSWORD_INFORMATION *a4)
{
  int *v5; // rdi
  __int64 v7; // r13
  __int64 v8; // rbx
  LARGE_INTEGER *pvBuffer; // rsi
  int v10; // r14d
  __m128i v11; // xmm0
  int v12; // eax
  unsigned int v13; // ebx
  __m128i v14; // xmm0
  __m128i v15; // xmm0
  __m128i v16; // xmm0
  int v17; // eax
  signed int LastError; // edi
  PWCH v19; // rax
  __int64 v20; // rcx
  PWCH Buffer; // rax
  __int64 Length; // rcx
  PWCH v23; // rax
  __int64 v24; // rcx
  SECURITY_STATUS v25; // ebx
  CUser *v26; // rcx
  PWCH v27; // rax
  __int64 v28; // rcx
  PWCH v29; // rax
  __int64 v30; // rcx
  UNICODE_STRING SourceString; // [rsp+50h] [rbp-108h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+60h] [rbp-F8h] BYREF
  _UNICODE_STRING pszNewPassword; // [rsp+70h] [rbp-E8h] BYREF
  LARGE_INTEGER *v35; // [rsp+80h] [rbp-D8h]
  __int128 v36; // [rsp+88h] [rbp-D0h] BYREF
  struct _SecBufferDesc pOutput; // [rsp+98h] [rbp-C0h] BYREF
  SEC_WCHAR *pszDomainName[2]; // [rsp+A8h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-A0h] BYREF
  PWCH v40; // [rsp+C8h] [rbp-90h]
  __int64 v41; // [rsp+D0h] [rbp-88h]
  PWCH v42; // [rsp+D8h] [rbp-80h]
  __int64 v43; // [rsp+E0h] [rbp-78h]
  PWCH v44; // [rsp+E8h] [rbp-70h]
  __int64 v45; // [rsp+F0h] [rbp-68h]
  PWCH v46; // [rsp+F8h] [rbp-60h]
  __int64 v47; // [rsp+100h] [rbp-58h]
  PWCH v48; // [rsp+108h] [rbp-50h]
  __int64 v49; // [rsp+110h] [rbp-48h]

  v5 = a2;
  v7 = *(_QWORD *)a1;
  v8 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)a1 + 112LL) + 16LL);
  pOutput = 0LL;
  v36 = 0LL;
  pvBuffer = 0LL;
  v35 = 0LL;
  *(_OWORD *)pszDomainName = 0LL;
  DestinationString = 0LL;
  UnicodeString = 0LL;
  pszNewPassword = 0LL;
  SourceString = 0LL;
  v10 = 0;
  *a2 = -1073741715;
  *a3 = -1073741595;
  v11 = *(__m128i *)(v8 + 8);
  *(_QWORD *)&SourceString.Length = *(_QWORD *)(v8 + 8);
  SourceString.Buffer = (PWCH)(v8 + _mm_srli_si128(v11, 8).m128i_u64[0]);
  v12 = RtlDuplicateUnicodeString(1u, &SourceString, (PUNICODE_STRING)pszDomainName);
  if ( v12 < 0 )
    goto LABEL_2;
  v14 = *(__m128i *)(v8 + 24);
  *(_QWORD *)&SourceString.Length = *(_QWORD *)(v8 + 24);
  SourceString.Buffer = (PWCH)(v8 + _mm_srli_si128(v14, 8).m128i_u64[0]);
  v12 = RtlDuplicateUnicodeString(1u, &SourceString, &DestinationString);
  if ( v12 < 0
    || (v15 = *(__m128i *)(v8 + 40),
        *(_QWORD *)&SourceString.Length = *(_QWORD *)(v8 + 40),
        SourceString.Buffer = (PWCH)(v8 + _mm_srli_si128(v15, 8).m128i_u64[0]),
        v12 = RtlDuplicateUnicodeString(1u, &SourceString, &UnicodeString),
        v12 < 0) )
  {
LABEL_2:
    v13 = RtlNtStatusToDosError(v12);
    goto LABEL_52;
  }
  v16 = *(__m128i *)(v8 + 56);
  *(_QWORD *)&SourceString.Length = *(_QWORD *)(v8 + 56);
  SourceString.Buffer = (PWCH)(v8 + _mm_srli_si128(v16, 8).m128i_u64[0]);
  v17 = RtlDuplicateUnicodeString(1u, &SourceString, &pszNewPassword);
  LastError = v17;
  if ( v17 >= 0 )
  {
    if ( *((_DWORD *)a1 + 2) )
    {
      v13 = CUser::ImpersonateUser(*(CUser **)(v7 + 32), 0);
      if ( v13 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xAu,
            (__int64)&WPP_57c97c76b989318479744e17bf289154_Traceguids,
            v13);
        }
        Buffer = UnicodeString.Buffer;
        if ( UnicodeString.Buffer )
        {
          Length = UnicodeString.Length;
          v43 = UnicodeString.Length;
          v42 = UnicodeString.Buffer;
          while ( Length )
          {
            *(_BYTE *)Buffer = 0;
            Buffer = (PWCH)((char *)Buffer + 1);
            v42 = Buffer;
            v43 = --Length;
          }
        }
        v23 = pszNewPassword.Buffer;
        if ( pszNewPassword.Buffer )
        {
          v24 = pszNewPassword.Length;
          v45 = pszNewPassword.Length;
          v44 = pszNewPassword.Buffer;
          while ( v24 )
          {
            *(_BYTE *)v23 = 0;
            v23 = (PWCH)((char *)v23 + 1);
            v44 = v23;
            v45 = --v24;
          }
        }
        goto LABEL_51;
      }
      v10 = 1;
    }
    v36 = 0xF00000000uLL;
    pOutput.cBuffers = 1;
    pOutput.pBuffers = (PSecBuffer)&v36;
    v25 = ChangeAccountPasswordW(
            (SEC_WCHAR *)L"Negotiate",
            pszDomainName[1],
            DestinationString.Buffer,
            UnicodeString.Buffer,
            pszNewPassword.Buffer,
            v10 != 0,
            0,
            &pOutput);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl) )
    {
      if ( v25 < 0 )
        LastError = v25;
    }
    else if ( v25 < 0 )
    {
      LastError = GetLastError();
    }
    pvBuffer = (LARGE_INTEGER *)pOutput.pBuffers->pvBuffer;
    v35 = pvBuffer;
    if ( v10 )
      CUser::StopImpersonating(v26);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        (__int64)&WPP_57c97c76b989318479744e17bf289154_Traceguids,
        LastError);
    }
    *a2 = LastError;
    *a3 = LastError;
    v13 = 0;
    if ( LastError < 0 )
    {
      *a3 = -1073741823;
      if ( pvBuffer )
      {
        *(_OWORD *)&a4->MinPasswordLength = *(_OWORD *)&pvBuffer->LowPart;
        a4->MinPasswordAge = pvBuffer[2];
      }
      if ( LastError == -1073741716 )
      {
        *a3 = -1073741716;
        if ( pvBuffer )
        {
          if ( (pvBuffer->QuadPart & 0x100000000LL) != 0 )
            *a3 = -1073741717;
        }
      }
    }
    v27 = UnicodeString.Buffer;
    if ( UnicodeString.Buffer )
    {
      v28 = UnicodeString.Length;
      v47 = UnicodeString.Length;
      v46 = UnicodeString.Buffer;
      while ( v28 )
      {
        *(_BYTE *)v27 = 0;
        v27 = (PWCH)((char *)v27 + 1);
        v46 = v27;
        v47 = --v28;
      }
    }
    v29 = pszNewPassword.Buffer;
    if ( pszNewPassword.Buffer )
    {
      v30 = pszNewPassword.Length;
      v49 = pszNewPassword.Length;
      v48 = pszNewPassword.Buffer;
      while ( v30 )
      {
        *(_BYTE *)v29 = 0;
        v29 = (PWCH)((char *)v29 + 1);
        v48 = v29;
        v49 = --v30;
      }
    }
    goto LABEL_51;
  }
  v13 = RtlNtStatusToDosError(v17);
  v19 = UnicodeString.Buffer;
  if ( UnicodeString.Buffer )
  {
    v20 = UnicodeString.Length;
    v41 = UnicodeString.Length;
    v40 = UnicodeString.Buffer;
    while ( v20 )
    {
      *(_BYTE *)v19 = 0;
      v19 = (PWCH)((char *)v19 + 1);
      v40 = v19;
      v41 = --v20;
    }
  }
LABEL_51:
  v5 = a2;
LABEL_52:
  RtlFreeUnicodeString((PUNICODE_STRING)pszDomainName);
  RtlFreeUnicodeString(&DestinationString);
  if ( UnicodeString.Buffer )
    RtlFreeUnicodeString(&UnicodeString);
  if ( pszNewPassword.Buffer )
    RtlFreeUnicodeString(&pszNewPassword);
  if ( pvBuffer )
    FreeContextBuffer(pvBuffer);
  if ( v13 )
  {
    *a3 = -1073741823;
    *v5 = -1073741823;
  }
  return v13;
}
