/*
 * XREFs of ??0BCryptProvider@Diagnostics@Microsoft@@QEAA@PEBG@Z @ 0x1800DA414
 * Callers:
 *     ??0CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007572C (--0CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CEventDecoder@Diagnostics@Microsoft@@QEAA@XZ @ 0x180088870 (--0CEventDecoder@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180005E28 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?NtStatusToFailureHr@@YAJJ@Z @ 0x18001E384 (-NtStatusToFailureHr@@YAJJ@Z.c)
 */

Microsoft::Diagnostics::BCryptProvider *__fastcall Microsoft::Diagnostics::BCryptProvider::BCryptProvider(
        Microsoft::Diagnostics::BCryptProvider *this,
        const WCHAR *a2)
{
  int v3; // eax
  void *v4; // rcx
  unsigned int v6; // eax
  unsigned int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  ULONG pcbResult; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  v3 = BCryptOpenAlgorithmProvider((BCRYPT_ALG_HANDLE *)this, a2, 0LL, 0);
  if ( v3 < 0 )
  {
    v6 = NtStatusToFailureHr(v3);
    v7 = wil::verify_hresult<long>(v6);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      32LL,
      (__int64)"base\\diagnosis\\diagtrack\\common\\bcryptprovider.cpp",
      (const char *)v7);
    JUMPOUT(0x1800DA4D7LL);
  }
  v4 = *(void **)this;
  pcbResult = 0;
  if ( BCryptGetProperty(v4, L"ObjectLength", (PUCHAR)this + 8, 4u, &pcbResult, 0) >= 0 )
    BCryptGetProperty(*(BCRYPT_HANDLE *)this, L"HashDigestLength", (PUCHAR)this + 12, 4u, &pcbResult, 0);
  return this;
}
