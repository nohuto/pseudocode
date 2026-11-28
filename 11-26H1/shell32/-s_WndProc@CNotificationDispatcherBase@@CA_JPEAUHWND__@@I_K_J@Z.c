/*
 * XREFs of ?s_WndProc@CNotificationDispatcherBase@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180542EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x1800F1758 (-InternalAddRef@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x1801D0988 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     memmove_0 @ 0x1802ABB50 (memmove_0.c)
 *     ??_G?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x180542A70 (--_G-$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

LRESULT __fastcall CNotificationDispatcherBase::s_WndProc(HWND a1, UINT a2, WPARAM a3, LPARAM a4)
{
  LPARAM v5; // rbx
  WPARAM v6; // rsi
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rdi
  char v10; // r14
  __int64 v11; // rbx
  char v12; // r12
  __int64 *v13; // rax
  __int64 v14; // rsi
  __int64 v15; // r8
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-48h] BYREF
  __int64 v18[8]; // [rsp+28h] [rbp-40h] BYREF

  v5 = a4;
  v6 = a3;
  WindowLongPtrW = GetWindowLongPtrW(a1, 0);
  v9 = WindowLongPtrW;
  if ( WindowLongPtrW && a2 == 1024 && a1 == *(HWND *)(WindowLongPtrW + 24) )
  {
    v10 = 1;
    do
    {
      if ( !(*(unsigned __int8 (__fastcall **)(LONG_PTR))(*(_QWORD *)v9 + 32LL))(v9) )
        break;
      v11 = 0LL;
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&SRWLock, (RTL_SRWLOCK *)(v9 + 32));
      v12 = *(_BYTE *)(v9 + 40);
      if ( *(_QWORD *)(v9 + 56) )
      {
        v13 = *(__int64 **)(v9 + 48);
        v14 = *v13;
        if ( *v13 )
        {
          v18[0] = *v13;
          Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef(v18);
          v11 = v14;
        }
        if ( *(_QWORD *)(v9 + 56) )
        {
          Microsoft::WRL::ComPtr<IDispatchNotification>::`scalar deleting destructor'(*(__int64 **)(v9 + 48));
          v15 = *(_QWORD *)(v9 + 56);
          if ( v15 != 1 )
            memmove_0(*(void **)(v9 + 48), (const void *)(*(_QWORD *)(v9 + 48) + 8LL), 8 * v15 - 8);
          --*(_QWORD *)(v9 + 56);
        }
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
    v5 = a4;
    v6 = a3;
  }
  return DefWindowProcW(a1, a2, v6, v5);
}
