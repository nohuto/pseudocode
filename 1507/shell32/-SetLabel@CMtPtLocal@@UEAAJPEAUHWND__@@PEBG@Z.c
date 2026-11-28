/*
 * XREFs of ?SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x180352730
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800695BC (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x1801F234C (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     WPP_SF_ @ 0x1802009C8 (WPP_SF_.c)
 *     WPP_SF_S @ 0x180200B30 (WPP_SF_S.c)
 *     ??1Shell32Instance@@QEAA@XZ @ 0x1802071C0 (--1Shell32Instance@@QEAA@XZ.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x18020A84C (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ?_ShowElevationDialog@CMtPtLocal@@AEAAJXZ @ 0x180353AE4 (-_ShowElevationDialog@CMtPtLocal@@AEAAJXZ.c)
 */

__int64 __fastcall CMtPtLocal::SetLabel(wchar_t *this, HWND a2, LPCWSTR lpVolumeName)
{
  HRESULT v6; // esi
  const WCHAR *v7; // rax
  DWORD LastError; // eax
  CMtPtLocal *v9; // rcx
  HINSTANCE v10; // rax
  __int64 v11; // r8
  __int64 v12; // rdi
  __int64 v13; // rbx
  HINSTANCE v14; // rax
  HMODULE v16; // [rsp+30h] [rbp-48h] BYREF
  void *v17; // [rsp+38h] [rbp-40h] BYREF

  v6 = -2147467259;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_S(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0xAu,
      (__int64)&WPP_1362fbe0d763df5adc1975e01d6ca1fd_Traceguids,
      this + 26);
  v7 = (const WCHAR *)(*(__int64 (__fastcall **)(wchar_t *))(*(_QWORD *)this + 544LL))(this);
  if ( SetVolumeLabelW(v7, lpVolumeName) )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xBu, (__int64)&WPP_1362fbe0d763df5adc1975e01d6ca1fd_Traceguids);
    if ( !CMtPtLocal::CanUseVolume((CMtPtLocal *)this) )
      SHChangeNotify(0x20000, 5u, this + 26, this + 26);
    return 0;
  }
  else
  {
    v16 = 0LL;
    LastError = GetLastError();
    if ( LastError )
    {
      if ( LastError == 5 )
      {
        v6 = CMtPtLocal::_ShowElevationDialog(v9);
        if ( !v6 )
        {
          v6 = CoCreateInstanceAsAdmin(a2, &CLSID_MountPointRename, &GUID_92f8d886_ab61_4113_bd4f_2e894397386f, &v17);
          if ( v6 >= 0 )
          {
            v12 = *(_QWORD *)v17;
            v13 = (*(__int64 (__fastcall **)(wchar_t *))(*(_QWORD *)this + 544LL))(this);
            v6 = (*(__int64 (__fastcall **)(void *, __int64, LPCWSTR))(v12 + 24))(v17, v13, lpVolumeName);
            if ( v6 == -2147024891 )
            {
              v14 = Shell32Instance::get((Shell32Instance *)&v16);
              ShellMessageBoxW(v14, a2, (LPCWSTR)0x700C, (LPCWSTR)0x1092, 0x10010u);
              v6 = 1;
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
          }
        }
      }
      else
      {
        switch ( LastError )
        {
          case 0x13u:
            v6 = 1;
            v10 = Shell32Instance::get((Shell32Instance *)&v16);
            v11 = 28685LL;
            break;
          case 0x9Au:
            v10 = Shell32Instance::get((Shell32Instance *)&v16);
            v11 = 4241LL;
            break;
          case 0x3EDu:
            v6 = 1;
            v10 = Shell32Instance::get((Shell32Instance *)&v16);
            v11 = 4243LL;
            break;
          default:
            v10 = Shell32Instance::get((Shell32Instance *)&v16);
            v11 = 28689LL;
            break;
        }
        ShellMessageBoxW(v10, a2, (LPCWSTR)v11, (LPCWSTR)0x1092, 0x10010u);
      }
    }
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xCu, (__int64)&WPP_1362fbe0d763df5adc1975e01d6ca1fd_Traceguids);
    Shell32Instance::~Shell32Instance(&v16);
  }
  return (unsigned int)v6;
}
