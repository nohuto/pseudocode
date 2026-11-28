/*
 * XREFs of ?TextWithLocaleToCondition@@YAJPEBGKPEAPEAUICondition@@@Z @ 0x1801CB6A0
 * Callers:
 *     ?TextToCondition@@YAJPEBGPEAPEAUICondition@@@Z @ 0x1801CB664 (-TextToCondition@@YAJPEBGPEAPEAUICondition@@@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall TextWithLocaleToCondition(const unsigned __int16 *a1, unsigned int a2, struct ICondition **a3)
{
  __int64 v6; // rcx
  HRESULT v7; // ebx
  __int64 v8; // r8
  LPVOID ppv; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v11[16]; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &ShellTraceId_StructuredQuery_ParseText_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  ppv = 0LL;
  v7 = CoCreateInstance(
         &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
         0LL,
         1u,
         &GUID_b3ddac23_10ba_4407_98de_f5fef5db4629,
         &ppv);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD, GUID *, struct ICondition **))(*(_QWORD *)ppv + 24LL))(
           ppv,
           a1,
           a2,
           &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
           a3);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v6,
      &ShellTraceId_StructuredQuery_ParseText_Stop,
      v8,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  return (unsigned int)v7;
}
