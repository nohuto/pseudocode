/*
 * XREFs of ?_WalkNameSpace@CFolderInfoTip@@AEAAJPEAGK@Z @ 0x18037C250
 * Callers:
 *     ?GetInfoTip@CFolderInfoTip@@UEAAJKPEAPEAG@Z @ 0x18037B8B0 (-GetInfoTip@CFolderInfoTip@@UEAAJKPEAPEAG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x18020A84C (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ?_BuildFileBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z @ 0x18037BF68 (-_BuildFileBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z.c)
 *     ?_BuildFolderBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z @ 0x18037C040 (-_BuildFolderBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z.c)
 *     ?_BuildSizeBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z @ 0x18037C114 (-_BuildSizeBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z.c)
 *     SHFormatMessageArg @ 0x1805162BC (SHFormatMessageArg.c)
 */

__int64 __fastcall CFolderInfoTip::_WalkNameSpace(CFolderInfoTip *this, WCHAR *SecuritySet)
{
  HRESULT Instance; // ebp
  DWORD TickCount; // eax
  __int64 v6; // rsi
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rdx
  HINSTANCE v10; // rax
  BOOL SecuritySeta[2]; // [rsp+50h] [rbp-3C8h] BYREF
  WCHAR Buffer[64]; // [rsp+60h] [rbp-3B8h] BYREF
  unsigned __int16 v14[128]; // [rsp+E0h] [rbp-338h] BYREF
  unsigned __int16 v15[128]; // [rsp+1E0h] [rbp-238h] BYREF
  unsigned __int16 v16[128]; // [rsp+2E0h] [rbp-138h] BYREF

  *SecuritySet = 0;
  Instance = CoCreateInstance(
               &CLSID_NamespaceWalker,
               0LL,
               3u,
               &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f,
               (LPVOID *)SecuritySeta);
  if ( Instance >= 0 )
  {
    TickCount = GetTickCount();
    v6 = *(_QWORD *)SecuritySeta;
    *((_DWORD *)this + 20) = TickCount;
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, char *))(*(_QWORD *)v6 + 24LL))(
           v6,
           *((_QWORD *)this + 7),
           12LL,
           10LL,
           (char *)this + 24);
    CFolderInfoTip::_BuildSizeBlurb(this, v7, v16);
    CFolderInfoTip::_BuildFileBlurb(this, v8, v14);
    CFolderInfoTip::_BuildFolderBlurb(this, v9, v15);
    v10 = Shell32Instance::get((CFolderInfoTip *)((char *)this + 336));
    LoadStringW(v10, 0x2923u, Buffer, 64);
    if ( (int)SHFormatMessageArg(1024, (unsigned int)Buffer, 0, 0, (__int64)SecuritySet) >= 0 )
      StrTrimW(SecuritySet, L" \n\r");
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySeta + 16LL))(*(_QWORD *)SecuritySeta);
  }
  return (unsigned int)Instance;
}
