/*
 * XREFs of CTravelLog_CreateInstance @ 0x1800B36B0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CTravelLog@@UEAAKXZ @ 0x1800B37A0 (-Release@CTravelLog@@UEAAKXZ.c)
 *     ?QueryInterface@CTravelLog@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B3AA0 (-QueryInterface@CTravelLog@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CTravelLog@@QEAA@XZ @ 0x1800B3ABC (--0CTravelLog@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CTravelLog_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  CTravelLog *v5; // rax
  CTravelLog *v6; // rdi
  HRESULT v7; // ebx
  __int64 (__fastcall *v8)(CTravelLog *__hidden, const struct _GUID *, void **); // rbx
  HRESULT Interface; // eax
  unsigned int (__fastcall *v10)(CTravelLog *__hidden); // rsi
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = (CTravelLog *)DirectUI::HAllocAndZero((DirectUI *)0x48);
  if ( v5 )
    v6 = CTravelLog::CTravelLog(v5);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_180615290, &GUID_66a9cb08_4802_11d2_a561_00a0c92dbfe8, &ppv);
    CTravelLog::Release(v6);
    v6 = (CTravelLog *)ppv;
  }
  else
  {
    ppv = 0LL;
    v7 = -2147024882;
  }
  if ( v7 >= 0 )
  {
    v8 = **(__int64 (__fastcall ***)(CTravelLog *__hidden, const struct _GUID *, void **))v6;
    if ( v8 == CTravelLog::QueryInterface )
      Interface = CTravelLog::QueryInterface(v6, a2, a3);
    else
      Interface = v8(v6, a2, a3);
    v7 = Interface;
    v10 = *(unsigned int (__fastcall **)(CTravelLog *__hidden))(*(_QWORD *)ppv + 16LL);
    if ( v10 == CTravelLog::Release )
      CTravelLog::Release((CTravelLog *)ppv);
    else
      v10((CTravelLog *)ppv);
  }
  return (unsigned int)v7;
}
