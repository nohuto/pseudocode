/*
 * XREFs of ?UnsubscribeFromServices@CCompatibilityPolicyManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801357A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::UnsubscribeFromServices(
        CCompatibilityPolicyManager *this,
        struct IServiceProvider *a2)
{
  __int64 v3; // rcx
  unsigned int v4; // ebp
  unsigned int v5; // ebp

  v3 = *((_QWORD *)this + 22);
  if ( v3 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v3);
    *((_QWORD *)this + 22) = 0LL;
  }
  v4 = *((_DWORD *)this + 46);
  if ( v4 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 13) + 104LL))(*((_QWORD *)this + 13), v4);
    *((_DWORD *)this + 46) = 0;
  }
  v5 = *((_DWORD *)this + 47);
  if ( v5 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 14) + 32LL))(*((_QWORD *)this + 14), v5);
    *((_DWORD *)this + 47) = 0;
  }
  return 0LL;
}
