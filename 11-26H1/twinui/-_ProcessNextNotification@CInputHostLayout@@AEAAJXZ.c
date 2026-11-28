/*
 * XREFs of ?_ProcessNextNotification@CInputHostLayout@@AEAAJXZ @ 0x180031CA8
 * Callers:
 *     ?_s_ProcessNotificationQueue@CInputHostLayout@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x18008D9B0 (-_s_ProcessNotificationQueue@CInputHostLayout@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@.c)
 * Callees:
 *     shell::TaskScheduler::AddTask__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___ @ 0x1800159A4 (shell--TaskScheduler--AddTask__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WIND.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180016D50 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180030750 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1IHM_PER_WINDOW_NOTIFICATION_CONTEXT@@QEAA@XZ @ 0x180032238 (--1IHM_PER_WINDOW_NOTIFICATION_CONTEXT@@QEAA@XZ.c)
 *     McTemplateU0pdddd_EventWriteTransfer @ 0x180045B70 (McTemplateU0pdddd_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     ?_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ @ 0x180101F20 (-_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108588 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memmove_0 @ 0x1803BD45C (memmove_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CInputHostLayout::_ProcessNextNotification(CInputHostLayout *this)
{
  RTL_SRWLOCK *v1; // rbx
  __m128i *v3; // rcx
  __int64 v4; // r8
  __m128i v5; // xmm1
  __m128i v6; // xmm0
  __int64 v7; // r8
  HRESULT v8; // esi
  _QWORD *v9; // r13
  int v10; // r15d
  IUnknown *v11; // r14
  IHM_PER_WINDOW_NOTIFICATION_CONTEXT *v12; // rax
  volatile int *v13; // rdx
  UINT message; // r12d
  IHM_PER_WINDOW_NOTIFICATION_CONTEXT *v15; // rbx
  __int64 v16; // rdx
  int v17; // ecx
  __int64 v18; // r8
  unsigned __int64 v20; // r15
  unsigned __int64 j; // r14
  volatile int *v22; // rdx
  _DWORD *v23; // rbx
  __int64 v24; // rdx
  unsigned __int64 v25; // rax
  unsigned __int64 i; // rbx
  __int64 v27; // rcx
  __int64 v28; // rcx
  LONG pcRef; // [rsp+48h] [rbp-69h] BYREF
  IUnknown *ppunk; // [rsp+50h] [rbp-61h] BYREF
  IHM_PER_WINDOW_NOTIFICATION_CONTEXT *v31; // [rsp+58h] [rbp-59h] BYREF
  _DWORD *v32; // [rsp+60h] [rbp-51h] BYREF
  IUnknown *v33; // [rsp+68h] [rbp-49h]
  __m128i v34; // [rsp+70h] [rbp-41h]
  tagMSG Msg; // [rsp+88h] [rbp-29h] BYREF
  __m128i v36; // [rsp+B8h] [rbp+7h]
  __m128i v37; // [rsp+C8h] [rbp+17h] BYREF

  v1 = (RTL_SRWLOCK *)((char *)this + 296);
  AcquireSRWLockExclusive((PSRWLOCK)this + 37);
  v3 = (__m128i *)*((_QWORD *)this + 38);
  v4 = *((_QWORD *)this + 39);
  v5 = v3[1];
  *(__m128i *)&Msg.hwnd = *v3;
  v34 = *(__m128i *)&Msg.hwnd;
  v6 = v3[2];
  v37 = v5;
  *(__m128i *)&Msg.time = v6;
  v36 = v3[3];
  if ( v4 )
  {
    v7 = v4 - 1;
    if ( v7 )
      memmove_0(v3, &v3[4], v7 << 6);
    --*((_QWORD *)this + 39);
    v8 = 0;
  }
  else
  {
    v8 = -2147316575;
  }
  ReleaseSRWLockExclusive(v1);
  if ( v8 >= 0 )
  {
    pcRef = 0;
    ppunk = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppunk);
    v8 = SHCreateThreadRef(&pcRef, &ppunk);
    if ( v8 >= 0 )
    {
      v9 = (_QWORD *)v34.m128i_i64[0];
      v10 = _mm_cvtsi128_si32(_mm_srli_si128(v34, 12));
      LODWORD(v31) = v10;
      if ( v10 == 1 )
      {
        v11 = ppunk;
        v12 = (IHM_PER_WINDOW_NOTIFICATION_CONTEXT *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
        message = Msg.message;
        v15 = v12;
        if ( v12 )
        {
          *(_QWORD *)v12 = v9;
          *((_DWORD *)v12 + 2) = message;
          *((_QWORD *)v12 + 2) = this;
          Microsoft::WRL::Details::SafeUnknownIncrementReference((CInputHostLayout *)((char *)this + 156), v13);
          *((_QWORD *)v15 + 3) = v11;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((char *)v15 + 24);
          v31 = v15;
          if ( (int)CInputHostLayout::_EnsureTaskScheduler(this) >= 0 )
          {
            shell::TaskScheduler::AddTask__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___(
              *((_QWORD *)this + 25),
              v16,
              (__int64 *)&v31);
            v15 = v31;
          }
        }
        else
        {
          v15 = 0LL;
        }
        if ( v15 )
        {
          IHM_PER_WINDOW_NOTIFICATION_CONTEXT::~IHM_PER_WINDOW_NOTIFICATION_CONTEXT(v15);
          operator delete(v15);
        }
      }
      else
      {
        AcquireSRWLockExclusive((PSRWLOCK)this + 32);
        v20 = *((_QWORD *)this + 34);
        v9 = 0LL;
        if ( v20 )
        {
          v25 = 8 * v20;
          if ( !is_mul_ok(v20, 8uLL) )
            v25 = -1LL;
          v9 = operator new[](v25, (const struct std::nothrow_t *)&std::nothrow);
          if ( v9 )
          {
            v8 = 0;
            for ( i = 0LL; i < v20; ++i )
            {
              v27 = *(_QWORD *)(*((_QWORD *)this + 33) + 8 * i);
              v9[i] = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v27 + 24LL))(v27);
            }
          }
          else
          {
            v8 = -2147467259;
          }
        }
        ReleaseSRWLockExclusive((PSRWLOCK)this + 32);
        message = Msg.message;
        if ( v8 >= 0 )
        {
          for ( j = 0LL; j < v20; ++j )
          {
            v33 = ppunk;
            v32 = (_DWORD *)v9[j];
            v23 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
            if ( v23 )
            {
              *(_QWORD *)v23 = v32;
              v23[2] = message;
              *((_QWORD *)v23 + 2) = this;
              if ( this )
                Microsoft::WRL::Details::SafeUnknownIncrementReference((CInputHostLayout *)((char *)this + 156), v22);
              *((_QWORD *)v23 + 3) = v33;
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v23 + 6);
              v32 = v23;
              if ( (int)CInputHostLayout::_EnsureTaskScheduler(this) >= 0 )
              {
                shell::TaskScheduler::AddTask__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___(
                  *((_QWORD *)this + 25),
                  v24,
                  (__int64 *)&v32);
                v23 = v32;
              }
            }
            else
            {
              v23 = 0LL;
            }
            if ( v23 )
            {
              IHM_PER_WINDOW_NOTIFICATION_CONTEXT::~IHM_PER_WINDOW_NOTIFICATION_CONTEXT((IHM_PER_WINDOW_NOTIFICATION_CONTEXT *)v23);
              operator delete(v23);
            }
          }
        }
        operator delete(v9);
        v10 = (int)v31;
        LODWORD(v9) = v34.m128i_i32[0];
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppunk);
      while ( pcRef > 0 )
      {
        memset(&Msg, 0, sizeof(Msg));
        GetMessageW(&Msg, HWND_MESSAGE|0x2LL, 0, 0);
      }
      if ( message == 1 )
      {
        if ( v10 == 1 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0pdddd_EventWriteTransfer(
              v17,
              (unsigned int)&ImmersiveShell_InputHost_Showing_Stop,
              (_DWORD)v9,
              _mm_cvtsi128_si32(v37),
              _mm_cvtsi128_si32(_mm_srli_si128(v37, 4)),
              _mm_cvtsi128_si32(_mm_srli_si128(v37, 8)),
              _mm_cvtsi128_si32(_mm_srli_si128(v37, 12)));
          v28 = 15LL;
        }
        else
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McGenEventWrite_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &ImmersiveShell_InputHost_Hiding_Stop,
              v18,
              1LL,
              &v37);
          v28 = 17LL;
        }
        DwmpEndTransitionRequest(v28);
      }
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppunk);
  }
  return (unsigned int)v8;
}
