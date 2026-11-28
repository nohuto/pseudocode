/*
 * XREFs of ?InitializePrivilegedOperations@TabletModeController@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800C9A80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall TabletModeController::InitializePrivilegedOperations(
        TabletModeController *this,
        const struct _GUID *a2,
        struct IUnknown *a3)
{
  __int64 v4; // rax
  char *v5; // rdi

  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_b19132e0_037d_4a7e_ade3_b7ebde5310dd.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_b19132e0_037d_4a7e_ade3_b7ebde5310dd.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_b19132e0_037d_4a7e_ade3_b7ebde5310dd.Data4;
  if ( !v4 )
  {
    v5 = (char *)this + 96;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 12);
    ((void (__fastcall *)(struct IUnknown *, GUID *, char *))a3->QueryInterface)(
      a3,
      &GUID_b19132e0_037d_4a7e_ade3_b7ebde5310dd,
      v5);
  }
  return 0LL;
}
