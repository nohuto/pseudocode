/*
 * XREFs of ?ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CHANGED@@PEAW43@PEA_N@Z @ 0x18005DF58
 * Callers:
 *     ?ApplicationChanged@CPlaybackManager@@UEAAJPEBG_KPEAUHWND__@@W4HOSTED_APP_CHANGED@@@Z @ 0x18005DB90 (-ApplicationChanged@CPlaybackManager@@UEAAJPEBG_KPEAUHWND__@@W4HOSTED_APP_CHANGED@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005DB44 (--4-$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_DecStrong@_RefCountBase@utl@@QEAAXXZ @ 0x18005EAD4 (-_DecStrong@_RefCountBase@utl@@QEAAXXZ.c)
 *     ??$_Create@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@$$V@?$_SharedAlloc@UHostedAppContext@CPlaybackManager@@V?$allocator@H@utl@@$0A@@utl@@QEAA?AV?$shared_ptr@UHostedAppContext@CPlaybackManager@@@1@XZ @ 0x18005EBF4 (--$_Create@V-$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@$$V@-$_SharedAlloc@UHostedApp.c)
 *     ?Initialize@HostedAppContext@CPlaybackManager@@QEAAJPEBG_K@Z @ 0x18005EC98 (-Initialize@HostedAppContext@CPlaybackManager@@QEAAJPEBG_K@Z.c)
 *     ?_AllocBuckets@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAAPEAU?$_HashBucket@PEAUHWND__@@@2@_K@Z @ 0x18005ED04 (-_AllocBuckets@-$_HashTable@PEAUHWND__@@PEAU1@U-$hash@PEAUHWND__@@@utl@@U-$equal_to@PEAUHWND__@@.c)
 *     ?_InitBuckets@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAAXXZ @ 0x18005ED34 (-_InitBuckets@-$_HashTable@PEAUHWND__@@PEAU1@U-$hash@PEAUHWND__@@@utl@@U-$equal_to@PEAUHWND__@@@.c)
 *     ?TryFindContextForHostedApp@CPlaybackManager@@AEAA?AV?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@PEBG_K@Z @ 0x18007E160 (-TryFindContextForHostedApp@CPlaybackManager@@AEAA-AV-$shared_ptr@UHostedAppContext@CPlaybackMan.c)
 *     ??$_EraseImpl@PEAUHWND__@@@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAA_KAEBQEAUHWND__@@@Z @ 0x18008CB5C (--$_EraseImpl@PEAUHWND__@@@-$_HashTable@PEAUHWND__@@PEAU1@U-$hash@PEAUHWND__@@@utl@@U-$equal_to@.c)
 *     ??$emplace_after@AEBV?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@$0A@@?$forward_list@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@V?$allocator@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@@2@@utl@@QEAA?AV?$_SlistIt@U?$_SlistNode@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@@utl@@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@2@@1@V?$_SlistConstIt@U?$_SlistNode@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@@utl@@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@2@@1@AEBV?$shared_ptr@UHostedAppContext@CPlaybackManager@@@1@@Z @ 0x1800B1914 (--$emplace_after@AEBV-$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@$0A@@-$forward_list@.c)
 *     ??$_DeleteNode@U?$_SlistNode@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@@utl@@@?$_ContainerBase@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@V?$allocator@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@@2@@utl@@IEAAXPEAU?$_SlistNode@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@@1@@Z @ 0x1800F1A04 (--$_DeleteNode@U-$_SlistNode@V-$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@@utl@@@-$_C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Rehash@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAA_NE@Z @ 0x1802C51E4 (-_Rehash@-$_HashTable@PEAUHWND__@@PEAU1@U-$hash@PEAUHWND__@@@utl@@U-$equal_to@PEAUHWND__@@@3@V-$.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 CPlaybackManager::ComputeAggregateHostedApplicationState(__int64 a1, const WCHAR *a2, unsigned __int64 a3, ...)
{
  int v3; // esi
  __int64 v6; // r13
  _QWORD *i; // rbx
  __int64 v8; // r8
  volatile signed __int32 *v9; // rdi
  int v10; // eax
  __int64 v11; // rcx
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
  unsigned __int64 v30; // r14
  __int64 v31; // rcx
  _QWORD *v32; // rbx
  char v33; // al
  _QWORD *v34; // rax
  int v35; // ecx
  _QWORD *v36; // rdi
  __int64 v37; // rdx
  _QWORD *v38; // rax
  utl::_RefCountBase *v39; // r9
  __int64 v40; // r10
  unsigned __int64 v41; // rdx
  char v42; // cl
  _QWORD *v43; // r8
  _QWORD *v44; // rcx
  char *v45; // r13
  unsigned __int64 v46; // r14
  __int64 v47; // rcx
  _QWORD *v48; // rbx
  char v49; // al
  _QWORD *v50; // rax
  int v51; // ecx
  _QWORD *v52; // rdi
  __int64 v53; // rsi
  _QWORD *v54; // rax
  utl::_RefCountBase *v55; // rdx
  bool *v56; // rax
  bool v57; // cl
  _QWORD *v58; // rax
  _QWORD *v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // rcx
  _QWORD *v64; // rax
  _QWORD *v65; // rax
  __int64 v66; // rsi
  _QWORD *v67; // rcx
  __int64 v68; // rdx
  __int64 v69; // rcx
  _QWORD *v70; // rax
  _QWORD *v71; // rcx
  _QWORD *v72; // rcx
  __int64 v73; // rax
  __int64 v74; // rax
  __int64 *ContextForHostedApp; // rax
  volatile signed __int32 *v76; // rbx
  volatile signed __int32 *v77; // rsi
  volatile signed __int32 *v78; // rbx
  __int64 *v79; // rbx
  __int64 *v80; // rax
  __int64 v81; // rcx
  __int64 *v82; // rdx
  unsigned __int64 v83; // [rsp+30h] [rbp-40h]
  void *v84[2]; // [rsp+38h] [rbp-38h] BYREF
  utl::_RefCountBase *v85[2]; // [rsp+48h] [rbp-28h] BYREF
  CPlaybackManager::HostedAppContext *v86; // [rsp+58h] [rbp-18h] BYREF
  utl::_RefCountBase *v87; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  unsigned __int64 v90; // [rsp+C8h] [rbp+58h] BYREF
  va_list va; // [rsp+C8h] [rbp+58h]
  __int64 v92; // [rsp+D0h] [rbp+60h]
  _DWORD *v93; // [rsp+D8h] [rbp+68h]
  bool *v94; // [rsp+E0h] [rbp+70h]
  va_list va1; // [rsp+E8h] [rbp+78h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v90 = va_arg(va1, _QWORD);
  v92 = va_arg(va1, _QWORD);
  v93 = va_arg(va1, _DWORD *);
  v94 = va_arg(va1, bool *);
  v3 = v92;
  v83 = v90;
  v6 = a1;
  *(_OWORD *)v85 = 0LL;
  if ( (unsigned int)(v92 - 2) > 1 )
  {
    if ( (_DWORD)v92 != 1 )
      goto LABEL_25;
    ContextForHostedApp = (__int64 *)CPlaybackManager::TryFindContextForHostedApp(a1, &v86, a2, a3);
    utl::shared_ptr<CPlaybackManager::HostedAppContext>::operator=(v85, ContextForHostedApp);
    v76 = (volatile signed __int32 *)v87;
    if ( v87 )
    {
      if ( *((_QWORD *)v87 + 1) == 0x100000001LL )
      {
        (**(void (__fastcall ***)(utl::_RefCountBase *))v87)(v87);
      }
      else
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v87 + 2, 0xFFFFFFFF) != 1 )
          goto LABEL_136;
        (**(void (__fastcall ***)(volatile signed __int32 *))v76)(v76);
        if ( *((_DWORD *)v76 + 3) != 1 && _InterlockedExchangeAdd(v76 + 3, 0xFFFFFFFF) != 1 )
          goto LABEL_136;
      }
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v76 + 8LL))(v76);
    }
LABEL_136:
    if ( v85[0] )
    {
      utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_EraseImpl<HWND__ *>(
        (char *)v85[0] + 16,
        (unsigned __int64 *)va);
      utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_EraseImpl<HWND__ *>(
        (char *)v85[0] + 56,
        (unsigned __int64 *)va);
LABEL_77:
      if ( v85[0] )
      {
        v55 = v85[0];
        if ( *((utl::_RefCountBase **)v85[0] + 2) == (utl::_RefCountBase *)((char *)v85[0] + 16) )
        {
          v17 = v85[0];
          if ( *((utl::_RefCountBase **)v85[0] + 7) == (utl::_RefCountBase *)((char *)v85[0] + 56) )
          {
            *v93 = 1;
            v79 = (__int64 *)(v6 + 312);
            *v94 = *((_DWORD *)v85[0] + 24) != 1;
            while ( 1 )
            {
              v80 = (__int64 *)*v79;
              if ( *v79 == -1 )
                break;
              if ( (utl::_RefCountBase *)v80[1] == v85[0] )
              {
                v81 = *v80;
                v82 = (__int64 *)*v79;
                *v79 = *v80;
                utl::_ContainerBase<utl::shared_ptr<CPlaybackManager::HostedAppContext>,utl::allocator<utl::shared_ptr<CPlaybackManager::HostedAppContext>>>::_DeleteNode<utl::_SlistNode<utl::shared_ptr<CPlaybackManager::HostedAppContext>>>(
                  v81,
                  v82);
              }
              else
              {
                v79 = (__int64 *)*v79;
              }
            }
          }
          else
          {
            *v93 = 3;
            v18 = v94;
            v19 = *((_DWORD *)v17 + 24) != 3;
            *((_DWORD *)v17 + 24) = 3;
            *v18 = v19;
          }
        }
        else
        {
          *v93 = 2;
          v56 = v94;
          v57 = *((_DWORD *)v55 + 24) != 2;
          *((_DWORD *)v55 + 24) = 2;
          *v56 = v57;
        }
LABEL_28:
        if ( v85[1] )
          utl::_RefCountBase::_DecStrong(v85[1]);
        return 0LL;
      }
    }
LABEL_25:
    *v93 = 1;
    *v94 = 0;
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
    if ( *(_QWORD *)(v8 + 8) == a3 && CompareStringOrdinal(a2, -1, *(LPCWCH *)v8, -1, 1) == 2 )
      break;
  }
  v9 = (volatile signed __int32 *)i[2];
  v20 = (utl::_RefCountBase *)i[1];
  if ( v9 )
    _InterlockedIncrement(v9 + 2);
  if ( v20 )
  {
    v21 = v85[1];
    v85[0] = v20;
    v85[1] = (utl::_RefCountBase *)v9;
    if ( !v21 )
      goto LABEL_35;
LABEL_43:
    utl::_RefCountBase::_DecStrong(v21);
    goto LABEL_35;
  }
LABEL_8:
  v84[0] = 0LL;
  utl::_SharedAlloc<CPlaybackManager::HostedAppContext,utl::allocator<int>,0>::_Create<utl::shared_ptr<CPlaybackManager::HostedAppContext>,>(
    v84,
    &v86);
  if ( v84[0] )
    operator delete(v84[0], (const struct std::nothrow_t *)&std::nothrow);
  if ( !v86 )
  {
    v12 = -2147024882;
    v14 = 414LL;
    v13 = 2147942414LL;
    goto LABEL_13;
  }
  v10 = CPlaybackManager::HostedAppContext::Initialize(v86, (const unsigned __int16 *)a2, a3);
  v12 = v10;
  if ( v10 < 0 )
  {
    v13 = (unsigned int)v10;
    v14 = 415LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (int)"shell\\twinui\\playbackmanager\\playbackmanager.cpp",
      (const char *)v13);
    if ( v87 )
      utl::_RefCountBase::_DecStrong(v87);
    if ( v9 )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v9);
    goto LABEL_17;
  }
  if ( *(_QWORD *)utl::forward_list<utl::shared_ptr<CPlaybackManager::HostedAppContext>,utl::allocator<utl::shared_ptr<CPlaybackManager::HostedAppContext>>>::emplace_after<utl::shared_ptr<CPlaybackManager::HostedAppContext> const &,0>(
                    v11,
                    v84,
                    v6 + 312,
                    &v86) )
  {
    utl::shared_ptr<CPlaybackManager::HostedAppContext>::operator=(v85, (__int64 *)&v86);
    v78 = (volatile signed __int32 *)v87;
    if ( !v87 )
      goto LABEL_127;
    if ( *((_QWORD *)v87 + 1) == 0x100000001LL )
    {
      (**(void (__fastcall ***)(utl::_RefCountBase *))v87)(v87);
    }
    else if ( _InterlockedExchangeAdd((volatile signed __int32 *)v87 + 2, 0xFFFFFFFF) != 1
           || ((**(void (__fastcall ***)(volatile signed __int32 *))v78)(v78), *((_DWORD *)v78 + 3) != 1)
           && _InterlockedExchangeAdd(v78 + 3, 0xFFFFFFFF) != 1 )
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
          goto LABEL_77;
        v23 = v85[0];
        v24 = *((_QWORD *)v85[0] + 4);
        if ( v24 )
        {
          v25 = (0xC4CEB9FE1A85EC53uLL
               * ((0xFF51AFD7ED558CCDuLL * (v83 ^ (v83 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (v83 ^ (v83 >> 33))) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * (v83 ^ (v83 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (v83 ^ (v83 >> 33))) >> 33))) >> 33);
          v26 = *((_BYTE *)v85[0] + 48);
          v27 = *(_QWORD **)(v24 + 16 * (v25 & ((8LL << v26) - 1)));
          if ( v27 )
          {
            v28 = **(_QWORD ***)(v24 + 16 * (v25 & ((8LL << v26) - 1)) + 8);
            while ( v27 != v28 )
            {
              if ( v27[2] >= v25 )
              {
                if ( v27[2] > v25 )
                  break;
                if ( v83 == v27[3] )
                {
                  if ( v27 )
                  {
                    v58 = (_QWORD *)*v27;
                    v59 = (_QWORD *)v27[1];
                    v60 = (8LL << *((_BYTE *)v85[0] + 48)) - 1;
                    *v59 = *v27;
                    v58[1] = v59;
                    v61 = v60 & v27[2];
                    v62 = *((_QWORD *)v23 + 4);
                    v63 = 2 * v61;
                    if ( *(_QWORD **)(v62 + 8 * v63) == v27 )
                    {
                      if ( *(_QWORD **)(v62 + 8 * v63 + 8) == v27 )
                      {
                        *(_QWORD *)(v62 + 8 * v63 + 8) = 0LL;
                        v64 = 0LL;
                      }
                      else
                      {
                        v64 = (_QWORD *)*v27;
                      }
                      *(_QWORD *)(v62 + 8 * v63) = v64;
                    }
                    else if ( *(_QWORD **)(v62 + 8 * v63 + 8) == v27 )
                    {
                      *(_QWORD *)(v62 + 8 * v63 + 8) = v27[1];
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
        v45 = (char *)v85[0] + 56;
        v46 = (0xC4CEB9FE1A85EC53uLL
             * ((0xFF51AFD7ED558CCDuLL * (v83 ^ (v83 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (v83 ^ (v83 >> 33))) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * (v83 ^ (v83 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (v83 ^ (v83 >> 33))) >> 33))) >> 33);
        v47 = *((_QWORD *)v85[0] + 9);
        if ( v47 )
        {
          if ( *(_QWORD *)(v47 + 16 * (v46 & ((8LL << *((_BYTE *)v85[0] + 88)) - 1))) )
          {
            v48 = *(_QWORD **)(v47 + 16 * (v46 & ((8LL << *((_BYTE *)v85[0] + 88)) - 1)));
            v71 = **(_QWORD ***)(v47 + 16 * (v46 & ((8LL << *((_BYTE *)v85[0] + 88)) - 1)) + 8);
            while ( v48 != v71 )
            {
              if ( v48[2] >= v46 )
              {
                if ( v48[2] > v46 )
                  break;
                if ( v83 == v48[3] )
                {
                  v49 = 2;
                  goto LABEL_67;
                }
              }
              v48 = (_QWORD *)*v48;
            }
          }
          else
          {
            v48 = 0LL;
          }
          v49 = 0;
        }
        else
        {
          v73 = utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_AllocBuckets();
          *((_QWORD *)v45 + 2) = v73;
          if ( v73 )
          {
            utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_InitBuckets(v45);
            v49 = 0;
            v48 = 0LL;
          }
          else
          {
            v48 = 0LL;
            v49 = 1;
          }
        }
LABEL_67:
        if ( v49 )
        {
LABEL_75:
          if ( v48 )
          {
LABEL_76:
            v6 = a1;
            goto LABEL_77;
          }
          goto LABEL_18;
        }
        v50 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
        v52 = v50;
        if ( !v50 )
        {
LABEL_18:
          v15 = 447LL;
LABEL_19:
          v12 = -2147024882;
          goto LABEL_20;
        }
        v50[3] = v83;
        v53 = *((_QWORD *)v45 + 2) + 16 * (v46 & ((8LL << v45[32]) - 1));
        if ( v48 )
        {
          if ( *(_QWORD **)v53 == v48 )
          {
            *(_QWORD *)v53 = v50;
            goto LABEL_72;
          }
          if ( **(_QWORD ***)(v53 + 8) != v48 )
            goto LABEL_72;
        }
        else
        {
          *(_QWORD *)v53 = v50;
          v48 = v45;
        }
        *(_QWORD *)(v53 + 8) = v50;
LABEL_72:
        v50[2] = v46;
        v54 = (_QWORD *)v48[1];
        v52[1] = v54;
        *v52 = v48;
        *v54 = v52;
        v48[1] = v52;
        ++*((_QWORD *)v45 + 3);
        LOBYTE(v51) = v45[32];
        if ( (unsigned __int64)(unsigned __int8)v45[33] < *((_QWORD *)v45 + 3) >> v51 )
          utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_Rehash(
            v45,
            (unsigned int)(v51 + 1));
        v48 = v52;
        goto LABEL_75;
      }
      v29 = (char *)v85[0] + 16;
      v30 = (0xC4CEB9FE1A85EC53uLL
           * ((0xFF51AFD7ED558CCDuLL * (v83 ^ (v83 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (v83 ^ (v83 >> 33))) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * (v83 ^ (v83 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (v83 ^ (v83 >> 33))) >> 33))) >> 33);
      v31 = *((_QWORD *)v85[0] + 4);
      if ( v31 )
      {
        if ( *(_QWORD *)(v31 + 16 * (v30 & ((8LL << *((_BYTE *)v85[0] + 48)) - 1))) )
        {
          v32 = *(_QWORD **)(v31 + 16 * (v30 & ((8LL << *((_BYTE *)v85[0] + 48)) - 1)));
          v72 = **(_QWORD ***)(v31 + 16 * (v30 & ((8LL << *((_BYTE *)v85[0] + 48)) - 1)) + 8);
          while ( v32 != v72 )
          {
            if ( v32[2] >= v30 )
            {
              if ( v32[2] > v30 )
                break;
              if ( v83 == v32[3] )
              {
                v33 = 2;
                goto LABEL_48;
              }
            }
            v32 = (_QWORD *)*v32;
          }
        }
        else
        {
          v32 = 0LL;
        }
        v33 = 0;
      }
      else
      {
        v74 = utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_AllocBuckets();
        *((_QWORD *)v29 + 2) = v74;
        if ( v74 )
        {
          utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_InitBuckets(v29);
          v33 = 0;
          v32 = 0LL;
        }
        else
        {
          v32 = 0LL;
          v33 = 1;
        }
      }
LABEL_48:
      if ( v33 )
        goto LABEL_56;
      v34 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      v36 = v34;
      if ( !v34 )
      {
LABEL_96:
        v15 = 440LL;
        goto LABEL_19;
      }
      v34[3] = v83;
      v37 = *((_QWORD *)v29 + 2) + 16 * (v30 & ((8LL << v29[32]) - 1));
      if ( v32 )
      {
        if ( *(_QWORD **)v37 == v32 )
        {
          *(_QWORD *)v37 = v34;
          goto LABEL_53;
        }
        if ( **(_QWORD ***)(v37 + 8) != v32 )
          goto LABEL_53;
      }
      else
      {
        *(_QWORD *)v37 = v34;
        v32 = v29;
      }
      *(_QWORD *)(v37 + 8) = v34;
LABEL_53:
      v34[2] = v30;
      v38 = (_QWORD *)v32[1];
      v36[1] = v38;
      *v36 = v32;
      *v38 = v36;
      v32[1] = v36;
      ++*((_QWORD *)v29 + 3);
      LOBYTE(v35) = v29[32];
      if ( (unsigned __int64)(unsigned __int8)v29[33] < *((_QWORD *)v29 + 3) >> v35 )
        utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_Rehash(
          v29,
          (unsigned int)(v35 + 1));
      v32 = v36;
LABEL_56:
      if ( v32 )
      {
        v39 = v85[0];
        v40 = *((_QWORD *)v85[0] + 9);
        if ( v40 )
        {
          v41 = (0xC4CEB9FE1A85EC53uLL
               * ((0xFF51AFD7ED558CCDuLL * (v83 ^ (v83 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (v83 ^ (v83 >> 33))) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * (v83 ^ (v83 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (v83 ^ (v83 >> 33))) >> 33))) >> 33);
          v42 = *((_BYTE *)v85[0] + 88);
          v43 = *(_QWORD **)(v40 + 16 * (v41 & ((8LL << v42) - 1)));
          if ( v43 )
          {
            v44 = **(_QWORD ***)(v40 + 16 * (v41 & ((8LL << v42) - 1)) + 8);
            while ( v43 != v44 )
            {
              if ( v43[2] >= v41 )
              {
                if ( v43[2] > v41 )
                  goto LABEL_76;
                if ( v83 == v43[3] )
                {
                  if ( v43 )
                  {
                    v65 = (_QWORD *)*v43;
                    v66 = 8LL << *((_BYTE *)v85[0] + 88);
                    v67 = (_QWORD *)v43[1];
                    *v67 = *v43;
                    v65[1] = v67;
                    v68 = *((_QWORD *)v39 + 9);
                    v69 = 2 * ((v66 - 1) & v43[2]);
                    if ( *(_QWORD **)(v68 + 16 * ((v66 - 1) & v43[2])) == v43 )
                    {
                      if ( *(_QWORD **)(v68 + 16 * ((v66 - 1) & v43[2]) + 8) == v43 )
                      {
                        *(_QWORD *)(v68 + 16 * ((v66 - 1) & v43[2]) + 8) = 0LL;
                        v70 = 0LL;
                      }
                      else
                      {
                        v70 = (_QWORD *)*v43;
                      }
                      *(_QWORD *)(v68 + 8 * v69) = v70;
                    }
                    else if ( *(_QWORD **)(v68 + 16 * ((v66 - 1) & v43[2]) + 8) == v43 )
                    {
                      *(_QWORD *)(v68 + 16 * ((v66 - 1) & v43[2]) + 8) = v43[1];
                    }
                    --*((_QWORD *)v39 + 10);
                    operator delete(v43, (const struct std::nothrow_t *)&std::nothrow);
                  }
                  goto LABEL_76;
                }
              }
              v43 = (_QWORD *)*v43;
            }
          }
        }
        goto LABEL_76;
      }
      goto LABEL_96;
    }
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v78 + 8LL))(v78);
    goto LABEL_127;
  }
  v12 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1A0,
    (int)"shell\\twinui\\playbackmanager\\playbackmanager.cpp",
    (const char *)0x8007000ELL);
  v77 = (volatile signed __int32 *)v87;
  if ( !v87 )
    goto LABEL_146;
  if ( *((_QWORD *)v87 + 1) == 0x100000001LL )
  {
    (**(void (__fastcall ***)(utl::_RefCountBase *))v87)(v87);
LABEL_145:
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v77 + 8LL))(v77);
    goto LABEL_146;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v87 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v77)(v77);
    if ( *((_DWORD *)v77 + 3) == 1 || _InterlockedExchangeAdd(v77 + 3, 0xFFFFFFFF) == 1 )
      goto LABEL_145;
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
        goto LABEL_17;
      (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
      if ( *((_DWORD *)v9 + 3) != 1 && _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) != 1 )
        goto LABEL_17;
    }
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
  }
LABEL_17:
  v15 = 434LL;
LABEL_20:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (int)"shell\\twinui\\playbackmanager\\playbackmanager.cpp",
    (const char *)v12);
  if ( v85[1] )
    utl::_RefCountBase::_DecStrong(v85[1]);
  return v12;
}
