/*
 * XREFs of NtUserResolveDesktopForWOW
 * Callers:
 *     <none>
 * Callees:
 *     ??$ManualLock@X@?$Win32RawLockedItemBase@G$1?Win32FreePool@@YAXPEAX@Z$00$00$00@@QEAAXPEAGP6AXPEAX@Z@Z
 *     ??0_unnamed_type_list_@tagTLBLOCK@@QEAA@XZ
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     xxxResolveDesktopForWOW
 */

__int64 __fastcall NtUserResolveDesktopForWOW(unsigned int *a1)
{
  unsigned __int64 ULong64FromUser; // rax
  const void *v3; // rbx
  UNICODE_STRING v4; // xmm0
  unsigned __int16 epi16; // dx
  ULONG64 v6; // rcx
  WCHAR *v7; // rax
  __int64 v8; // rdx
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  UNICODE_STRING SourceString; // [rsp+30h] [rbp-58h] BYREF
  __m128i v14; // [rsp+40h] [rbp-48h]
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-38h] BYREF
  ULONG_PTR BugCheckParameter2[4]; // [rsp+60h] [rbp-28h] BYREF

  DestinationString = 0LL;
  EnterCrit(0LL, 0LL);
  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1144);
  PtiCurrent();
  tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
  v14.m128i_i32[1] = 0;
  v14.m128i_i32[0] = RtlReadULongFromUser(a1);
  ULong64FromUser = RtlReadULong64FromUser(a1 + 2);
  v3 = (const void *)ULong64FromUser;
  v14.m128i_i64[1] = ULong64FromUser;
  v4 = (UNICODE_STRING)v14;
  SourceString = (UNICODE_STRING)v14;
  if ( (ULong64FromUser & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  epi16 = _mm_extract_epi16(v14, 1);
  v6 = epi16 + ULong64FromUser;
  if ( v6 <= ULong64FromUser || v6 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( (unsigned __int16)_mm_cvtsi128_si32(v14) > epi16
    || (v14.m128i_i8[0] = _mm_cvtsi128_si32(v14), (v14.m128i_i8[0] & 1) != 0) )
  {
    if ( (v14.m128i_i8[0] & 1) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1155);
    }
    ExRaiseAccessViolation();
  }
  DestinationString = v4;
  if ( epi16 )
  {
    v7 = (WCHAR *)Win32AllocPoolWithQuotaZInit(epi16, 2037674837LL);
    SourceString.Buffer = v7;
    if ( !v7 )
    {
      ExRaiseStatus(STATUS_NO_MEMORY);
    }
    Win32RawLockedItemBase<unsigned short,&void Win32FreePool(void *),1,1,1>::ManualLock<void>(
      BugCheckParameter2,
      (ULONG_PTR)v7,
      (__int64)Win32FreePool);
    memmove(SourceString.Buffer, v3, SourceString.Length);
  }
  else
  {
    SourceString.Buffer = 0LL;
  }
  v9 = xxxResolveDesktopForWOW(&SourceString);
  if ( v9 >= 0 )
  {
    RtlCopyUnicodeString(&DestinationString, &SourceString);
    *(UNICODE_STRING *)a1 = DestinationString;
  }
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2, v8);
  UserSessionSwitchLeaveCrit(v11, v10);
  return (unsigned int)v9;
}
