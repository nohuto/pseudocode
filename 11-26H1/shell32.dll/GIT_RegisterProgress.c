/*
 * XREFs of ?GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z
 * Callers:
 *     ?_OnCollectionStarted@CDefView@@AEAAJXZ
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

__int64 __fastcall GIT_RegisterProgress(unsigned int a1, __int64 a2, unsigned int *a3)
{
  HRESULT v6; // ebx
  __int64 v8; // r8
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  LPVOID v10; // [rsp+38h] [rbp-30h] BYREF

  v9 = 0LL;
  if ( a1 )
  {
    v10 = 0LL;
    v6 = CoCreateInstance(&CLSID_StdGlobalInterfaceTable, 0LL, 1u, &GUID_00000146_0000_0000_c000_000000000046, &v10);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, __int64 *))(*(_QWORD *)v10 + 40LL))(
             v10,
             a1,
             &GUID_20174539_b2c7_4ec7_970b_04201f9cdbad,
             &v9);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v10 + 16LL))(v10);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v9 + 24LL))(v9, a2, a3);
        if ( v6 >= 0 )
        {
          if ( a3 )
          {
            v8 = *a3;
          }
          else
          {
            v8 = 0LL;
          }
          v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v9 + 48LL))(v9, a2, v8, 1LL);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v6;
}
