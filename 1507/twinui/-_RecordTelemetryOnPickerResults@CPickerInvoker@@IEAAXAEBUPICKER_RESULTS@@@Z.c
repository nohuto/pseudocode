/*
 * XREFs of ?_RecordTelemetryOnPickerResults@CPickerInvoker@@IEAAXAEBUPICKER_RESULTS@@@Z @ 0x180421B74
 * Callers:
 *     ?Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z @ 0x180421934 (-Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemArray@@W4FileUsageType@123@W4FileUsageFlags@123@PEBG3@Z @ 0x18056AED4 (-ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemAr.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CPickerInvoker::_RecordTelemetryOnPickerResults(CPickerInvoker *this, const struct PICKER_RESULTS *a2)
{
  unsigned int v4; // esi
  __int64 v5; // r8
  _DWORD *v6; // rax
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF

  if ( **((_DWORD **)this + 4) <= 1u )
  {
    v4 = 0;
    if ( *(_QWORD *)a2 )
    {
      v7 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
      if ( (***(int (__fastcall ****)(_QWORD, GUID *, __int64 *))a2)(
             *(_QWORD *)a2,
             &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             &v7) >= 0 )
      {
        v6 = (_DWORD *)*((_QWORD *)this + 4);
        if ( *v6 )
        {
          if ( *v6 == 1 )
            v4 = 5;
        }
        else
        {
          v4 = 4;
        }
        Windows::Internal::OneDriveShellTelemetry::ReportFileUsageToOneDriveTelemetry(
          v7,
          v4,
          v5,
          *(_QWORD *)(*((_QWORD *)this + 5) + 40LL),
          *(_QWORD *)(*((_QWORD *)this + 5) + 32LL));
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
    }
  }
}
