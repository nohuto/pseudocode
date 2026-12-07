/*
 * XREFs of ?RestoreAllWindows_Start@KeyboardOcclusionMitigationTelemetry@@SAXXZ
 * Callers:
 *     ?_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ
 * Callees:
 *     ?Provider@KeyboardOcclusionMitigationLogging@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 */

void __fastcall KeyboardOcclusionMitigationTelemetry::RestoreAllWindows_Start(__int64 a1)
{
  const struct _tlgProvider_t *v1; // rax
  ULONG v2; // ecx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-30h] BYREF
  void *v5; // [rsp+58h] [rbp-20h]
  int v6; // [rsp+60h] [rbp-18h]
  int v7; // [rsp+64h] [rbp-14h]

  v1 = KeyboardOcclusionMitigationLogging::Provider(a1);
  if ( *(_DWORD *)v1 > 5u )
  {
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = *((_QWORD *)v1 + 1);
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    v2 = *(unsigned __int16 *)UserData.Ptr;
    v5 = &unk_180478DF6;
    UserData.Size = v2;
    UserData.Reserved = 2;
    v6 = 27;
    v7 = 1;
    EventWriteTransfer(*((_QWORD *)v1 + 4), &EventDescriptor, 0LL, 0LL, 2u, &UserData);
  }
}
