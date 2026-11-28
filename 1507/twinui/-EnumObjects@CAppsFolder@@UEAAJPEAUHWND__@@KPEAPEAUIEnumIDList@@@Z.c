/*
 * XREFs of ?EnumObjects@CAppsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1800F9CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18002EC20 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?WatchCurrentThread@CLauncherTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1800F9D94 (-WatchCurrentThread@CLauncherTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ??$MakeAndInitialize@VCAppsFolderEnumIDList@@UIEnumIDList@@QEAVCAppsFolder@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIEnumIDList@@$$QEBQEAVCAppsFolder@@AEAK@Z @ 0x1800F9E44 (--$MakeAndInitialize@VCAppsFolderEnumIDList@@UIEnumIDList@@QEAVCAppsFolder@@AEAK@Details@WRL@Mic.c)
 */

__int64 __fastcall CAppsFolder::EnumObjects(CAppsFolder *this, HWND a2, int a3, struct IEnumIDList **a4)
{
  int v6; // eax
  int v7; // ebx
  struct IEnumIDList *v8; // rax
  CAppsFolder *v10; // [rsp+20h] [rbp-60h] BYREF
  _BYTE v11[80]; // [rsp+30h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]
  int v13; // [rsp+A0h] [rbp+20h] BYREF
  struct IEnumIDList *v14; // [rsp+A8h] [rbp+28h] BYREF

  v13 = a3;
  CLauncherTelemetry::WatchCurrentThread(v11, "AppsFolder_EnumObjects");
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AppsFolder_EnumObjects_Start);
  if ( a4 )
  {
    *a4 = 0LL;
    v14 = 0LL;
    v10 = this;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CAppsFolderEnumIDList,IEnumIDList,CAppsFolder * const,unsigned long &>(
           &v14,
           &v10,
           &v13);
    v7 = v6;
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xF8,
        (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
        (const char *)(unsigned int)v6);
    if ( v7 >= 0 )
    {
      v8 = v14;
      v14 = 0LL;
      *a4 = v8;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
  }
  else
  {
    v7 = -2147467261;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xF4,
      (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)0x80004003LL);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AppsFolder_EnumObjects_Stop);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v11);
  return (unsigned int)v7;
}
