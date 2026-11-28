/*
 * XREFs of ?ShellExecuteExWaitHr@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1801A1B1C
 * Callers:
 *     ?AdminFlowSetRegValueDWord@DataModel@SystemSettings@@YAJPEBGKW4FlightingAdminFlowFlags@@@Z @ 0x1801A00CC (-AdminFlowSetRegValueDWord@DataModel@SystemSettings@@YAJPEBGKW4FlightingAdminFlowFlags@@@Z.c)
 *     ?AdminFlowSetRegValueString@DataModel@SystemSettings@@YAJPEBG0W4FlightingAdminFlowFlags@@@Z @ 0x1801A01DC (-AdminFlowSetRegValueString@DataModel@SystemSettings@@YAJPEBG0W4FlightingAdminFlowFlags@@@Z.c)
 *     ?FixMe@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801A0748 (-FixMe@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180040D80 (-DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?IsPPIEditionInline@DataModel@SystemSettings@@YA_NXZ @ 0x180040FAC (-IsPPIEditionInline@DataModel@SystemSettings@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::ShellExecuteExWaitHr(
        SHELLEXECUTEINFOW *this,
        struct _SHELLEXECUTEINFOW *a2)
{
  HINSTANCE *v3; // rdx
  int v4; // ebx
  signed int LastError; // eax
  HANDLE hProcess; // rcx
  DWORD ExitCode; // [rsp+30h] [rbp+8h] BYREF

  this->fMask |= 0x540u;
  this->nShow = 1;
  if ( SystemSettings::DataModel::IsPPIEditionInline((SystemSettings::DataModel *)this) )
  {
    v4 = SystemSettings::AdminLauncher::Client::DoShellExecute((SystemSettings::AdminLauncher::Client *)this, v3);
    goto LABEL_6;
  }
  if ( !ShellExecuteExW(this) )
  {
    LastError = GetLastError();
    v4 = LastError;
    if ( LastError > 0 )
      v4 = (unsigned __int16)LastError | 0x80070000;
LABEL_6:
    if ( v4 < 0 )
      return (unsigned int)v4;
  }
  hProcess = this->hProcess;
  if ( hProcess )
  {
    WaitForSingleObject(hProcess, 0xFFFFFFFF);
    v4 = -2147418113;
    if ( GetExitCodeProcess(this->hProcess, &ExitCode) )
      v4 = ExitCode;
    CloseHandle(this->hProcess);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v4;
}
