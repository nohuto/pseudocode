/*
 * XREFs of ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z @ 0x18003FAC0
 * Callers:
 *     ?IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z @ 0x180079088 (-IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z.c)
 * Callees:
 *     CreateFileW @ 0x180023690 (CreateFileW.c)
 *     GetLastError @ 0x180024130 (GetLastError.c)
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z @ 0x18003FB60 (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z.c)
 *     ?CheckForRemovableMediaEfsEncryption@TrustLabelAceHelpers@@CAJPEAXPEA_N@Z @ 0x18003FC38 (-CheckForRemovableMediaEfsEncryption@TrustLabelAceHelpers@@CAJPEAXPEA_N@Z.c)
 *     ?CloseHandleHelper@Common@@YAXPEAX@Z @ 0x18004063C (-CloseHandleHelper@Common@@YAXPEAX@Z.c)
 */

__int64 __fastcall TrustLabelAceHelpers::VerifyTrustSidPresentOnFilesystemObject(
        const unsigned __int16 *a1,
        void *a2,
        bool a3,
        bool *a4)
{
  HANDLE FileW; // rax
  void *v7; // rbx
  void *v8; // rdx
  bool v9; // r8
  unsigned int v10; // edi
  signed int LastError; // eax
  bool v13; // [rsp+60h] [rbp+18h] BYREF

  v13 = a3;
  FileW = CreateFileW(a1, 0x20000u, 0, 0LL, 3u, 0x2000080u, 0LL);
  v7 = FileW;
  if ( FileW == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    v10 = LastError;
    if ( LastError > 0 )
      v10 = (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
    v13 = 0;
    if ( (int)TrustLabelAceHelpers::CheckForRemovableMediaEfsEncryption(FileW, &v13) >= 0 && v13 )
    {
      *a4 = 1;
      v10 = 0;
    }
    else
    {
      v10 = TrustLabelAceHelpers::VerifyTrustSidPresentOnFilesystemObject(v7, a2, v9, a4);
    }
  }
  Common::CloseHandleHelper((Common *)v7, v8);
  return v10;
}
