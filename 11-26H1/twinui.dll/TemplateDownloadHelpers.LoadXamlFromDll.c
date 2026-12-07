/*
 * XREFs of ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z
 * Callers:
 *     ?LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z
 *     _lambda_15073ed37153bde6ae09d82b69e9caca_::operator()
 * Callees:
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ
 *     ?ConvertFromUtf8@TemplateDownloadHelpers@@YAJKPEBDPEAPEAG@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z
 *     ?ValidateDllSignature@TemplateDownloadHelpers@@YAJPEBGPEA_N@Z
 *     GetModuleResourceData
 *     McTemplateU0z_EventWriteTransfer
 *     McTemplateU0zq_EventWriteTransfer
 */

__int64 __fastcall TemplateDownloadHelpers::LoadXamlFromDll(
        wchar_t *this,
        const unsigned __int16 *a2,
        unsigned __int8 a3,
        char *a4)
{
  int v5; // r14d
  int v7; // esi
  __int64 v8; // rdx
  __int64 v9; // r8
  HMODULE Library; // r15
  signed int Error; // eax
  __int64 v12; // rcx
  int ModuleResourceData; // ebx
  HANDLE FileW; // rax
  bool *v15; // r8
  __int64 v16; // rcx
  unsigned __int16 **v17; // r9
  ULONG SigningLevel; // [rsp+40h] [rbp-10h] BYREF
  ULONG Flags; // [rsp+44h] [rbp-Ch] BYREF
  HANDLE File; // [rsp+48h] [rbp-8h] BYREF
  TemplateDownloadHelpers *v22; // [rsp+98h] [rbp+48h] BYREF

  v5 = a3;
  v7 = (unsigned __int8)a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0z_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LoadTemplateEnter, this);
  }
  *(_QWORD *)a4 = 0LL;
  Library = LoadLibraryExW(this, 0LL, 0x60u);
  if ( !Library )
  {
    Error = ResultFromKnownLastError();
    ModuleResourceData = Error;
    if ( Error < 0 )
    {
      if ( Error == -2147024894 )
      {
        goto LABEL_30;
      }
      goto LABEL_27;
    }
  }
  if ( (_BYTE)v7 )
  {
    File = 0LL;
    FileW = CreateFileW(this, 1u, 5u, 0LL, 3u, 0x80u, 0LL);
    ModuleResourceData = ResultFromWin32Handle(FileW, &File);
    if ( ModuleResourceData >= 0 )
    {
      Flags = 0;
      SigningLevel = 0;
      if ( !GetCachedSigningLevel(File, &Flags, &SigningLevel, 0LL, 0LL, 0LL) || ((SigningLevel - 4) & 0xFFFFFFFB) != 0 )
      {
        LOBYTE(v22) = 0;
        ModuleResourceData = TemplateDownloadHelpers::ValidateDllSignature(
                               (TemplateDownloadHelpers *)this,
                               (unsigned __int16 *)&v22,
                               v15);
        if ( ModuleResourceData >= 0 )
        {
          if ( !(_BYTE)v22 )
          {
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            {
              McTemplateU0zq_EventWriteTransfer(v16, &ConnectedSearch_BadCertificate, this, v5);
            }
            if ( (_BYTE)v5 )
            {
              ModuleResourceData = -2147467259;
              goto LABEL_21;
            }
            ModuleResourceData = 0;
          }
          SetCachedSigningLevel(&File, 1u, 4u, File);
        }
        else if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        {
          McTemplateU0zq_EventWriteTransfer(v16, &ConnectedSearch_BadSignature, this, v7);
        }
      }
    }
LABEL_21:
    CAutoHandle<void *>::~CAutoHandle<void *>(&File);
    if ( ModuleResourceData < 0 )
    {
      goto LABEL_26;
    }
  }
  File = 0LL;
  LODWORD(v22) = 0;
  ModuleResourceData = GetModuleResourceData(Library, v8, v9, &File, (DWORD *)&v22);
  if ( ModuleResourceData < 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      McTemplateU0z_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_ResourceMissing, this);
    }
  }
  else
  {
    ModuleResourceData = TemplateDownloadHelpers::ConvertFromUtf8(
                           (TemplateDownloadHelpers *)(unsigned int)v22,
                           (LPCCH)File,
                           a4,
                           v17);
  }
LABEL_26:
  FreeLibrary(Library);
  if ( ModuleResourceData >= 0 )
  {
    goto LABEL_30;
  }
LABEL_27:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0z_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_DeletingInvalidTemplate,
      this);
  }
  DeleteFileW(this);
LABEL_30:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0zq_EventWriteTransfer(v12, &ConnectedSearch_LoadTemplateExit, this, ModuleResourceData);
  }
  return (unsigned int)ModuleResourceData;
}
