/*
 * XREFs of ?_OnApply@CLibraryPropHandler@@AEAAJXZ
 * Callers:
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_CalculateSize@CLibraryPropHandler@@AEAAJXZ
 *     ?_GetResultsFolderInfo@CManageLibraryLocationBase@@IEAAJPEAH0PEAPEAUIShellItemArray@@@Z
 *     ?_ReportSQMEvents@CManageLibraryLocationBase@@IEAAXXZ
 *     ?LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ
 *     ?s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTRY_POINTS@@PEAPEAV1@@Z
 *     ?SetLibraryIcon@CSaveLocationsTask@@QEAAJPEBGJ@Z
 *     ?SetLibraryLocations@CSaveLocationsTask@@QEAAJPEAUIShellItemArray@@HH@Z
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 *     SHLoadLibraryFromItem
 */

__int64 __fastcall CLibraryPropHandler::_OnApply(CLibraryPropHandler *this, __int64 a2, __int64 a3)
{
  int ResultsFolderInfo; // edi
  __int64 v5; // rcx
  __int64 v6; // r8
  IUnknown *v7; // rdx
  ITEMIDLIST *v8; // rcx
  CSaveLocationsTask *v9; // rsi
  HWND DlgItem; // rdi
  HWND v11; // rdi
  __int64 v12; // rdx
  _QWORD *v13; // r8
  int v14; // edi
  __int64 v15; // r8
  int v16; // eax
  int v17; // eax
  __int64 v18; // rcx
  int v19; // eax
  unsigned int fuStyle; // [rsp+20h] [rbp-E0h]
  int v22; // [rsp+30h] [rbp-D0h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-C8h] BYREF
  struct IShellItemArray *v24; // [rsp+40h] [rbp-C0h] BYREF
  CSaveLocationsTask *v25[2]; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR cText[264]; // [rsp+60h] [rbp-A0h] BYREF

  ResultsFolderInfo = 0;
  if ( *((_DWORD *)this + 10) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(
        (__int64)this,
        &PerfTrack_LibraryLocation_AddedToLib_Start,
        a3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v25);
    }
    LODWORD(punk) = 0;
    v22 = 0;
    v24 = 0LL;
    ResultsFolderInfo = CManageLibraryLocationBase::_GetResultsFolderInfo(
                          this,
                          (unsigned int *)&punk,
                          (unsigned int *)&v22,
                          &v24);
    if ( ResultsFolderInfo >= 0 )
    {
      v7 = (IUnknown *)*((_QWORD *)this + 41);
      v8 = (ITEMIDLIST *)*((_QWORD *)this + 53);
      v25[0] = 0LL;
      if ( (int)CSaveLocationsTask::s_CreateInstance(v8, v7, 5, (volatile signed __int32 **)v25) >= 0 )
      {
        v9 = v25[0];
        if ( *((_DWORD *)this + 249) )
        {
          *((_DWORD *)v25[0] + 14) |= 0x10u;
        }
        DlgItem = GetDlgItem(*((HWND *)this + 53), 34662);
        if ( IsWindowEnabled(DlgItem) )
        {
          *((_DWORD *)v9 + 18) = SendMessageW(DlgItem, 0xF0u, 0LL, 0LL);
          *((_DWORD *)v9 + 14) |= 4u;
        }
        v11 = GetDlgItem(*((HWND *)this + 53), 34668);
        if ( IsWindowEnabled(v11) )
        {
          v14 = SendMessageW(v11, 0x147u, 0LL, 0LL);
          if ( v14 > -1 )
          {
            v15 = *((_QWORD *)this + 40);
            *(_OWORD *)v25 = 0LL;
            v16 = (*(__int64 (__fastcall **)(__int64, CSaveLocationsTask **))(*(_QWORD *)v15 + 104LL))(v15, v25);
            v13 = &unk_1807236B0;
            if ( v16 < 0 || !_(v25, *((_QWORD **)&unk_1807236B0 + 2 * v14 + 1)) )
            {
              _mm_lfence();
              *(_OWORD *)((char *)v9 + 76) = *(_OWORD *)v13[2 * v14 + 1];
              *((_DWORD *)v9 + 14) |= 2u;
            }
          }
        }
        if ( !*((_DWORD *)this + 248)
          || (ResultsFolderInfo = CSaveLocationsTask::SetLibraryLocations(v9, (struct IUnknown *)v24, (int)punk, v22),
              ResultsFolderInfo >= 0) )
        {
          if ( !*((_DWORD *)this + 247)
            || (v17 = CSaveLocationsTask::SetLibraryIcon(v9, (unsigned __int16 *)this + 232),
                *((_DWORD *)this + 247) = 0,
                ResultsFolderInfo = v17,
                v17 >= 0) )
          {
            ResultsFolderInfo = CManageLibraryTaskBase::RunTask(v9, v12, (__int64)v13);
            if ( ResultsFolderInfo >= 0 )
            {
              v18 = *((_QWORD *)this + 41);
              punk = 0LL;
              v19 = SHLoadLibraryFromItem(v18, 0, (__int64)&GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &punk);
              ResultsFolderInfo = v19;
              if ( v19 < 0 )
              {
                if ( v19 == -2147023673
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
      ((void (__fastcall *)(struct IShellItemArray *))v24->lpVtbl->Release)(v24);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(
        v5,
        &PerfTrack_LibraryLocation_AddedToLib_Stop,
        v6,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v25);
    }
  }
  return (unsigned int)ResultsFolderInfo;
}
