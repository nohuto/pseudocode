/*
 * XREFs of ?_OnApply@CLibraryPropHandler@@AEAAJXZ @ 0x180521084
 * Callers:
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180520B00 (-_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __ @ 0x1800B8840 (__.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     SHLoadLibraryFromItem @ 0x18030D1A4 (SHLoadLibraryFromItem.c)
 *     ?LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z @ 0x18051E8B4 (-LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z.c)
 *     ?_CalculateSize@CLibraryPropHandler@@AEAAJXZ @ 0x18051F6F8 (-_CalculateSize@CLibraryPropHandler@@AEAAJXZ.c)
 *     ?_GetResultsFolderInfo@CManageLibraryLocationBase@@IEAAJPEAH0PEAPEAUIShellItemArray@@@Z @ 0x18051FF94 (-_GetResultsFolderInfo@CManageLibraryLocationBase@@IEAAJPEAH0PEAPEAUIShellItemArray@@@Z.c)
 *     ?_ReportSQMEvents@CManageLibraryLocationBase@@IEAAXXZ @ 0x180521C10 (-_ReportSQMEvents@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ @ 0x180529A2C (-Release@CManageLibraryTaskBase@@QEAAKXZ.c)
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ @ 0x180529A64 (-RunTask@CManageLibraryTaskBase@@QEAAJXZ.c)
 *     ?SetLibraryIcon@CSaveLocationsTask@@QEAAJPEBGJ@Z @ 0x180529BB8 (-SetLibraryIcon@CSaveLocationsTask@@QEAAJPEBGJ@Z.c)
 *     ?SetLibraryLocations@CSaveLocationsTask@@QEAAJPEAUIShellItemArray@@HH@Z @ 0x180529BF0 (-SetLibraryLocations@CSaveLocationsTask@@QEAAJPEAUIShellItemArray@@HH@Z.c)
 *     ?s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTRY_POINTS@@PEAPEAV1@@Z @ 0x18052A740 (-s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTR.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLibraryPropHandler::_OnApply(CLibraryPropHandler *this, __int64 a2, __int64 a3)
{
  int ResultsFolderInfo; // edi
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  CSaveLocationsTask *v9; // rsi
  HWND DlgItem; // rdi
  HWND v11; // rdi
  int v12; // edi
  __int64 v13; // r8
  int v14; // eax
  _QWORD *v15; // r8
  int v16; // eax
  __int64 v17; // rcx
  int v18; // eax
  unsigned int fuStyle; // [rsp+20h] [rbp-E0h]
  int v21; // [rsp+30h] [rbp-D0h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-C8h] BYREF
  struct IShellItemArray *v23; // [rsp+40h] [rbp-C0h] BYREF
  CSaveLocationsTask *v24[2]; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR cText[264]; // [rsp+60h] [rbp-A0h] BYREF

  ResultsFolderInfo = 0;
  if ( *((_DWORD *)this + 10) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        (__int64)this,
        &PerfTrack_LibraryLocation_AddedToLib_Start,
        a3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v24);
    LODWORD(punk) = 0;
    v21 = 0;
    v23 = 0LL;
    ResultsFolderInfo = CManageLibraryLocationBase::_GetResultsFolderInfo(
                          this,
                          (unsigned int *)&punk,
                          (unsigned int *)&v21,
                          &v23);
    if ( ResultsFolderInfo >= 0 )
    {
      v7 = *((_QWORD *)this + 41);
      v8 = *((_QWORD *)this + 53);
      v24[0] = 0LL;
      if ( (int)CSaveLocationsTask::s_CreateInstance(v8, v7, 5LL, v24) >= 0 )
      {
        v9 = v24[0];
        if ( *((_DWORD *)this + 249) )
          *((_DWORD *)v24[0] + 14) |= 0x10u;
        DlgItem = GetDlgItem(*((HWND *)this + 53), 34662);
        if ( IsWindowEnabled(DlgItem) )
        {
          *((_DWORD *)v9 + 18) = SendMessageW(DlgItem, 0xF0u, 0LL, 0LL);
          *((_DWORD *)v9 + 14) |= 4u;
        }
        v11 = GetDlgItem(*((HWND *)this + 53), 34668);
        if ( IsWindowEnabled(v11) )
        {
          v12 = SendMessageW(v11, 0x147u, 0LL, 0LL);
          if ( v12 > -1 )
          {
            v13 = *((_QWORD *)this + 40);
            *(_OWORD *)v24 = 0LL;
            v14 = (*(__int64 (__fastcall **)(__int64, CSaveLocationsTask **))(*(_QWORD *)v13 + 104LL))(v13, v24);
            v15 = &unk_1807236B0;
            if ( v14 < 0 || !_(v24, *((_QWORD **)&unk_1807236B0 + 2 * v12 + 1)) )
            {
              _mm_lfence();
              *(_OWORD *)((char *)v9 + 76) = *(_OWORD *)v15[2 * v12 + 1];
              *((_DWORD *)v9 + 14) |= 2u;
            }
          }
        }
        if ( !*((_DWORD *)this + 248)
          || (ResultsFolderInfo = CSaveLocationsTask::SetLibraryLocations(v9, v23, (int)punk, v21),
              ResultsFolderInfo >= 0) )
        {
          if ( !*((_DWORD *)this + 247)
            || (v16 = CSaveLocationsTask::SetLibraryIcon(
                        v9,
                        (const unsigned __int16 *)this + 232,
                        *((_DWORD *)this + 246)),
                *((_DWORD *)this + 247) = 0,
                ResultsFolderInfo = v16,
                v16 >= 0) )
          {
            ResultsFolderInfo = CManageLibraryTaskBase::RunTask(v9);
            if ( ResultsFolderInfo >= 0 )
            {
              v17 = *((_QWORD *)this + 41);
              punk = 0LL;
              v18 = SHLoadLibraryFromItem(v17, 0, (__int64)&GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &punk);
              ResultsFolderInfo = v18;
              if ( v18 < 0 )
              {
                if ( v18 == -2147023673
                  && (int)LoadCustomMessageForItem(
                            g_hinst,
                            *((struct IShellItem **)this + 41),
                            0,
                            0x8782u,
                            fuStyle,
                            cText) >= 0 )
                {
                  ShellMessageBoxW(g_hinst, *((HWND *)this + 53), cText, (LPCWSTR)0x8772, 0x30u);
                }
              }
              else
              {
                IUnknown_Set((IUnknown **)this + 40, punk);
                ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
                *((_DWORD *)this + 10) = 0;
                *((_QWORD *)this + 124) = 0LL;
                CManageLibraryLocationBase::_ReportSQMEvents(this);
                CLibraryPropHandler::_CalculateSize(this);
              }
            }
          }
        }
        CManageLibraryTaskBase::Release(v9);
      }
      ((void (__fastcall *)(struct IShellItemArray *))v23->lpVtbl->Release)(v23);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v5,
        &PerfTrack_LibraryLocation_AddedToLib_Stop,
        v6,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v24);
  }
  return (unsigned int)ResultsFolderInfo;
}
