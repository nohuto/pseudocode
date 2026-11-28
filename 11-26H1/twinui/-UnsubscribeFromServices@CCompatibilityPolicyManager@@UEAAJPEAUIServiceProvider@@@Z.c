/*
 * XREFs of ?UnsubscribeFromServices@CCompatibilityPolicyManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800C5A90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::UnsubscribeFromServices(
        CCompatibilityPolicyManager *this,
        struct IServiceProvider *a2)
{
  __int64 v3; // rcx

  v3 = *((_QWORD *)this + 25);
  if ( v3 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v3, a2);
    *((_QWORD *)this + 25) = 0LL;
  }
  if ( *((_DWORD *)this + 52) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 16) + 104LL))(*((_QWORD *)this + 16));
    *((_DWORD *)this + 52) = 0;
  }
  if ( *((_DWORD *)this + 53) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 17) + 32LL))(*((_QWORD *)this + 17));
    *((_DWORD *)this + 53) = 0;
  }
  return 0LL;
}
