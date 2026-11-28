/*
 * XREFs of ?s_ObserverWndProc@WindowMessageObserver@Environment@SystemSettings@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800B52E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Set@EnvironmentVariable@Environment@SystemSettings@@QEAAX_N@Z @ 0x1800A1DF4 (-Set@EnvironmentVariable@Environment@SystemSettings@@QEAAX_N@Z.c)
 *     ?Update@EnvironmentVariable@Environment@SystemSettings@@QEAAXXZ @ 0x1800FE760 (-Update@EnvironmentVariable@Environment@SystemSettings@@QEAAXXZ.c)
 *     ?IsHighContrastOn@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180569EA0 (-IsHighContrastOn@Environment@SystemSettings@@YAJPEA_N@Z.c)
 */

LRESULT __fastcall SystemSettings::Environment::WindowMessageObserver::s_ObserverWndProc(
        HWND a1,
        UINT a2,
        WPARAM a3,
        LPARAM a4)
{
  LONG_PTR WindowLongPtrW; // rax
  bool *v9; // rdx
  LONG_PTR v10; // rbx
  int SystemMetrics; // eax
  __int64 v13; // rcx
  char v14; // dl
  SystemSettings::Environment::EnvironmentVariable *v15; // rcx
  bool v16; // [rsp+48h] [rbp+10h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(a1, 0);
  v10 = WindowLongPtrW;
  if ( WindowLongPtrW )
  {
    if ( a2 == 689 )
    {
      switch ( a3 )
      {
        case 3uLL:
          v13 = *(_QWORD *)(WindowLongPtrW + 24);
          v14 = 1;
          break;
        case 4uLL:
          v15 = (SystemSettings::Environment::EnvironmentVariable *)(*(_QWORD *)(WindowLongPtrW + 24) + 1248LL);
          v14 = 0;
          goto LABEL_14;
        case 9uLL:
          SystemMetrics = GetSystemMetrics(4096);
          v13 = *(_QWORD *)(v10 + 24);
          v14 = SystemMetrics != 0;
          break;
        default:
          return DefWindowProcW(a1, a2, a3, a4);
      }
      v15 = (SystemSettings::Environment::EnvironmentVariable *)(v13 + 1248);
    }
    else
    {
      if ( a2 != 794 )
      {
        if ( a2 == 537 )
        {
          if ( a3 != 7 )
            return DefWindowProcW(a1, a2, a3, a4);
          SystemSettings::Environment::EnvironmentVariable::Update((SystemSettings::Environment::EnvironmentVariable *)(*(_QWORD *)(WindowLongPtrW + 24) + 192LL));
          SystemSettings::Environment::EnvironmentVariable::Update((SystemSettings::Environment::EnvironmentVariable *)(*(_QWORD *)(v10 + 24) + 224LL));
          SystemSettings::Environment::EnvironmentVariable::Update((SystemSettings::Environment::EnvironmentVariable *)(*(_QWORD *)(v10 + 24) + 288LL));
          SystemSettings::Environment::EnvironmentVariable::Update((SystemSettings::Environment::EnvironmentVariable *)(*(_QWORD *)(v10 + 24) + 320LL));
          SystemSettings::Environment::EnvironmentVariable::Update((SystemSettings::Environment::EnvironmentVariable *)(*(_QWORD *)(v10 + 24) + 352LL));
          SystemSettings::Environment::EnvironmentVariable::Update((SystemSettings::Environment::EnvironmentVariable *)(*(_QWORD *)(v10 + 24) + 256LL));
        }
        goto LABEL_5;
      }
      if ( (int)SystemSettings::Environment::IsHighContrastOn((SystemSettings::Environment *)&v16, v9) < 0 )
        return DefWindowProcW(a1, a2, a3, a4);
      v14 = v16;
      v15 = (SystemSettings::Environment::EnvironmentVariable *)(*(_QWORD *)(v10 + 24) + 608LL);
    }
LABEL_14:
    SystemSettings::Environment::EnvironmentVariable::Set(v15, v14);
    return DefWindowProcW(a1, a2, a3, a4);
  }
LABEL_5:
  if ( a2 == 2 )
    PostQuitMessage(0);
  return DefWindowProcW(a1, a2, a3, a4);
}
