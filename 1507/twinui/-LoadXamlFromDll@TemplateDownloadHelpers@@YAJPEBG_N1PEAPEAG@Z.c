/*
 * XREFs of ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z @ 0x18021A328
 * Callers:
 *     _lambda_bf0b7107da7a6f549a4ac20078e03f6b_::operator() @ 0x180218654 (_lambda_bf0b7107da7a6f549a4ac20078e03f6b_--operator().c)
 *     ?LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z @ 0x180219FD0 (-LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     Template_zq @ 0x180028B14 (Template_zq.c)
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x180074EEC (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?ConvertFromUtf8@TemplateDownloadHelpers@@YAJKPEBDPEAPEAG@Z @ 0x180218D14 (-ConvertFromUtf8@TemplateDownloadHelpers@@YAJKPEBDPEAPEAG@Z.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x18021AD58 (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 *     ?ValidateDllSignature@TemplateDownloadHelpers@@YAJPEBGPEA_N@Z @ 0x18021B12C (-ValidateDllSignature@TemplateDownloadHelpers@@YAJPEBGPEA_N@Z.c)
 *     Template_zd @ 0x18021BADC (Template_zd.c)
 *     GetModuleResourceData @ 0x18053BBF4 (GetModuleResourceData.c)
 */

__int64 __fastcall TemplateDownloadHelpers::LoadXamlFromDll(
        wchar_t *this,
        const unsigned __int16 *a2,
        unsigned __int8 a3,
        char *a4)
{
  unsigned __int8 v6; // r15
  bool v8; // si
  HMODULE Library; // r12
  int ModuleResourceData; // ebx
  signed int Error; // eax
  __int64 v12; // rcx
  HANDLE hTemplateFile; // rdx
  HANDLE FileW; // rax
  bool *v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rcx
  unsigned __int16 **v18; // r9
  ULONG SigningLevel; // [rsp+40h] [rbp-10h] BYREF
  ULONG Flags; // [rsp+44h] [rbp-Ch] BYREF
  HANDLE File; // [rsp+48h] [rbp-8h] BYREF
  TemplateDownloadHelpers *v23; // [rsp+98h] [rbp+48h] BYREF

  v6 = (unsigned __int8)a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_z((__int64)this, &ConnectedSearch_LoadTemplateEnter, this);
  *(_QWORD *)a4 = 0LL;
  v8 = 1;
  Library = LoadLibraryExW((LPCWSTR)this, 0LL, 0x60u);
  if ( Library )
  {
    ModuleResourceData = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    ModuleResourceData = Error;
    if ( Error < 0 )
    {
      v8 = Error != -2147024894;
      goto LABEL_29;
    }
  }
  if ( v6 )
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&File);
    FileW = CreateFileW((LPCWSTR)this, 1u, 5u, 0LL, 3u, 0x80u, hTemplateFile);
    ModuleResourceData = ResultFromWin32Handle(FileW, &File);
    if ( ModuleResourceData < 0 )
      goto LABEL_21;
    SigningLevel = 0;
    if ( GetCachedSigningLevel(File, &Flags, &SigningLevel, 0LL, 0LL, 0LL) )
    {
      if ( ((SigningLevel - 4) & 0xFFFFFFFB) == 0 )
        goto LABEL_21;
    }
    ModuleResourceData = TemplateDownloadHelpers::ValidateDllSignature(
                           (TemplateDownloadHelpers *)this,
                           (const unsigned __int16 *)&v23,
                           v15);
    if ( ModuleResourceData < 0 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
        Template_zd(v16, &ConnectedSearch_BadSignature, this, v6);
      goto LABEL_19;
    }
    if ( !(_BYTE)v23 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
        Template_zd(v16, &ConnectedSearch_BadCertificate, this, a3);
      if ( a3 )
      {
        ModuleResourceData = -2147467259;
LABEL_21:
        CAutoHandle<void *>::~CAutoHandle<void *>(&File);
        goto LABEL_22;
      }
      ModuleResourceData = 0;
    }
LABEL_19:
    if ( ModuleResourceData >= 0 )
      SetCachedSigningLevel(&File, 1u, 4u, File);
    goto LABEL_21;
  }
LABEL_22:
  if ( ModuleResourceData >= 0 )
  {
    File = 0LL;
    LODWORD(v23) = 0;
    ModuleResourceData = GetModuleResourceData(Library, (__int64)&v23);
    if ( ModuleResourceData < 0 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
        Template_z(v17, &ConnectedSearch_ResourceMissing, this);
    }
    else
    {
      ModuleResourceData = TemplateDownloadHelpers::ConvertFromUtf8(
                             (TemplateDownloadHelpers *)(unsigned int)v23,
                             (LPCCH)File,
                             a4,
                             v18);
    }
  }
  FreeLibrary(Library);
LABEL_29:
  if ( ModuleResourceData < 0 && v8 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      Template_z(v12, &ConnectedSearch_DeletingInvalidTemplate, this);
    DeleteFileW((LPCWSTR)this);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_zq(v12, &ConnectedSearch_LoadTemplateExit, this, ModuleResourceData);
  return (unsigned int)ModuleResourceData;
}
