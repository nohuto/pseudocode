/*
 * XREFs of _lambda_081674924eed1d3b0f9dba6585963fe9_::operator() @ 0x180060CC0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_081674924eed1d3b0f9dba6585963fe9_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180060CB0 (-Run@-$CTaskWrapper@V_lambda_081674924eed1d3b0f9dba6585963fe9_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180036480 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x180036690 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ?FullScreenVisibilityChanged@CPerMonitorDesktopVisibilityService@@UEAAJH@Z @ 0x180041590 (-FullScreenVisibilityChanged@CPerMonitorDesktopVisibilityService@@UEAAJH@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_081674924eed1d3b0f9dba6585963fe9_::operator()(CGITCallbackArray **a1)
{
  __int64 (__fastcall *v2)(CGITCallbackArray *, unsigned int *); // rdi
  __int64 result; // rax
  unsigned int i; // edi
  CGITCallbackArray *v5; // rbx
  __int64 (__fastcall *v6)(CGITCallbackArray *, unsigned int, const struct _GUID *, void **); // rsi
  int v7; // eax
  __int64 (__fastcall *v8)(CPerMonitorDesktopVisibilityService *, int); // rbp
  __int64 v9; // [rsp+20h] [rbp-28h]
  unsigned int v10; // [rsp+50h] [rbp+8h] BYREF
  CPerMonitorDesktopVisibilityService *v11; // [rsp+58h] [rbp+10h] BYREF

  v9 = -2LL;
  v2 = *(__int64 (__fastcall **)(CGITCallbackArray *, unsigned int *))(*(_QWORD *)*a1 + 24LL);
  if ( v2 == CGITCallbackArray::GetCount )
    result = CGITCallbackArray::GetCount(*a1, &v10);
  else
    result = v2(*a1, &v10);
  if ( (int)result >= 0 )
  {
    for ( i = 0; i < v10; ++i )
    {
      v11 = 0LL;
      v5 = *a1;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      v6 = *(__int64 (__fastcall **)(CGITCallbackArray *, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v5 + 32LL);
      if ( v6 == CGITCallbackArray::GetAt )
        v7 = CGITCallbackArray::GetAt(v5, i, &GUID_fe917f8f_4e14_41a5_83ba_a9f9de203a07, (void **)&v11);
      else
        v7 = ((__int64 (__fastcall *)(CGITCallbackArray *, _QWORD, GUID *, CPerMonitorDesktopVisibilityService **, __int64))v6)(
               v5,
               i,
               &GUID_fe917f8f_4e14_41a5_83ba_a9f9de203a07,
               &v11,
               v9);
      if ( v7 >= 0 )
      {
        v8 = *(__int64 (__fastcall **)(CPerMonitorDesktopVisibilityService *, int))(*(_QWORD *)v11 + 24LL);
        if ( v8 == CPerMonitorDesktopVisibilityService::FullScreenVisibilityChanged )
          CPerMonitorDesktopVisibilityService::FullScreenVisibilityChanged(v11, *((_BYTE *)a1 + 8) != 0);
        else
          v8(v11, *((_BYTE *)a1 + 8) != 0);
      }
      result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    }
  }
  return result;
}
