/*
 * XREFs of ?SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1805A4D60
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800D63B0 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x1802C2F6C (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled___9 @ 0x1805A2E10 (MessageBoxHelper--ShellMessageBoxTextScaled___9.c)
 *     ??1Shell32Instance@@QEAA@XZ @ 0x1805A3108 (--1Shell32Instance@@QEAA@XZ.c)
 *     ?_ShowElevationDialog@CMtPtLocal@@AEAAJXZ @ 0x1805A62D8 (-_ShowElevationDialog@CMtPtLocal@@AEAAJXZ.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1805A6CA8 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMtPtLocal::SetLabel(CMtPtLocal *this, HWND hWnd, LPCWSTR lpVolumeName)
{
  const WCHAR *v6; // rax
  HRESULT v7; // ebx
  DWORD LastError; // eax
  CMtPtLocal *v9; // rcx
  HINSTANCE v10; // rax
  HINSTANCE v11; // rax
  HINSTANCE v12; // rax
  HINSTANCE v13; // rax
  __int64 (__fastcall *v14)(void *, __int64, LPCWSTR); // rbx
  __int64 v15; // rax
  HINSTANCE v16; // rax
  HMODULE v18; // [rsp+30h] [rbp-20h] BYREF
  void *v19; // [rsp+38h] [rbp-18h] BYREF

  v6 = (const WCHAR *)(*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 568LL))(this);
  if ( SetVolumeLabelW(v6, lpVolumeName) )
  {
    if ( !CMtPtLocal::CanUseVolume(this) )
      SHChangeNotify(0x20000, 5u, (char *)this + 52, (char *)this + 52);
    return 0;
  }
  else
  {
    v7 = -2147467259;
    v18 = 0LL;
    LastError = GetLastError();
    if ( LastError )
    {
      switch ( LastError )
      {
        case 5u:
          v7 = CMtPtLocal::_ShowElevationDialog(v9);
          if ( !v7 )
          {
            v19 = 0LL;
            v7 = CoCreateInstanceAsAdmin(
                   hWnd,
                   &CLSID_MountPointRename,
                   &GUID_92f8d886_ab61_4113_bd4f_2e894397386f,
                   &v19);
            if ( v7 >= 0 )
            {
              v14 = *(__int64 (__fastcall **)(void *, __int64, LPCWSTR))(*(_QWORD *)v19 + 24LL);
              v15 = (*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 568LL))(this);
              v7 = v14(v19, v15, lpVolumeName);
              if ( v7 == -2147024891 )
              {
                v16 = Shell32Instance::get((Shell32Instance *)&v18);
                MessageBoxHelper::ShellMessageBoxTextScaled___9(v16, hWnd, (LPCWSTR)0x700C);
                v7 = 1;
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
            }
          }
          break;
        case 0x13u:
          v7 = 1;
          v13 = Shell32Instance::get((Shell32Instance *)&v18);
          MessageBoxHelper::ShellMessageBoxTextScaled___9(v13, hWnd, (LPCWSTR)0x700D);
          break;
        case 0x9Au:
          v12 = Shell32Instance::get((Shell32Instance *)&v18);
          MessageBoxHelper::ShellMessageBoxTextScaled___9(v12, hWnd, (LPCWSTR)0x1091);
          break;
        case 0x3EDu:
          v7 = 1;
          v11 = Shell32Instance::get((Shell32Instance *)&v18);
          MessageBoxHelper::ShellMessageBoxTextScaled___9(v11, hWnd, (LPCWSTR)0x1093);
          break;
        default:
          v10 = Shell32Instance::get((Shell32Instance *)&v18);
          MessageBoxHelper::ShellMessageBoxTextScaled___9(v10, hWnd, (LPCWSTR)0x7011);
          break;
      }
    }
    Shell32Instance::~Shell32Instance(&v18);
  }
  return (unsigned int)v7;
}
