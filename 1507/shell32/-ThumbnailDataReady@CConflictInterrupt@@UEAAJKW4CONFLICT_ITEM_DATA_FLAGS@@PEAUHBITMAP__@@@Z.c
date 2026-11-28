/*
 * XREFs of ?ThumbnailDataReady@CConflictInterrupt@@UEAAJKW4CONFLICT_ITEM_DATA_FLAGS@@PEAUHBITMAP__@@@Z @ 0x1803B26F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     WPP_SF_DS @ 0x1802009EC (WPP_SF_DS.c)
 *     WPP_SF_DSD @ 0x1803B6130 (WPP_SF_DSD.c)
 */

__int64 __fastcall CConflictInterrupt::ThumbnailDataReady(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  const wchar_t *v8; // rsi
  wchar_t *v9; // rcx
  __int64 v10; // r14
  unsigned int v11; // ebx
  unsigned int v12; // eax
  int v13; // r8d

  v8 = (const wchar_t *)L"src";
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
  {
    if ( (a3 & 1) != 0 )
    {
      v9 = (wchar_t *)L"src";
    }
    else
    {
      v9 = L"dest";
      if ( (a3 & 2) == 0 )
        v9 = L"unknown";
    }
    WPP_SF_DS(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x17u,
      (__int64)&WPP_4a6d84f7c7e7976a44908c146db5a1c8_Traceguids,
      a2,
      v9);
  }
  v10 = *(_QWORD *)(a1 + 40);
  v11 = 0;
  if ( v10 )
  {
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v10 + 24LL))(v10, a2, a3, a4);
    v11 = v12;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    {
      if ( (a3 & 1) == 0 )
      {
        v8 = L"dest";
        if ( (a3 & 2) == 0 )
          v8 = L"unknown";
      }
      WPP_SF_DSD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 24, v13, a2, (__int64)v8, v12);
    }
  }
  return v11;
}
