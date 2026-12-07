/*
 * XREFs of ?IsUninterceptable@@YAPEAUtagHOTKEY@@EG@Z
 * Callers:
 *     ?EditionKeyEventLLHookV2@@YA_NPEAUtagTHREADINFO@@GGKEG_N1K_K1PEBUtagUIPI_INFO@@@Z
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     EditionKeyEventLLHook
 * Callees:
 *     ?IsHotKey@@YAPEAUtagHOTKEY@@II@Z
 *     Feature_UninterceptableAltTab__private_IsEnabledDeviceUsageNoInline
 */

struct tagHOTKEY *__fastcall IsUninterceptable(unsigned __int8 a1)
{
  int v1; // ebx
  int v2; // edx
  int v3; // ecx
  __int64 v4; // r8
  __int64 UserSessionState; // rax
  __int64 v6; // r8
  struct tagHOTKEY *v7; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  __int16 v9; // cx

  v1 = a1;
  Feature_UninterceptableAltTab__private_IsEnabledDeviceUsageNoInline();
  UserSessionState = W32GetUserSessionState(v3, v2, v4);
  v7 = IsHotKey(*(_DWORD *)(UserSessionState + 15016), v1, v6);
  if ( v7 )
  {
    IsEnabledDeviceUsageNoInline = Feature_UninterceptableAltTab__private_IsEnabledDeviceUsageNoInline();
    v9 = *((_WORD *)v7 + 17);
    if ( !IsEnabledDeviceUsageNoInline )
    {
      return (struct tagHOTKEY *)((unsigned __int64)v7 & -(__int64)((v9 & 0x840) != 0));
    }
    if ( (v9 & 0x800) != 0 )
    {
      return v7;
    }
  }
  return 0LL;
}
