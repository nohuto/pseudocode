/*
 * XREFs of ?s_WndProc@CNotificationDispatcherBase@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18050E7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18026C888 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ??_G?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x18050E380 (--_G-$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 *     ??4?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1805CB4E8 (--4-$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

LRESULT __fastcall CNotificationDispatcherBase::s_WndProc(HWND a1, UINT a2, WPARAM a3, LPARAM a4)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rsi
  char v10; // bp
  __int64 v11; // rbx
  char v12; // di
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-38h] BYREF
  PSRWLOCK SRWLock; // [rsp+28h] [rbp-30h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(a1, 0);
  v9 = WindowLongPtrW;
  if ( WindowLongPtrW && a2 == 1024 && a1 == *(HWND *)(WindowLongPtrW + 16) )
  {
    v10 = 1;
    do
    {
      if ( !(*(unsigned __int8 (__fastcall **)(LONG_PTR))(*(_QWORD *)v9 + 32LL))(v9) )
        break;
      v11 = 0LL;
      *(_QWORD *)SecuritySet = 0LL;
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)(v9 + 24), &SRWLock);
      v12 = *(_BYTE *)(v9 + 32);
      if ( *(_QWORD *)(v9 + 48) )
      {
        Microsoft::WRL::ComPtr<IDispatchNotification>::operator=(SecuritySet, *(_QWORD *)(v9 + 40));
        if ( *(_QWORD *)(v9 + 48) )
        {
          Microsoft::WRL::ComPtr<IDispatchNotification>::`scalar deleting destructor'(*(__int64 **)(v9 + 40));
          if ( *(_QWORD *)(v9 + 48) != 1LL )
            memmove(*(void **)(v9 + 40), (const void *)(*(_QWORD *)(v9 + 40) + 8LL), 8 * (*(_QWORD *)(v9 + 48) - 1LL));
          --*(_QWORD *)(v9 + 48);
        }
        v11 = *(_QWORD *)SecuritySet;
      }
      else
      {
        v10 = 0;
      }
      if ( SRWLock )
      {
        ReleaseSRWLockExclusive(SRWLock);
        SRWLock = 0LL;
      }
      if ( v11 )
      {
        if ( v12 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
    while ( v10 );
  }
  return DefWindowProcW(a1, a2, a3, a4);
}
