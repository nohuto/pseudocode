/*
 * XREFs of ?WriteDpiToRegistry@DpiPersistence@@YAJAEBU_LUID@@IK@Z
 * Callers:
 *     ?DrtTestUpdateRegistryForNewOverride@@YAJU_LUID@@IH@Z
 *     DxgkUpdateDpiInfoForNewOverride
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?AllocateMonitorSetIdFromAdapterSource@DpiPersistence@@YAJAEBU_LUID@@IPEAU_UNICODE_STRING@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?GetUserRegistryPath@DXGSESSIONDATA@@QEAAPEAU_UNICODE_STRING@@G@Z
 *     ?WriteDwordToParticularRegValue@DpiPersistence@@YAJAEBU_UNICODE_STRING@@00QEBGK@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DpiPersistence::WriteDpiToRegistry(
        struct _LUID *this,
        const struct _LUID *a2,
        int a3,
        struct _UNICODE_STRING *a4)
{
  __int64 v5; // rdi
  const struct _UNICODE_STRING *v6; // r9
  int v7; // eax
  DXGGLOBAL *Global; // rax
  DXGSESSIONDATA *SessionData; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned int CurrentProcessSessionId; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned int v19; // eax
  const struct _UNICODE_STRING *v20; // r9
  int v21; // eax
  unsigned __int16 *v23; // [rsp+20h] [rbp-49h]
  unsigned __int16 *v24; // [rsp+20h] [rbp-49h]
  struct _UNICODE_STRING v25; // [rsp+50h] [rbp-19h] BYREF
  __m128i v26; // [rsp+60h] [rbp-9h] BYREF
  UNICODE_STRING v27; // [rsp+70h] [rbp+7h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp+17h] BYREF
  UNICODE_STRING v29; // [rsp+90h] [rbp+27h] BYREF

  v25 = 0LL;
  LODWORD(v5) = DpiPersistence::AllocateMonitorSetIdFromAdapterSource(this, a2, &v25, a4);
  if ( (int)v5 >= 0 )
  {
    DestinationString = 0LL;
    v27 = 0LL;
    RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System");
    RtlInitUnicodeString(&v27, L"CurrentControlSet\\Control\\GraphicsDrivers\\ScaleFactors");
    LODWORD(v23) = a3;
    v7 = DpiPersistence::WriteDwordToParticularRegValue(&DestinationString, &v27, &v25, v6, v23);
    v5 = v7;
    if ( v7 < 0 )
    {
      WdLogSingleEntry1(2LL, v7);
      WdLogGlobalForLineNumber = 746;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to write DPI value to HKLM. Writing to HKCU anyway. (Status = 0x%I64x)",
        v5,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    Global = DXGGLOBAL::GetGlobal();
    SessionData = DXGGLOBAL::GetSessionData(Global);
    if ( SessionData )
    {
      v26 = 0LL;
      v29 = 0LL;
      v26 = *(__m128i *)DXGSESSIONDATA::GetUserRegistryPath(SessionData, 0);
      if ( _mm_srli_si128(v26, 8).m128i_u64[0] )
      {
        RtlInitUnicodeString(&v29, L"Control Panel\\Desktop\\PerMonitorSettings\\");
        LODWORD(v24) = a3;
        v21 = DpiPersistence::WriteDwordToParticularRegValue((UNICODE_STRING *)&v26, &v29, &v25, v20, v24);
        v5 = v21;
        if ( v21 < 0 )
        {
          WdLogSingleEntry1(2LL, v21);
          WdLogGlobalForLineNumber = 781;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to write DPI value to HKCU. (Status = 0x%I64x)",
            v5,
            0LL,
            0LL,
            0LL,
            0LL);
        }
      }
      else
      {
        if ( v26.m128i_i16[0] )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 771;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"HKCURootName.Length == 0",
            771LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 772;
      }
    }
    else
    {
      CurrentProcessSessionId = PsGetCurrentProcessSessionId(v11, v10, v12, v13);
      LODWORD(v5) = -1073741811;
      WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
      WdLogGlobalForLineNumber = 759;
      v19 = PsGetCurrentProcessSessionId(v16, v15, v17, v18);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Current session does not have session data in session 0x%I64x, returning 0x%I64x.",
        v19,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
    }
  }
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v25.Buffer);
  return (unsigned int)v5;
}
