/*
 * XREFs of ?_ProcessNextNotification@CInputHostLayout@@AEAAJXZ @ 0x1800A5A74
 * Callers:
 *     ?_s_ProcessNotificationQueue@CInputHostLayout@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1800A4FD0 (-_s_ProcessNotificationQueue@CInputHostLayout@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnknown@@@Z @ 0x1800A5994 (-_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnkno.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Template_pdddd @ 0x180278BD4 (Template_pdddd.c)
 */

__int64 __fastcall CInputHostLayout::_ProcessNextNotification(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  __int128 *Ptr; // rax
  char *v4; // r8
  char *v5; // r8
  HRESULT v6; // r14d
  volatile int *v7; // rdx
  volatile int *v8; // rdx
  int v9; // ebx
  volatile int *v10; // rdx
  int v11; // ecx
  unsigned __int64 v13; // r15
  _QWORD *v14; // r12
  unsigned __int64 v15; // rax
  unsigned __int64 i; // r13
  unsigned __int64 j; // rdi
  __int64 v18; // rcx
  __int128 v19; // [rsp+40h] [rbp-29h]
  __int128 v20; // [rsp+50h] [rbp-19h]
  tagMSG Msg; // [rsp+60h] [rbp-9h] BYREF
  LONG pcRef; // [rsp+D0h] [rbp+67h] BYREF
  IUnknown *ppunk; // [rsp+D8h] [rbp+6Fh] BYREF

  v1 = this + 33;
  AcquireSRWLockExclusive(this + 33);
  Ptr = (__int128 *)this[34].Ptr;
  v4 = (char *)this[35].Ptr;
  v19 = *Ptr;
  v20 = Ptr[1];
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
      memmove(Ptr, Ptr + 2, 32LL * (_QWORD)v5);
    --this[35].Ptr;
    v6 = 0;
  }
  else
  {
    v6 = -2147316575;
  }
  ReleaseSRWLockExclusive(v1);
  if ( v6 >= 0 )
  {
    pcRef = 0;
    ppunk = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&ppunk, v7);
    v6 = SHCreateThreadRef(&pcRef, &ppunk);
    if ( v6 >= 0 )
    {
      if ( HIDWORD(v19) == 1 )
      {
        v9 = DWORD2(v19);
        CInputHostLayout::_SubmitWindowNotificationTask((__int64)this, v19, SDWORD2(v19), (__int64)ppunk);
      }
      else
      {
        AcquireSRWLockExclusive(this + 28);
        v13 = (unsigned __int64)this[30].Ptr;
        v14 = 0LL;
        if ( v13 )
        {
          v15 = 8 * v13;
          if ( !is_mul_ok(v13, 8uLL) )
            v15 = -1LL;
          v14 = operator new[](v15, (const struct std::nothrow_t *)&std::nothrow);
          if ( v14 )
          {
            v6 = 0;
            for ( i = 0LL; i < v13; ++i )
              v14[i] = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this[29].Ptr + i) + 24LL))(*((_QWORD *)this[29].Ptr + i));
          }
          else
          {
            v6 = -2147467259;
          }
        }
        ReleaseSRWLockExclusive(this + 28);
        v9 = DWORD2(v19);
        if ( v6 >= 0 )
        {
          for ( j = 0LL; j < v13; ++j )
            CInputHostLayout::_SubmitWindowNotificationTask((__int64)this, v14[j], SDWORD2(v19), (__int64)ppunk);
        }
        operator delete(v14);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&ppunk, v10);
      while ( pcRef > 0 )
        GetMessageW(&Msg, HWND_MESSAGE|0x2LL, 0, 0);
      if ( v9 == 1 )
      {
        if ( HIDWORD(v19) == 1 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
            Template_pdddd(
              v11,
              (unsigned int)&ImmersiveShell_InputHost_Showing_Stop,
              v19,
              v20,
              SBYTE4(v20),
              SBYTE8(v20),
              SBYTE12(v20));
          v18 = 15LL;
        }
        else
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ImmersiveShell_InputHost_Hiding_Stop);
          v18 = 17LL;
        }
        DwmpEndTransitionRequest(v18);
      }
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&ppunk, v8);
  }
  return (unsigned int)v6;
}
