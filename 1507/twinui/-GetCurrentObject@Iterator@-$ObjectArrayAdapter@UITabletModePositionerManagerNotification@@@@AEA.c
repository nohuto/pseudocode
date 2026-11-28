/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UITabletModePositionerManagerNotification@@@@AEAAXXZ @ 0x1804BBEEC
 * Callers:
 *     ??0Iterator@?$ObjectArrayAdapter@UITabletModePositionerManagerNotification@@@@QEAA@QEAV1@I@Z @ 0x1804BBC50 (--0Iterator@-$ObjectArrayAdapter@UITabletModePositionerManagerNotification@@@@QEAA@QEAV1@I@Z.c)
 *     _lambda_4b24831cd30cad5563c00abe19a70ba1_::operator() @ 0x1804BBD48 (_lambda_4b24831cd30cad5563c00abe19a70ba1_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ObjectArrayAdapter<ITabletModePositionerManagerNotification>::Iterator::GetCurrentObject(
        __int64 *a1)
{
  __int64 *v1; // rbp
  __int64 result; // rax
  __int64 v4; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = a1 + 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
  for ( result = a1[2]; *(_DWORD *)a1 < *(_DWORD *)(result + 8); result = a1[2] )
  {
    v4 = *(_QWORD *)a1[2];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
    result = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v4 + 32LL))(
               v4,
               *(unsigned int *)a1,
               &GUID_b07acdd8_280b_4fe2_b920_95f945832a24,
               v1);
    if ( (int)result >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x30,
      (__int64)"Shell\\inc\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)result);
    ++*(_DWORD *)a1;
  }
  return result;
}
