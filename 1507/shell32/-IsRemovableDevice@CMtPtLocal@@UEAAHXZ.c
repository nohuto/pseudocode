/*
 * XREFs of ?IsRemovableDevice@CMtPtLocal@@UEAAHXZ @ 0x180122690
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800695BC (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     WPP_SF_Sdd @ 0x180200EFC (WPP_SF_Sdd_ea_180200EFC.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 */

__int64 __fastcall CMtPtLocal::IsRemovableDevice(CMtPtLocal *this)
{
  unsigned int v2; // edi
  __int64 v3; // r10
  const WCHAR *v4; // rax
  UINT DriveTypeW; // eax
  UINT v6; // ebx
  int *v8; // rax
  int v9; // r8d
  int v10; // ecx
  const wchar_t *v11; // r9

  v2 = 0;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
  {
    v8 = (int *)*((_QWORD *)this + 72);
    if ( v8 )
      v9 = *v8;
    else
      LOBYTE(v9) = 0;
    if ( v8 )
      v10 = v8[8];
    else
      LOBYTE(v10) = 0;
    v11 = L"non-null";
    if ( !v8 )
      v11 = L"null";
    WPP_SF_Sdd(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      16,
      (unsigned int)&WPP_1362fbe0d763df5adc1975e01d6ca1fd_Traceguids,
      (_DWORD)v11,
      v10,
      v9);
  }
  if ( CMtPtLocal::CanUseVolume(this) )
  {
    if ( (_UNKNOWN *)v3 != &WPP_GLOBAL_Control && (*(_BYTE *)(v3 + 28) & 8) != 0 )
      WPP_SF_d(
        *(_QWORD *)(v3 + 16),
        17LL,
        &WPP_1362fbe0d763df5adc1975e01d6ca1fd_Traceguids,
        *(unsigned int *)(*((_QWORD *)this + 72) + 40LL));
    return (*(_DWORD *)(*((_QWORD *)this + 72) + 40LL) >> 26) & 1;
  }
  else
  {
    v4 = (const WCHAR *)(*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 544LL))(this);
    DriveTypeW = GetDriveTypeW(v4);
    v6 = DriveTypeW;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      WPP_SF_d(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        18LL,
        &WPP_1362fbe0d763df5adc1975e01d6ca1fd_Traceguids,
        DriveTypeW);
    LOBYTE(v2) = v6 == 2;
  }
  return v2;
}
