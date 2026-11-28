/*
 * XREFs of ?NotifyDefaultApp@CApplicationPreLaunchNotifications@@AEAAXPEBG0_N@Z @ 0x1800AF014
 * Callers:
 *     ?NotifyDefaultAppForProtocol@CApplicationPreLaunchNotifications@@AEAAJPEBG_N@Z @ 0x18003473C (-NotifyDefaultAppForProtocol@CApplicationPreLaunchNotifications@@AEAAJPEBG_N@Z.c)
 *     ?NotifyDefaultAppForPenClick@CApplicationPreLaunchNotifications@@AEAAJXZ @ 0x180035D90 (-NotifyDefaultAppForPenClick@CApplicationPreLaunchNotifications@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 */

void __fastcall CApplicationPreLaunchNotifications::NotifyDefaultApp(
        CApplicationPreLaunchNotifications *this,
        char *a2,
        char *a3,
        unsigned __int8 a4)
{
  int v5; // esi
  signed __int64 v7; // rdi
  _WORD *v8; // rcx
  __int64 v9; // rdx
  __int16 v10; // ax
  bool v11; // zf
  _WORD *v12; // rax
  __int64 v13; // rdx
  _WORD *v14; // rcx
  signed __int64 v15; // rbx
  __int16 v16; // ax
  _WORD *v17; // rax
  int v18; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v19[3]; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v20[260]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v21[260]; // [rsp+14Ch] [rbp+44h] BYREF
  unsigned int v22; // [rsp+250h] [rbp+148h]

  v5 = a4;
  memset_0(v20, 0, 0x210uLL);
  v18 = 552;
  v7 = a2 - v20;
  v19[0] = 0x680000500000001LL;
  v8 = v20;
  *(_OWORD *)&v19[1] = 0LL;
  v9 = 130LL;
  do
  {
    if ( v9 == -2147483516 )
      break;
    v10 = *(_WORD *)((char *)v8 + v7);
    if ( !v10 )
      break;
    *v8++ = v10;
    --v9;
  }
  while ( v9 );
  v11 = v9 == 0;
  v12 = v8 - 1;
  v13 = 128LL;
  if ( !v11 )
    v12 = v8;
  v14 = v21;
  *v12 = 0;
  v15 = a3 - v21;
  do
  {
    if ( v13 == -2147483518 )
      break;
    v16 = *(_WORD *)((char *)v14 + v15);
    if ( !v16 )
      break;
    *v14++ = v16;
    --v13;
  }
  while ( v13 );
  v17 = v14 - 1;
  if ( v13 )
    v17 = v14;
  *v17 = 0;
  v22 = v5 | v22 & 0xFFFFFFFE;
  PfRpcSendCommand(v19, &v18);
}
