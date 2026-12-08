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
  unsigned int v1; // ebx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rax
  struct tagHOTKEY *v5; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  __int16 v7; // cx

  v1 = a1;
  Feature_UninterceptableAltTab__private_IsEnabledDeviceUsageNoInline();
  UserSessionState = W32GetUserSessionState(v3, v2);
  v5 = IsHotKey(*(unsigned int *)(UserSessionState + 15016), v1);
  if ( v5 )
  {
    IsEnabledDeviceUsageNoInline = Feature_UninterceptableAltTab__private_IsEnabledDeviceUsageNoInline();
    v7 = *((_WORD *)v5 + 17);
    if ( !IsEnabledDeviceUsageNoInline )
    {
      return (struct tagHOTKEY *)((unsigned __int64)v5 & -(__int64)((v7 & 0x840) != 0));
    }
    if ( (v7 & 0x800) != 0 )
    {
      return v5;
    }
  }
  return 0LL;
}
