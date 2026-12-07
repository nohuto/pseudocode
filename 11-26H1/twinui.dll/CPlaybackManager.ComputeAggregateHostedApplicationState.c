/*
 * XREFs of ?ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CHANGED@@PEAW43@PEA_N@Z
 * Callers:
 *     ?ApplicationChanged@CPlaybackManager@@UEAAJPEBG_KPEAUHWND__@@W4HOSTED_APP_CHANGED@@@Z
 * Callees:
 *     ??$_Create@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@$$V@?$_SharedAlloc@UHostedAppContext@CPlaybackManager@@V?$allocator@H@utl@@$0A@@utl@@QEAA?AV?$shared_ptr@UHostedAppContext@CPlaybackManager@@@1@XZ
 *     ??$_DeleteNode@U?$_SlistNode@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@@utl@@@?$_ContainerBase@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@V?$allocator@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@@2@@utl@@IEAAXPEAU?$_SlistNode@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@@1@@Z
 *     ??$_EraseImpl@PEAUHWND__@@@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAA_KAEBQEAUHWND__@@@Z
 *     ??$emplace_after@AEBV?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@$0A@@?$forward_list@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@V?$allocator@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@@2@@utl@@QEAA?AV?$_SlistIt@U?$_SlistNode@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@@utl@@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@2@@1@V?$_SlistConstIt@U?$_SlistNode@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@@utl@@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@2@@1@AEBV?$shared_ptr@UHostedAppContext@CPlaybackManager@@@1@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??4?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_AllocBuckets@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAAPEAU?$_HashBucket@PEAUHWND__@@@2@_K@Z
 *     ?_DecStrong@_RefCountBase@utl@@QEAAXXZ
 *     ?_InitBuckets@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAAXXZ
 *     ?_Rehash@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAA_NE@Z
 *     ?Initialize@HostedAppContext@CPlaybackManager@@QEAAJPEBG_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryFindContextForHostedApp@CPlaybackManager@@AEAA?AV?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@PEBG_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 CPlaybackManager::ComputeAggregateHostedApplicationState(__int64 a1, const WCHAR *a2, void *a3, ...)
{
  int v3; // esi
  __int64 v6; // r13
  _QWORD *i; // rbx
  __int64 v8; // r8
  volatile signed __int32 *v9; // rdi
  int v10; // eax
  void *v11; // rcx
  unsigned int v12; // ebx
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rdx
  utl::_RefCountBase *v17; // rdx
  bool *v18; // rax
  bool v19; // cl
  utl::_RefCountBase *v20; // rax
  utl::_RefCountBase *v21; // rcx
  int v22; // esi
  utl::_RefCountBase *v23; // r9
  __int64 v24; // r10
  unsigned __int64 v25; // rdx
  char v26; // cl
  _QWORD *v27; // r8
  _QWORD *v28; // rcx
  char *v29; // r13
  unsigned __int64 v30; // rdx
  unsigned __int64 v31; // r14
  __int64 v32; // rcx
  _QWORD *v33; // rbx
  char v34; // al
  _QWORD *v35; // rax
  _QWORD *v36; // rdi
  __int64 v37; // rdx
  _QWORD *v38; // rax
  char v39; // cl
  utl::_RefCountBase *v40; // r9
  __int64 v41; // r10
  unsigned __int64 v42; // rdx
  char v43; // cl
  _QWORD *v44; // r8
  _QWORD *v45; // rcx
  char *v46; // r13
  unsigned __int64 v47; // rdx
  unsigned __int64 v48; // r14
  __int64 v49; // rcx
  _QWORD *v50; // rbx
  char v51; // al
  _QWORD *v52; // rax
  _QWORD *v53; // rdi
  __int64 v54; // rsi
  _QWORD *v55; // rax
  char v56; // cl
  utl::_RefCountBase *v57; // rdx
  bool *v58; // rax
  bool v59; // cl
  _QWORD *v60; // rax
  _QWORD *v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rdx
  __int64 v65; // rcx
  _QWORD *v66; // rax
  _QWORD *v67; // rax
  __int64 v68; // rsi
  _QWORD *v69; // rcx
  __int64 v70; // rdx
  __int64 v71; // rcx
  _QWORD *v72; // rax
  _QWORD *v73; // rcx
  _QWORD *v74; // rcx
  void *v75; // rax
  void *v76; // rax
  __int64 *ContextForHostedApp; // rax
  volatile signed __int32 *v78; // rbx
  volatile signed __int32 *v79; // rsi
  volatile signed __int32 *v80; // rbx
  __int64 *v81; // rbx
  __int64 *v82; // rax
  __int64 v83; // rcx
  __int64 *v84; // rdx
  unsigned __int64 v85; // [rsp+30h] [rbp-40h]
  void *v86[2]; // [rsp+38h] [rbp-38h] BYREF
  utl::_RefCountBase *v87[2]; // [rsp+48h] [rbp-28h] BYREF
  CPlaybackManager::HostedAppContext *v88; // [rsp+58h] [rbp-18h] BYREF
  utl::_RefCountBase *v89; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  unsigned __int64 v92; // [rsp+C8h] [rbp+58h] BYREF
  va_list va; // [rsp+C8h] [rbp+58h]
  __int64 v94; // [rsp+D0h] [rbp+60h]
  _DWORD *v95; // [rsp+D8h] [rbp+68h]
  bool *v96; // [rsp+E0h] [rbp+70h]
  va_list va1; // [rsp+E8h] [rbp+78h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v92 = va_arg(va1, _QWORD);
  v94 = va_arg(va1, _QWORD);
  v95 = va_arg(va1, _DWORD *);
  v96 = va_arg(va1, bool *);
  v3 = v94;
  v85 = v92;
  v6 = a1;
  *(_OWORD *)v87 = 0LL;
  if ( (unsigned int)(v94 - 2) > 1 )
  {
    if ( (_DWORD)v94 != 1 )
    {
      goto LABEL_25;
    }
    ContextForHostedApp = CPlaybackManager::TryFindContextForHostedApp(a1, &v88, a2, (__int64)a3);
    utl::shared_ptr<CPlaybackManager::HostedAppContext>::operator=(v87, ContextForHostedApp);
    v78 = (volatile signed __int32 *)v89;
    if ( v89 )
    {
      if ( *((_QWORD *)v89 + 1) == 0x100000001LL )
      {
        (**(void (__fastcall ***)(utl::_RefCountBase *))v89)(v89);
      }
      else
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v89 + 2, 0xFFFFFFFF) != 1 )
        {
          goto LABEL_136;
        }
        (**(void (__fastcall ***)(volatile signed __int32 *))v78)(v78);
        if ( *((_DWORD *)v78 + 3) != 1 && _InterlockedExchangeAdd(v78 + 3, 0xFFFFFFFF) != 1 )
        {
          goto LABEL_136;
        }
      }
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v78 + 8LL))(v78);
    }
LABEL_136:
    if ( v87[0] )
    {
      utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_EraseImpl<HWND__ *>(
        (__int64)v87[0] + 16,
        (__int64 *)va);
      utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_EraseImpl<HWND__ *>(
        (__int64)v87[0] + 56,
        (__int64 *)va);
LABEL_77:
      if ( v87[0] )
      {
        v57 = v87[0];
        if ( *((utl::_RefCountBase **)v87[0] + 2) == (utl::_RefCountBase *)((char *)v87[0] + 16) )
        {
          v17 = v87[0];
          if ( *((utl::_RefCountBase **)v87[0] + 7) == (utl::_RefCountBase *)((char *)v87[0] + 56) )
          {
            *v95 = 1;
            v81 = (__int64 *)(v6 + 312);
            *v96 = *((_DWORD *)v87[0] + 24) != 1;
            while ( 1 )
            {
              v82 = (__int64 *)*v81;
              if ( *v81 == -1 )
              {
                break;
              }
              if ( (utl::_RefCountBase *)v82[1] == v87[0] )
              {
                v83 = *v82;
                v84 = (__int64 *)*v81;
                *v81 = *v82;
                utl::_ContainerBase<utl::shared_ptr<CPlaybackManager::HostedAppContext>,utl::allocator<utl::shared_ptr<CPlaybackManager::HostedAppContext>>>::_DeleteNode<utl::_SlistNode<utl::shared_ptr<CPlaybackManager::HostedAppContext>>>(
                  v83,
                  v84);
              }
              else
              {
                v81 = (__int64 *)*v81;
              }
            }
          }
          else
          {
            *v95 = 3;
            v18 = v96;
            v19 = *((_DWORD *)v17 + 24) != 3;
            *((_DWORD *)v17 + 24) = 3;
            *v18 = v19;
          }
        }
        else
        {
          *v95 = 2;
          v58 = v96;
          v59 = *((_DWORD *)v57 + 24) != 2;
          *((_DWORD *)v57 + 24) = 2;
          *v58 = v59;
        }
LABEL_28:
        if ( v87[1] )
        {
          utl::_RefCountBase::_DecStrong(v87[1]);
        }
        return 0LL;
      }
    }
LABEL_25:
    *v95 = 1;
    *v96 = 0;
    goto LABEL_28;
  }
  for ( i = *(_QWORD **)(a1 + 312); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)-1LL )
    {
      v9 = 0LL;
      goto LABEL_8;
    }
    v8 = i[1];
    if ( *(void **)(v8 + 8) == a3 && CompareStringOrdinal(a2, -1, *(LPCWCH *)v8, -1, 1) == 2 )
    {
      break;
    }
  }
  v9 = (volatile signed __int32 *)i[2];
  v20 = (utl::_RefCountBase *)i[1];
  if ( v9 )
  {
    _InterlockedIncrement(v9 + 2);
  }
  if ( v20 )
  {
    v21 = v87[1];
    v87[0] = v20;
    v87[1] = (utl::_RefCountBase *)v9;
    if ( !v21 )
    {
      goto LABEL_35;
    }
LABEL_43:
    utl::_RefCountBase::_DecStrong(v21);
    goto LABEL_35;
  }
LABEL_8:
  v86[0] = 0LL;
  utl::_SharedAlloc<CPlaybackManager::HostedAppContext,utl::allocator<int>,0>::_Create<utl::shared_ptr<CPlaybackManager::HostedAppContext>,>(
    (__int64 *)v86,
    &v88);
  if ( v86[0] )
  {
    operator delete(v86[0], (const struct std::nothrow_t *)&std::nothrow);
  }
  if ( !v88 )
  {
    v12 = -2147024882;
    v14 = 414LL;
    v13 = 2147942414LL;
    goto LABEL_13;
  }
  v10 = CPlaybackManager::HostedAppContext::Initialize((void **)v88, a2, a3);
  v12 = v10;
  if ( v10 < 0 )
  {
    v13 = (unsigned int)v10;
    v14 = 415LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"shell\\twinui\\playbackmanager\\playbackmanager.cpp",
      (const char *)v13);
    if ( v89 )
    {
      utl::_RefCountBase::_DecStrong(v89);
    }
    if ( v9 )
    {
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v9);
    }
    goto LABEL_17;
  }
  if ( *utl::forward_list<utl::shared_ptr<CPlaybackManager::HostedAppContext>,utl::allocator<utl::shared_ptr<CPlaybackManager::HostedAppContext>>>::emplace_after<utl::shared_ptr<CPlaybackManager::HostedAppContext> const &,0>(
          v11,
          v86,
          (_QWORD *)(v6 + 312),
          (__int64 *)&v88) )
  {
    utl::shared_ptr<CPlaybackManager::HostedAppContext>::operator=(v87, (__int64 *)&v88);
    v80 = (volatile signed __int32 *)v89;
    if ( !v89 )
    {
      goto LABEL_127;
    }
    if ( *((_QWORD *)v89 + 1) == 0x100000001LL )
    {
      (**(void (__fastcall ***)(utl::_RefCountBase *))v89)(v89);
    }
    else if ( _InterlockedExchangeAdd((volatile signed __int32 *)v89 + 2, 0xFFFFFFFF) != 1
           || ((**(void (__fastcall ***)(volatile signed __int32 *))v80)(v80), *((_DWORD *)v80 + 3) != 1)
           && _InterlockedExchangeAdd(v80 + 3, 0xFFFFFFFF) != 1 )
    {
LABEL_127:
      if ( v9 )
      {
        v21 = (utl::_RefCountBase *)v9;
        goto LABEL_43;
      }
LABEL_35:
      v22 = v3 - 2;
      if ( v22 )
      {
        if ( v22 != 1 )
        {
          goto LABEL_77;
        }
        v23 = v87[0];
        v24 = *((_QWORD *)v87[0] + 4);
        if ( v24 )
        {
          v25 = (0xC4CEB9FE1A85EC53uLL
               * ((0xFF51AFD7ED558CCDuLL * (v85 ^ (v85 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (v85 ^ (v85 >> 33))) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * (v85 ^ (v85 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (v85 ^ (v85 >> 33))) >> 33))) >> 33);
          v26 = *((_BYTE *)v87[0] + 48);
          v27 = *(_QWORD **)(v24 + 16 * (v25 & ((8LL << v26) - 1)));
          if ( v27 )
          {
            v28 = **(_QWORD ***)(v24 + 16 * (v25 & ((8LL << v26) - 1)) + 8);
            while ( v27 != v28 )
            {
              if ( v27[2] >= v25 )
              {
                if ( v27[2] > v25 )
                {
                  break;
                }
                if ( v85 == v27[3] )
                {
                  if ( v27 )
                  {
                    v60 = (_QWORD *)*v27;
                    v61 = (_QWORD *)v27[1];
                    v62 = (8LL << *((_BYTE *)v87[0] + 48)) - 1;
                    *v61 = *v27;
                    v60[1] = v61;
                    v63 = v62 & v27[2];
                    v64 = *((_QWORD *)v23 + 4);
                    v65 = 2 * v63;
                    if ( *(_QWORD **)(v64 + 8 * v65) == v27 )
                    {
                      if ( *(_QWORD **)(v64 + 8 * v65 + 8) == v27 )
                      {
                        *(_QWORD *)(v64 + 8 * v65 + 8) = 0LL;
                        v66 = 0LL;
                      }
                      else
                      {
                        v66 = (_QWORD *)*v27;
                      }
                      *(_QWORD *)(v64 + 8 * v65) = v66;
                    }
                    else if ( *(_QWORD **)(v64 + 8 * v65 + 8) == v27 )
                    {
                      *(_QWORD *)(v64 + 8 * v65 + 8) = v27[1];
                    }
                    --*((_QWORD *)v23 + 5);
                    operator delete(v27, (const struct std::nothrow_t *)&std::nothrow);
                  }
                  break;
                }
              }
              v27 = (_QWORD *)*v27;
            }
          }
        }
        v46 = (char *)v87[0] + 56;
        v47 = 8LL << *((_BYTE *)v87[0] + 88);
        v48 = (0xC4CEB9FE1A85EC53uLL
             * ((0xFF51AFD7ED558CCDuLL * (v85 ^ (v85 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (v85 ^ (v85 >> 33))) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * (v85 ^ (v85 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (v85 ^ (v85 >> 33))) >> 33))) >> 33);
        v49 = *((_QWORD *)v87[0] + 9);
        if ( v49 )
        {
          if ( *(_QWORD *)(v49 + 16 * (v48 & (v47 - 1))) )
          {
            v50 = *(_QWORD **)(v49 + 16 * (v48 & (v47 - 1)));
            v73 = **(_QWORD ***)(v49 + 16 * (v48 & (v47 - 1)) + 8);
            while ( v50 != v73 )
            {
              if ( v50[2] >= v48 )
              {
                if ( v50[2] > v48 )
                {
                  break;
                }
                if ( v85 == v50[3] )
                {
                  v51 = 2;
                  goto LABEL_67;
                }
              }
              v50 = (_QWORD *)*v50;
            }
          }
          else
          {
            v50 = 0LL;
          }
          v51 = 0;
        }
        else
        {
          v75 = utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_AllocBuckets(
                  0LL,
                  v47);
          *((_QWORD *)v46 + 2) = v75;
          if ( v75 )
          {
            utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_InitBuckets((__int64)v46);
            v51 = 0;
            v50 = 0LL;
          }
          else
          {
            v50 = 0LL;
            v51 = 1;
          }
        }
LABEL_67:
        if ( v51 )
        {
LABEL_75:
          if ( v50 )
          {
LABEL_76:
            v6 = a1;
            goto LABEL_77;
          }
          goto LABEL_18;
        }
        v52 = operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
        v53 = v52;
        if ( !v52 )
        {
LABEL_18:
          v15 = 447LL;
LABEL_19:
          v12 = -2147024882;
          goto LABEL_20;
        }
        v52[3] = v85;
        v54 = *((_QWORD *)v46 + 2) + 16 * (v48 & ((8LL << v46[32]) - 1));
        if ( v50 )
        {
          if ( *(_QWORD **)v54 == v50 )
          {
            *(_QWORD *)v54 = v52;
            goto LABEL_72;
          }
          if ( **(_QWORD ***)(v54 + 8) != v50 )
          {
            goto LABEL_72;
          }
        }
        else
        {
          *(_QWORD *)v54 = v52;
          v50 = v46;
        }
        *(_QWORD *)(v54 + 8) = v52;
LABEL_72:
        v52[2] = v48;
        v55 = (_QWORD *)v50[1];
        v53[1] = v55;
        *v53 = v50;
        *v55 = v53;
        v50[1] = v53;
        ++*((_QWORD *)v46 + 3);
        v56 = v46[32];
        if ( (unsigned __int64)(unsigned __int8)v46[33] < *((_QWORD *)v46 + 3) >> v56 )
        {
          utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_Rehash(
            (__int64)v46,
            v56 + 1);
        }
        v50 = v53;
        goto LABEL_75;
      }
      v29 = (char *)v87[0] + 16;
      v30 = 8LL << *((_BYTE *)v87[0] + 48);
      v31 = (0xC4CEB9FE1A85EC53uLL
           * ((0xFF51AFD7ED558CCDuLL * (v85 ^ (v85 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (v85 ^ (v85 >> 33))) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * (v85 ^ (v85 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (v85 ^ (v85 >> 33))) >> 33))) >> 33);
      v32 = *((_QWORD *)v87[0] + 4);
      if ( v32 )
      {
        if ( *(_QWORD *)(v32 + 16 * (v31 & (v30 - 1))) )
        {
          v33 = *(_QWORD **)(v32 + 16 * (v31 & (v30 - 1)));
          v74 = **(_QWORD ***)(v32 + 16 * (v31 & (v30 - 1)) + 8);
          while ( v33 != v74 )
          {
            if ( v33[2] >= v31 )
            {
              if ( v33[2] > v31 )
              {
                break;
              }
              if ( v85 == v33[3] )
              {
                v34 = 2;
                goto LABEL_48;
              }
            }
            v33 = (_QWORD *)*v33;
          }
        }
        else
        {
          v33 = 0LL;
        }
        v34 = 0;
      }
      else
      {
        v76 = utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_AllocBuckets(
                0LL,
                v30);
        *((_QWORD *)v29 + 2) = v76;
        if ( v76 )
        {
          utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_InitBuckets((__int64)v29);
          v34 = 0;
          v33 = 0LL;
        }
        else
        {
          v33 = 0LL;
          v34 = 1;
        }
      }
LABEL_48:
      if ( v34 )
      {
        goto LABEL_56;
      }
      v35 = operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
      v36 = v35;
      if ( !v35 )
      {
LABEL_96:
        v15 = 440LL;
        goto LABEL_19;
      }
      v35[3] = v85;
      v37 = *((_QWORD *)v29 + 2) + 16 * (v31 & ((8LL << v29[32]) - 1));
      if ( v33 )
      {
        if ( *(_QWORD **)v37 == v33 )
        {
          *(_QWORD *)v37 = v35;
          goto LABEL_53;
        }
        if ( **(_QWORD ***)(v37 + 8) != v33 )
        {
          goto LABEL_53;
        }
      }
      else
      {
        *(_QWORD *)v37 = v35;
        v33 = v29;
      }
      *(_QWORD *)(v37 + 8) = v35;
LABEL_53:
      v35[2] = v31;
      v38 = (_QWORD *)v33[1];
      v36[1] = v38;
      *v36 = v33;
      *v38 = v36;
      v33[1] = v36;
      ++*((_QWORD *)v29 + 3);
      v39 = v29[32];
      if ( (unsigned __int64)(unsigned __int8)v29[33] < *((_QWORD *)v29 + 3) >> v39 )
      {
        utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_Rehash(
          (__int64)v29,
          v39 + 1);
      }
      v33 = v36;
LABEL_56:
      if ( v33 )
      {
        v40 = v87[0];
        v41 = *((_QWORD *)v87[0] + 9);
        if ( v41 )
        {
          v42 = (0xC4CEB9FE1A85EC53uLL
               * ((0xFF51AFD7ED558CCDuLL * (v85 ^ (v85 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (v85 ^ (v85 >> 33))) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * (v85 ^ (v85 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (v85 ^ (v85 >> 33))) >> 33))) >> 33);
          v43 = *((_BYTE *)v87[0] + 88);
          v44 = *(_QWORD **)(v41 + 16 * (v42 & ((8LL << v43) - 1)));
          if ( v44 )
          {
            v45 = **(_QWORD ***)(v41 + 16 * (v42 & ((8LL << v43) - 1)) + 8);
            while ( v44 != v45 )
            {
              if ( v44[2] >= v42 )
              {
                if ( v44[2] > v42 )
                {
                  goto LABEL_76;
                }
                if ( v85 == v44[3] )
                {
                  if ( v44 )
                  {
                    v67 = (_QWORD *)*v44;
                    v68 = 8LL << *((_BYTE *)v87[0] + 88);
                    v69 = (_QWORD *)v44[1];
                    *v69 = *v44;
                    v67[1] = v69;
                    v70 = *((_QWORD *)v40 + 9);
                    v71 = 2 * ((v68 - 1) & v44[2]);
                    if ( *(_QWORD **)(v70 + 16 * ((v68 - 1) & v44[2])) == v44 )
                    {
                      if ( *(_QWORD **)(v70 + 16 * ((v68 - 1) & v44[2]) + 8) == v44 )
                      {
                        *(_QWORD *)(v70 + 16 * ((v68 - 1) & v44[2]) + 8) = 0LL;
                        v72 = 0LL;
                      }
                      else
                      {
                        v72 = (_QWORD *)*v44;
                      }
                      *(_QWORD *)(v70 + 8 * v71) = v72;
                    }
                    else if ( *(_QWORD **)(v70 + 16 * ((v68 - 1) & v44[2]) + 8) == v44 )
                    {
                      *(_QWORD *)(v70 + 16 * ((v68 - 1) & v44[2]) + 8) = v44[1];
                    }
                    --*((_QWORD *)v40 + 10);
                    operator delete(v44, (const struct std::nothrow_t *)&std::nothrow);
                  }
                  goto LABEL_76;
                }
              }
              v44 = (_QWORD *)*v44;
            }
          }
        }
        goto LABEL_76;
      }
      goto LABEL_96;
    }
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v80 + 8LL))(v80);
    goto LABEL_127;
  }
  v12 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    416LL,
    (__int64)"shell\\twinui\\playbackmanager\\playbackmanager.cpp",
    (const char *)0x8007000ELL);
  v79 = (volatile signed __int32 *)v89;
  if ( !v89 )
  {
    goto LABEL_146;
  }
  if ( *((_QWORD *)v89 + 1) == 0x100000001LL )
  {
    (**(void (__fastcall ***)(utl::_RefCountBase *))v89)(v89);
LABEL_145:
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v79 + 8LL))(v79);
    goto LABEL_146;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v89 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v79)(v79);
    if ( *((_DWORD *)v79 + 3) == 1 || _InterlockedExchangeAdd(v79 + 3, 0xFFFFFFFF) == 1 )
    {
      goto LABEL_145;
    }
  }
LABEL_146:
  if ( v9 )
  {
    if ( *((_QWORD *)v9 + 1) == 0x100000001LL )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
    }
    else
    {
      if ( _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) != 1 )
      {
        goto LABEL_17;
      }
      (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
      if ( *((_DWORD *)v9 + 3) != 1 && _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) != 1 )
      {
        goto LABEL_17;
      }
    }
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
  }
LABEL_17:
  v15 = 434LL;
LABEL_20:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v15,
    (__int64)"shell\\twinui\\playbackmanager\\playbackmanager.cpp",
    (const char *)v12);
  if ( v87[1] )
  {
    utl::_RefCountBase::_DecStrong(v87[1]);
  }
  return v12;
}
