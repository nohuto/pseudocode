/*
 * XREFs of ?Create@CProgressDialogUI@@SAJPEAPEAVElement@DirectUI@@HPEAVCProgressDialog@@@Z @ 0x18000B89C
 * Callers:
 *     ?_SyncThreadProc@CProgressDialog@@AEAAKXZ @ 0x18000BCC4 (-_SyncThreadProc@CProgressDialog@@AEAAKXZ.c)
 * Callees:
 *     ?QueryInterface@CProgressTimer@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000E1E0 (-QueryInterface@CProgressTimer@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CProgressDialogUI::Create(
        struct DirectUI::Element **a1,
        unsigned __int64 a2,
        struct CProgressDialog *a3)
{
  int v5; // r14d
  unsigned int v6; // esi
  DirectUI::HWNDElement *v7; // rax
  DirectUI::HWNDElement *v8; // rbx
  CProgressTimer *v9; // r14
  __int64 (__fastcall *v10)(CProgressTimer *__hidden, const struct _GUID *, void **); // rbp

  *a1 = 0LL;
  v5 = a2;
  v6 = -2147024882;
  v7 = (DirectUI::HWNDElement *)DirectUI::HAllocAndZero((DirectUI *)0x278, a2);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::HWNDElement::HWNDElement(v7);
    v6 = 0;
    *(_QWORD *)v8 = &CProgressDialogUI::`vftable';
    *((_QWORD *)v8 + 45) = 0LL;
    *((_DWORD *)v8 + 101) = 0;
    *((_DWORD *)v8 + 140) = 0;
    *((_QWORD *)v8 + 37) = 0LL;
    *((_DWORD *)v8 + 92) = v5;
    *((_QWORD *)v8 + 31) = a3;
    _InterlockedIncrement((volatile signed __int32 *)a3 + 18);
    v9 = (CProgressTimer *)*((_QWORD *)a3 + 10);
    v10 = **(__int64 (__fastcall ***)(CProgressTimer *__hidden, const struct _GUID *, void **))v9;
    if ( v10 == CProgressTimer::QueryInterface )
      CProgressTimer::QueryInterface(v9, &GUID_bddc4e42_14a4_47d3_ae67_145b979c65e8, (void **)v8 + 58);
    else
      v10(v9, &GUID_bddc4e42_14a4_47d3_ae67_145b979c65e8, (void **)v8 + 58);
    *a1 = v8;
  }
  return v6;
}
