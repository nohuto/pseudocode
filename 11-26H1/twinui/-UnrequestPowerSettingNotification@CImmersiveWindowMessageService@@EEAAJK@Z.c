/*
 * XREFs of ?UnrequestPowerSettingNotification@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x1800B8060
 * Callers:
 *     <none>
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x180027278 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     memmove_0 @ 0x1803BD45C (memmove_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveWindowMessageService::UnrequestPowerSettingNotification(
        CImmersiveWindowMessageService *this,
        unsigned int a2)
{
  _RTL_CRITICAL_SECTION *v4; // rdi
  int v5; // ebp
  __int64 v6; // rcx
  __int64 v7; // rdx
  unsigned __int64 v8; // rsi
  __int64 v9; // rax
  unsigned __int64 v10; // r8
  unsigned int v11; // ebx

  v4 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this + 56) & -(__int64)(this != (CImmersiveWindowMessageService *)104));
  v5 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v4);
  if ( *((_QWORD *)this + 18) )
  {
    v6 = *((_QWORD *)this + 28);
    v7 = 32 * v6;
    while ( v6 )
    {
      v8 = v6 - 1;
      v9 = *((_QWORD *)this + 27);
      if ( *(_DWORD *)(v7 + v9 - 32) == a2 )
      {
        UnregisterPowerSettingNotification(*(HPOWERNOTIFY *)(32 * v6 + v9 - 8));
        v10 = *((_QWORD *)this + 28);
        if ( v8 < v10 )
        {
          if ( v8 != v10 - 1 )
            memmove_0(
              (void *)(*((_QWORD *)this + 27) + 32 * v8),
              (const void *)(*((_QWORD *)this + 27) + 32 * v8 + 32),
              32 * (v10 - v8) - 32);
          --*((_QWORD *)this + 28);
        }
        break;
      }
      --v6;
      v7 -= 32LL;
    }
  }
  v11 = (*(__int64 (__fastcall **)(CImmersiveWindowMessageService *, _QWORD))(*(_QWORD *)this + 32LL))(this, a2);
  if ( v5 >= 0 )
    LeaveCriticalSection(v4);
  return v11;
}
