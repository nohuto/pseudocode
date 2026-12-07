/*
 * XREFs of ?CreateAndConfirm@MessageBoxConfirmation@@SAJHHHPEAUHWND__@@AEAW4CONFIRMATIONRESPONSE@@@Z
 * Callers:
 *     ?_OnClose@COperationStatusService@@AEAAXXZ
 *     ?_OnRestore@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?AdvancedOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??1MessageBoxConfirmation@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHFusionDialogBoxParam@CConfirmationDlgBase@@IEAA_JPEAUHINSTANCE__@@PEBGPEAUHWND__@@@Z
 *     __security_check_cookie
 *     memset_0
 *     ResultFromKnownLastError
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall MessageBoxConfirmation::CreateAndConfirm(
        unsigned int a1,
        unsigned int a2,
        int a3,
        HWND a4,
        enum CONFIRMATIONRESPONSE *a5)
{
  unsigned int Error; // ebx
  HICON v11[4]; // [rsp+20h] [rbp-71h] BYREF
  __int128 v12; // [rsp+40h] [rbp-51h]
  __int128 v13; // [rsp+50h] [rbp-41h]
  char v14; // [rsp+60h] [rbp-31h]
  __int64 v15; // [rsp+68h] [rbp-29h]
  __int128 v16; // [rsp+70h] [rbp-21h]
  __int64 v17; // [rsp+80h] [rbp-11h]
  unsigned __int64 v18; // [rsp+88h] [rbp-9h]
  int v19; // [rsp+90h] [rbp-1h]
  int v20; // [rsp+94h] [rbp+3h]
  GUID v21; // [rsp+98h] [rbp+7h]
  __int64 v22; // [rsp+A8h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+57h]

  memset_0(v11, 0, 0x90uLL);
  memset(&v11[1], 0, 24);
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0;
  v11[0] = (HICON)&MessageBoxConfirmation::`vftable';
  v15 = 4LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0;
  v20 = 16899;
  v21 = GUID_NULL;
  v22 = 0LL;
  if ( a1 && a3 )
  {
    v18 = __PAIR64__(a2, a1);
    v19 = a3;
    if ( CConfirmationDlgBase::SHFusionDialogBoxParam(
           (CConfirmationDlgBase *)v11,
           hinst,
           (const unsigned __int16 *)0x4203,
           a4) == -1 )
    {
      Error = ResultFromKnownLastError();
    }
    else
    {
      *(_DWORD *)a5 = v15;
      Error = 0;
    }
  }
  else
  {
    Error = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      35LL,
      (__int64)"shell\\shell32\\messageboxconfirmation.cpp",
      (const char *)0x80070057LL);
  }
  MessageBoxConfirmation::~MessageBoxConfirmation(v11);
  return Error;
}
