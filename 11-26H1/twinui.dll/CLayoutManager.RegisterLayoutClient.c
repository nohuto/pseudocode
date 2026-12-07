/*
 * XREFs of ?RegisterLayoutClient@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutClient@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z
 *     ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0q_EventWriteTransfer
 */

__int64 __fastcall CLayoutManager::RegisterLayoutClient(
        RTL_SRWLOCK *this,
        int a2,
        struct IImmersiveLayoutClient *a3,
        unsigned int *a4)
{
  int BandWorkArea; // ebx
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
  BandWorkArea = CLayoutManager::_GetBandWorkArea(this - 10, a2, &v10);
  if ( BandWorkArea >= 0 )
  {
    BandWorkArea = (*(__int64 (__fastcall **)(__int64, struct IImmersiveLayoutClient *, unsigned int *))(*(_QWORD *)v10 + 104LL))(
                     v10,
                     a3,
                     a4);
    if ( BandWorkArea >= 0 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        McTemplateU0q_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &ImmersiveShell_LayoutManager_Invalidate,
          6LL);
      }
      CLayoutManager::_UpdateWorkArea((__int64)&this[-10], a2);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
  return (unsigned int)BandWorkArea;
}
