/*
 * XREFs of Template_zqj @ 0x1801CA0FC
 * Callers:
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x1801C8C7C (-CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_zqj(__int64 a1, __int64 a2, const wchar_t *a3, int a4, __int64 a5)
{
  __int64 v5; // rax
  int v6; // ecx
  const wchar_t *v7; // rax
  const wchar_t *v9; // [rsp+20h] [rbp-40h] BYREF
  int v10; // [rsp+28h] [rbp-38h]
  int v11; // [rsp+2Ch] [rbp-34h]
  int *v12; // [rsp+30h] [rbp-30h]
  __int64 v13; // [rsp+38h] [rbp-28h]
  __int64 v14; // [rsp+40h] [rbp-20h]
  __int64 v15; // [rsp+48h] [rbp-18h]
  int v16; // [rsp+88h] [rbp+28h] BYREF

  v16 = a4;
  if ( a3 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a3[v5] );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10;
  }
  v10 = v6;
  v7 = L"NULL";
  if ( a3 )
    v7 = a3;
  v11 = 0;
  v9 = v7;
  v13 = 4LL;
  v12 = &v16;
  v14 = a5;
  v15 = 16LL;
  return EventWrite(
           Microsoft_Windows_Immersive_ShellHandle,
           &AppActivation_ErrorDialogDisplayed_Info,
           3u,
           (PEVENT_DATA_DESCRIPTOR)&v9);
}
