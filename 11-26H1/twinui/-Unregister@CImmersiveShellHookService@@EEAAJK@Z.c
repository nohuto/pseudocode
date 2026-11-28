/*
 * XREFs of ?Unregister@CImmersiveShellHookService@@EEAAJK@Z @ 0x18007AC50
 * Callers:
 *     <none>
 * Callees:
 *     CEventSource_IImmersiveShellHookNotificationInternal_::s_CallSinksAdaptor__lambda_2b6d717be300ca913af0614946dcb34b___ @ 0x18007AD74 (CEventSource_IImmersiveShellHookNotificationInternal_--s_CallSinksAdaptor__lambda_2b6d717be300ca.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImmersiveShellHookService::Unregister(CImmersiveShellHookService *this, int a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbp
  __int64 v3; // rsi
  unsigned int v5; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rax
  unsigned __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // r14
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v15; // [rsp+50h] [rbp+18h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 264);
  v3 = a2;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 264));
  v5 = 0;
  if ( (_DWORD)v3
    && (int)v3 - 1 < *((_DWORD *)this + 42)
    && (v7 = *((_QWORD *)this + 20), (v8 = *(_QWORD *)(v7 + 8 * v3 - 8)) != 0) )
  {
    if ( (unsigned __int64)(v3 - 1) < *((_QWORD *)this + 21) )
    {
      v9 = (_QWORD *)(v7 + 8 * (v3 - 1));
      if ( v9 )
        *v9 = 0LL;
    }
    --*((_DWORD *)this + 48);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    v10 = 0LL;
    v11 = 0LL;
    v15 = &v14;
    v14 = 0LL;
    if ( *((_QWORD *)this + 21) )
    {
      do
      {
        v12 = *((_QWORD *)this + 20);
        v13 = *(_QWORD *)(v12 + 8 * v11);
        if ( v13 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v13 + 8LL))(*(_QWORD *)(v12 + 8 * v11));
          CEventSource_IImmersiveShellHookNotificationInternal_::s_CallSinksAdaptor__lambda_2b6d717be300ca913af0614946dcb34b___(
            v13,
            &v15);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        ++v11;
      }
      while ( v11 < *((_QWORD *)this + 21) );
      v10 = v14;
    }
    *((_QWORD *)this + 27) = v10;
  }
  else
  {
    v5 = -2147024809;
  }
  LeaveCriticalSection(v2);
  return v5;
}
