/*
 * XREFs of ?GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z
 * Callers:
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ
 *     ?DoWork@CControlPanelDataWorkItem@@UEAAJXZ
 *     ?DoWork@CMetadataExtractorWorkItem@@UEAAJXZ
 *     ?DoWork@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ
 *     ?DoWork@CPreviewTitleAreaWorkItem@@UEAAJXZ
 *     ?DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ
 *     ?DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GIT_UnregisterProgress(unsigned int a1, const struct _GUID *a2, unsigned int a3)
{
  HRESULT v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-38h] BYREF
  LPVOID v9; // [rsp+38h] [rbp-30h] BYREF

  v8 = 0LL;
  if ( a1 )
  {
    v9 = 0LL;
    v6 = CoCreateInstance(&CLSID_StdGlobalInterfaceTable, 0LL, 1u, &GUID_00000146_0000_0000_c000_000000000046, &v9);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, __int64 *))(*(_QWORD *)v9 + 40LL))(
             v9,
             a1,
             &GUID_20174539_b2c7_4ec7_970b_04201f9cdbad,
             &v8);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9);
      if ( v6 >= 0 )
      {
        (*(void (__fastcall **)(__int64, const struct _GUID *, _QWORD, __int64))(*(_QWORD *)v8 + 48LL))(v8, a2, a3, 2LL);
        v6 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, _QWORD))(*(_QWORD *)v8 + 32LL))(v8, a2, a3);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v6;
}
