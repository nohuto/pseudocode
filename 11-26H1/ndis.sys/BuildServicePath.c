/*
 * XREFs of BuildServicePath
 * Callers:
 *     CreateKModule
 * Callees:
 *     ??$MakeSizedPoolPtr@U_UNICODE_STRING@@@@YA?AV?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@K_K@Z
 *     ??4?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ?reset@?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@QEAAXPEAU_UNICODE_STRING@@@Z
 *     __security_check_cookie
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall BuildServicePath(PCUNICODE_STRING Source, void **a2)
{
  __int64 v4; // rcx
  PUNICODE_STRING v5; // rbx
  UNICODE_STRING *v7; // rcx
  PUNICODE_STRING Destination; // [rsp+30h] [rbp-A8h] BYREF
  UNICODE_STRING Sourcea; // [rsp+38h] [rbp-A0h] BYREF
  _OWORD v10[6]; // [rsp+50h] [rbp-88h] BYREF
  __int64 v11; // [rsp+B0h] [rbp-28h]
  WCHAR v12; // [rsp+B8h] [rbp-20h]

  v4 = Source->Length + 16LL;
  v10[0] = *(_OWORD *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\";
  v10[2] = *(_OWORD *)L"e\\System\\CurrentControlSet\\Services\\";
  v10[1] = *(_OWORD *)L"y\\Machine\\System\\CurrentControlSet\\Services\\";
  v10[4] = *(_OWORD *)L"ControlSet\\Services\\";
  v10[3] = *(_OWORD *)L"\\CurrentControlSet\\Services\\";
  v12 = aRegistryMachin_0[52];
  v11 = *(_QWORD *)L"ces\\";
  v10[5] = *(_OWORD *)L"et\\Services\\";
  *(_QWORD *)&Sourcea.Length = 6946920LL;
  Sourcea.Buffer = (wchar_t *)v10;
  MakeSizedPoolPtr<_UNICODE_STRING>(&Destination, 0x724C644Eu, v4 + 104);
  v5 = Destination;
  if ( Destination )
  {
    v7 = Destination;
    Destination->Buffer = &Destination[1].Length;
    v5->Length = 0;
    v5->MaximumLength = Source->Length + Sourcea.Length;
    RtlAppendUnicodeStringToString(v7, &Sourcea);
    RtlAppendUnicodeStringToString(v5, Source);
    wistd::unique_ptr<_UNICODE_STRING,KFreePool<_UNICODE_STRING>>::operator=(a2, (void **)&Destination);
    wistd::unique_ptr<_UNICODE_STRING,KFreePool<_UNICODE_STRING>>::reset((void **)&Destination, 0LL);
    return 0LL;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        1u,
        0x15u,
        (LPGUID)&WPP_ef150b59fbd93ec88cf27400477d67dd_Traceguids);
    }
    return 3221225626LL;
  }
}
