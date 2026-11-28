/*
 * XREFs of ?VerifyNotElevated@CActivationErrorPopupFactory@@UEAAJK@Z @ 0x180074E20
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x180074EEC (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     WPP_SF_dL @ 0x1801CA6BC (WPP_SF_dL.c)
 */

__int64 __fastcall CActivationErrorPopupFactory::VerifyNotElevated(CActivationErrorPopupFactory *this, int a2)
{
  HANDLE CurrentProcess; // rax
  HANDLE v4; // r14
  BOOL v5; // edi
  int v6; // ebp
  NTSTATUS v7; // ebx
  int Error; // ebx
  __int64 v9; // rdx
  __int64 v10; // r8
  HANDLE TokenHandle[7]; // [rsp+30h] [rbp-38h] BYREF
  int TokenInformation; // [rsp+78h] [rbp+10h] BYREF
  ULONG ReturnLength; // [rsp+80h] [rbp+18h] BYREF
  int v15; // [rsp+88h] [rbp+20h] BYREF

  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)TokenHandle);
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 8u, TokenHandle) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    v4 = TokenHandle[0];
    v5 = 0;
    TokenInformation = 1;
    v6 = 1;
    v7 = NtQueryInformationToken(TokenHandle[0], TokenElevationType, &TokenInformation, 4u, &ReturnLength);
    if ( v7 >= 0 )
    {
      if ( TokenInformation == 2 )
      {
        v5 = 1;
      }
      else if ( TokenInformation == 1 )
      {
        v6 = 0;
        v7 = NtQueryInformationToken(v4, TokenElevation, &v15, 4u, &ReturnLength);
        if ( v7 >= 0 )
          v5 = v15 != 0;
      }
    }
    Error = v7 | 0x10000000;
    if ( Error >= 0 )
    {
      if ( v5 )
      {
        Error = (a2 & 0x20000) == 0 ? 0x80270253 : 0;
        if ( v6 )
          Error = -2144927151;
      }
    }
  }
  CAutoHandle<void *>::~CAutoHandle<void *>(TokenHandle);
  if ( Error < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 148) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 145) >= 2u )
  {
    WPP_SF_dL(*((_QWORD *)WPP_GLOBAL_Control + 17), v9, v10, (unsigned int)Error, a2);
  }
  return (unsigned int)Error;
}
