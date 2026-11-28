/*
 * XREFs of ?ApplicationChanged@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180054C90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportAppInteractivityChange@CPlaybackManager@@AEAAJPEBG_KW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@@Z @ 0x1800552D8 (-ReportAppInteractivityChange@CPlaybackManager@@AEAAJPEBG_KW4__MIDL___MIDL_itf_playbackmanagerrp.c)
 *     _lambda_c785ec2fede345fb65fc7503a339b520_::operator() @ 0x180056A2C (_lambda_c785ec2fede345fb65fc7503a339b520_--operator().c)
 *     ?IsSessionIdle@CPlaybackManager@@AEAAHXZ @ 0x1800BD760 (-IsSessionIdle@CPlaybackManager@@AEAAHXZ.c)
 *     ??0_lambda_69cb6301faf848a42c2f525668ff57c4_@@QEAA@PEAV?$SimpleVectorView@PEAUIUnknown@@V?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAI1AEAPEAPEAUIUnknown@@AEAPEAI@Z @ 0x1801A487C (--0_lambda_69cb6301faf848a42c2f525668ff57c4_@@QEAA@PEAV-$SimpleVectorView@PEAUIUnknown@@V-$Vecto.c)
 *     _lambda_2e05f4b5582b515c2c6be785142243e4_::operator() @ 0x1802C49E0 (_lambda_2e05f4b5582b515c2c6be785142243e4_--operator().c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPlaybackManager::ApplicationChanged(
        _RTL_CRITICAL_SECTION *a1,
        __int64 (__fastcall ***a2)(__int64, GUID *, __int64 *),
        int a3)
{
  unsigned int v3; // r14d
  unsigned __int64 i; // rax
  CPlaybackManager *p_LockSemaphore; // r12
  _RTL_CRITICAL_SECTION *v8; // rdi
  __int64 (__fastcall **v9)(__int64, GUID *, __int64 *); // rax
  __int64 (__fastcall *v10)(__int64, GUID *, __int64 *); // rbx
  __int64 v11; // rcx
  _RTL_CRITICAL_SECTION *v12; // rcx
  unsigned __int64 k; // rax
  int v15; // edi
  _RTL_CRITICAL_SECTION *v16; // rsi
  __int64 (__fastcall ***LockSemaphore)(_QWORD, GUID *, __int64 *); // rsi
  __int64 v18; // r15
  __int64 (__fastcall *v19)(_QWORD, GUID *, __int64 *); // rbx
  int v20; // ebx
  __int64 v21; // rcx
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, __int64, __int64 *); // rsi
  unsigned int j; // r15d
  __int64 v25; // rcx
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, _QWORD, GUID *, __int64 *); // rsi
  __int64 v28; // rcx
  __int64 (__fastcall **v29)(__int64, GUID *, __int64 *); // rax
  __int64 (__fastcall *v30)(__int64, GUID *, __int64 *); // rbx
  __int64 v31; // rax
  int v32; // [rsp+38h] [rbp-49h] BYREF
  __int64 v33; // [rsp+40h] [rbp-41h] BYREF
  __int64 v34; // [rsp+48h] [rbp-39h] BYREF
  __int64 v35; // [rsp+50h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-29h] BYREF
  unsigned int v37; // [rsp+60h] [rbp-21h] BYREF
  int v38; // [rsp+64h] [rbp-1Dh] BYREF
  int v39; // [rsp+68h] [rbp-19h] BYREF
  int v40; // [rsp+6Ch] [rbp-15h] BYREF
  __int64 v41; // [rsp+70h] [rbp-11h] BYREF
  int v42; // [rsp+78h] [rbp-9h] BYREF
  __int64 v43; // [rsp+80h] [rbp-1h] BYREF
  _QWORD v44[6]; // [rsp+88h] [rbp+7h] BYREF
  int v45; // [rsp+F8h] [rbp+77h] BYREF

  v45 = a3;
  v43 = -1LL;
  v3 = 1;
  pv = 0LL;
  v32 = 1;
  for ( i = 0LL; i < 0x10; i += 4LL )
  {
    if ( *(_DWORD *)((char *)&unk_180422360 + i) == a3 )
    {
      p_LockSemaphore = (CPlaybackManager *)&a1[-4].LockSemaphore;
      if ( LOBYTE(a1[4].LockCount) )
      {
        v8 = a1 + 3;
        EnterCriticalSection(a1 + 3);
        v32 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *), LPVOID *))(*a2)[4])(
                a2,
                &pv);
        if ( v32 >= 0 )
        {
          v9 = *a2;
          v33 = 0LL;
          v10 = *v9;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
          v32 = v10((__int64)a2, &GUID_b00297dd_eb90_48c8_99c0_f0b2d68213d3, &v33);
          if ( v32 >= 0 )
          {
            v32 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v33 + 24LL))(v33, &v43);
            if ( v32 >= 0 )
            {
              LockSemaphore = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a1[1].LockSemaphore;
              v18 = v43;
              v44[0] = &v39;
              v44[1] = &v40;
              v44[2] = &v42;
              v44[3] = &v38;
              v39 = 0;
              v40 = 0;
              v42 = 0;
              v38 = 0;
              if ( LockSemaphore )
              {
                v34 = 0LL;
                v19 = **LockSemaphore;
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v34);
                v20 = v19(LockSemaphore, &GUID_6ab2f0e6_cf78_4445_80dd_201879cf4c70, &v34);
                if ( v20 >= 0 )
                {
                  v22 = v34;
                  v35 = 0LL;
                  v23 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v34 + 24LL);
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v35);
                  v20 = v23(v22, v18, &v35);
                  if ( v20 >= 0 )
                  {
                    v37 = 0;
                    v20 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v35 + 24LL))(v35, &v37);
                    for ( j = 0; v20 >= 0; ++j )
                    {
                      if ( j >= v37 )
                        break;
                      v26 = v35;
                      v41 = 0LL;
                      v27 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v35 + 32LL);
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v41);
                      v20 = v27(v26, j, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &v41);
                      if ( v20 >= 0 )
                        v20 = lambda_c785ec2fede345fb65fc7503a339b520_::operator()(v44, v41);
                      v28 = v41;
                      if ( v41 )
                      {
                        v41 = 0LL;
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
                      }
                    }
                  }
                  v25 = v35;
                  if ( v35 )
                  {
                    v35 = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
                  }
                }
                v21 = v34;
                if ( v34 )
                {
                  v34 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
                }
                v32 = v20;
                if ( v20 >= 0 )
                {
                  if ( v45 == 6 && v39 || v45 == 14 && v38 || v45 == 5 && v38 )
                  {
                    v20 = -2147467260;
                    v32 = -2147467260;
                  }
                  if ( v20 >= 0 )
                  {
                    if ( v45 != 5 && v45 != 6 )
                    {
                      if ( v45 == 13 )
                      {
                        v3 = 0;
                      }
                      else if ( v40 && v45 == 14 )
                      {
                        v3 = 2 - ((unsigned int)CPlaybackManager::IsSessionIdle(p_LockSemaphore) != 0);
                      }
                    }
                    v32 = CPlaybackManager::ReportAppInteractivityChange(p_LockSemaphore, pv, v43, v3);
                  }
                }
              }
              else
              {
                v32 = -2147023728;
              }
            }
          }
          CoTaskMemFree(pv);
          v11 = v33;
          if ( v33 )
          {
            v33 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          }
        }
        if ( v8 )
        {
          v12 = v8;
LABEL_13:
          LeaveCriticalSection(v12);
        }
        return (unsigned int)v32;
      }
      break;
    }
  }
  for ( k = 0LL; k < 8; k += 4LL )
  {
    if ( *(_DWORD *)((char *)&unk_180422FF8 + k) == a3 )
    {
      v15 = (_DWORD)a1 - 136;
      if ( LOBYTE(a1[4].LockCount) )
      {
        v16 = a1 + 3;
        EnterCriticalSection(a1 + 3);
        v32 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *), LPVOID *))(*a2)[4])(
                a2,
                &pv);
        if ( v32 >= 0 )
        {
          v29 = *a2;
          v33 = 0LL;
          v30 = *v29;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
          v32 = v30((__int64)a2, &GUID_b00297dd_eb90_48c8_99c0_f0b2d68213d3, &v33);
          if ( v32 >= 0 )
          {
            v34 = 0LL;
            v32 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v33 + 24LL))(v33, &v34);
            if ( v32 >= 0 )
            {
              if ( v45 == 11 || v45 == 16 )
              {
                v31 = _lambda_69cb6301faf848a42c2f525668ff57c4_::_lambda_69cb6301faf848a42c2f525668ff57c4_(
                        (unsigned int)v44,
                        (unsigned int)&v32,
                        v15,
                        (unsigned int)&pv,
                        (__int64)&v34,
                        (__int64)&v45);
                lambda_2e05f4b5582b515c2c6be785142243e4_::operator()(v31);
              }
              CoTaskMemFree(pv);
            }
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
        }
        if ( v16 )
        {
          v12 = v16;
          goto LABEL_13;
        }
      }
      return (unsigned int)v32;
    }
  }
  return (unsigned int)v32;
}
