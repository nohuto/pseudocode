/*
 * XREFs of ?ProcessDxgkAdapterTokens@CTokenManager@@IEAAJI@Z
 * Callers:
 *     ?ProcessTokens@CTokenManager@@IEAAJPEAX0PEAUCSM_TOKEN_ADAPTER_INFO@@I@Z
 * Callees:
 *     ?CompleteFlipManagerToken@CTokenManager@@IEAAXPEAUFlipManagerTokenObject@@PEA_N@Z
 *     ?CompleteIndependentFlipToken@CTokenManager@@IEAAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@I@Z
 *     ?CreateFromCompletedFlipToken@CToken@@SAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@PEAPEAV1@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?Reset@CLegacyTokenBuffer@@IEAAXXZ
 *     ?StartCompositionEarly@CompositionSurfaceObject@@QEAA_N_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkGetPresentHistoryInternal
 *     DxgkGetWin32kImportTable
 *     Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline
 *     memmove
 */

__int64 __fastcall CTokenManager::ProcessDxgkAdapterTokens(CTokenManager *this, unsigned int a2)
{
  char v2; // r15
  unsigned int v3; // esi
  _QWORD **v4; // rbx
  unsigned int v5; // r14d
  unsigned __int64 *i; // rax
  __int64 v8; // r8
  _QWORD *v9; // rax
  _DWORD *Pool2; // rax
  _DWORD *v11; // rbx
  int v12; // edi
  _QWORD *v13; // rcx
  __int64 v14; // rbx
  _DWORD *v15; // rax
  _QWORD *v16; // rcx
  char *v17; // rsi
  int PresentHistoryInternal; // eax
  _BYTE *v19; // r15
  int v20; // r12d
  unsigned int v21; // r14d
  int v22; // edi
  unsigned int v23; // ebx
  int v24; // eax
  void *v25; // rsi
  unsigned __int64 *v26; // rbx
  CTokenManager **v27; // rcx
  unsigned __int64 v28; // rbx
  __int64 Win32kImportTable; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  int v33; // eax
  __int64 v34; // r12
  __int64 **v35; // rbx
  __int64 *v36; // rdx
  __int64 v37; // rcx
  char v38; // r14
  _QWORD *inserted; // rdi
  _QWORD *v40; // rax
  CompositionSurfaceObject *v41; // rcx
  void *v42; // rcx
  __int64 v43; // rbx
  __int64 v44; // rax
  bool v45; // zf
  __int64 *v46; // rdi
  __int64 *v47; // rax
  __int64 **v48; // rsi
  void *v49; // rcx
  int v50; // eax
  struct FlipManagerTokenObject *v51; // rdx
  __int64 v52; // rax
  __int64 v53; // rcx
  void *v54; // rcx
  BOOLEAN NewElement; // [rsp+30h] [rbp-D0h] BYREF
  char v57; // [rsp+31h] [rbp-CFh]
  unsigned int v58; // [rsp+34h] [rbp-CCh]
  int v59; // [rsp+38h] [rbp-C8h]
  int v60; // [rsp+3Ch] [rbp-C4h]
  unsigned int v61; // [rsp+40h] [rbp-C0h]
  int v62; // [rsp+44h] [rbp-BCh]
  PVOID Object; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v64; // [rsp+50h] [rbp-B0h]
  int v65; // [rsp+54h] [rbp-ACh]
  char *v66; // [rsp+58h] [rbp-A8h]
  _DWORD Source[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v68; // [rsp+68h] [rbp-98h]
  _BYTE *v69; // [rsp+70h] [rbp-90h]
  __int64 v70; // [rsp+78h] [rbp-88h]
  _QWORD Buffer[2]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE Src[2048]; // [rsp+90h] [rbp-70h] BYREF

  v2 = 1;
  v64 = a2;
  v3 = 640;
  v57 = 1;
  v62 = 640;
  v4 = (_QWORD **)((char *)this + 160);
  v5 = a2;
  for ( i = (unsigned __int64 *)((char *)this + 88); ; i = (unsigned __int64 *)((char *)this + 88) )
  {
    ExAcquirePushLockExclusiveEx(i, 0);
    *((_QWORD *)this + 12) = KeGetCurrentThread();
    if ( !*((_QWORD *)this + 23) )
    {
      v9 = *v4;
      if ( *v4 == v4 )
      {
        *((_QWORD *)this + 23) = 0LL;
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x840uLL, 'tlMT');
        v11 = Pool2;
        if ( !Pool2 )
        {
          v12 = -1073741801;
          goto LABEL_83;
        }
        Pool2[8] = 0;
        *((_QWORD *)Pool2 + 3) = Pool2 + 4;
        *((_QWORD *)Pool2 + 2) = Pool2 + 4;
        *((_QWORD *)Pool2 + 261) = Pool2 + 4;
        Pool2[521] = 0;
        *((_BYTE *)Pool2 + 2108) = 0;
        CLegacyTokenBuffer::Reset((CLegacyTokenBuffer *)Pool2);
        *((_QWORD *)this + 23) = v11;
      }
      else
      {
        if ( (_QWORD **)v9[1] != v4 || (v13 = (_QWORD *)*v9, *(_QWORD **)(*v9 + 8LL) != v9) )
        {
LABEL_89:
          __fastfail(3u);
        }
        *v4 = v13;
        v13[1] = v4;
        --*((_DWORD *)this + 44);
        *((_QWORD *)this + 23) = v9;
      }
    }
    v14 = *((_QWORD *)this + 23);
    if ( v3 <= *(_DWORD *)(v14 + 2104) )
    {
      goto LABEL_15;
    }
    v12 = -1073741801;
    v15 = ExAllocatePool2(POOL_FLAG_PAGED, 0x818uLL, 'btMT');
    if ( v15 )
    {
      v15[4] = 0;
      v15[517] = 0;
      *((_QWORD *)v15 + 1) = v15;
      *(_QWORD *)v15 = v15;
      v16 = *(_QWORD **)(v14 + 24);
      if ( *v16 != v14 + 16 )
      {
        goto LABEL_89;
      }
      *(_QWORD *)v15 = v14 + 16;
      v12 = 0;
      *((_QWORD *)v15 + 1) = v16;
      *v16 = v15;
      *(_QWORD *)(v14 + 24) = v15;
      *(_QWORD *)(v14 + 2088) = v15;
      *(_QWORD *)(v14 + 2096) = v15 + 5;
      *(_DWORD *)(v14 + 2104) = 2048;
    }
    if ( v12 >= 0 )
    {
LABEL_15:
      v17 = *(char **)(v14 + 2096);
      Source[1] = *(_DWORD *)(v14 + 2104);
      v69 = Src;
      v66 = v17;
      v68 = 0LL;
      v70 = 0LL;
      Source[0] = v5;
      PresentHistoryInternal = DxgkGetPresentHistoryInternal((char *)Source, 0, v8);
      v65 = PresentHistoryInternal;
      v12 = PresentHistoryInternal;
      if ( PresentHistoryInternal != -1073741789 )
      {
        if ( PresentHistoryInternal )
        {
          if ( PresentHistoryInternal != 261 )
          {
            v2 = 0;
            v57 = 0;
LABEL_82:
            v3 = v62;
            goto LABEL_83;
          }
        }
        else
        {
          v57 = 0;
        }
        v19 = Src;
        v20 = 0;
        v60 = 0;
        v21 = 0;
        v61 = 0;
        v22 = 0;
        v59 = 0;
        v23 = 0;
        v58 = 0;
        if ( !(_DWORD)v70 )
        {
LABEL_79:
          v53 = *((_QWORD *)this + 23);
          *(_DWORD *)(*(_QWORD *)(v53 + 2088) + 16LL) += v20;
          *(_DWORD *)(*(_QWORD *)(v53 + 2088) + 2068LL) += v21;
          *(_DWORD *)(v53 + 2104) -= v21;
          *(_QWORD *)(v53 + 2096) += v21;
          if ( (_DWORD)v70 != v22 )
          {
            v54 = (void *)*((_QWORD *)this + 8);
            LODWORD(Object) = 0;
            ZwSetEvent(v54, (PLONG)&Object);
          }
          v2 = v57;
          v5 = v64;
          v12 = v65;
          goto LABEL_82;
        }
        while ( 1 )
        {
          v24 = *(_DWORD *)v19;
          if ( *(_DWORD *)v19 == 7 )
          {
            v25 = (void *)*((_QWORD *)v19 + 2);
            if ( v25 )
            {
              Object = 0LL;
              if ( ObReferenceObjectByHandle(v25, 2u, g_pDxgkCompositionObjectType, 1, &Object, 0LL) < 0 )
              {
                goto LABEL_32;
              }
              v26 = (unsigned __int64 *)Object;
              if ( (***((unsigned int (__fastcall ****)(_QWORD))Object + 2))(*((_QWORD *)Object + 2)) == 2 )
              {
                KeEnterCriticalRegion();
                ExAcquirePushLockSharedEx(v26 + 11, 0);
                if ( *((_DWORD *)v26 + 16) == 1 )
                {
                  (*(void (__fastcall **)(unsigned __int64 *))(v26[5] + 24))(v26 + 5);
                  CPushLock::ReleaseLock(v26 + 11);
                  v27 = (CTokenManager **)*((_QWORD *)this + 34);
                  if ( *v27 != (CTokenManager *)((char *)this + 264) )
                  {
                    goto LABEL_89;
                  }
                  v26[7] = (unsigned __int64)v27;
                  v26[6] = (unsigned __int64)this + 264;
                  *v27 = (CTokenManager *)(v26 + 6);
                  *((_QWORD *)this + 34) = v26 + 6;
                  v28 = v26[15];
                  if ( v28 )
                  {
                    Win32kImportTable = DxgkGetWin32kImportTable();
                    (*(void (__fastcall **)(unsigned __int64))(Win32kImportTable + 56))(v28);
                  }
LABEL_31:
                  v23 = v58;
LABEL_32:
                  NtClose(v25);
                  goto LABEL_78;
                }
                CPushLock::ReleaseLock(v26 + 11);
              }
              ObfDereferenceObject(v26);
              goto LABEL_31;
            }
          }
          else
          {
            if ( v24 != 8 )
            {
              if ( v24 != 2 )
              {
                if ( v24 == 9 )
                {
                  v50 = *((_DWORD *)v19 + 8);
                  NewElement = 1;
                  if ( (v50 & 4) == 0
                    || (v51 = (struct FlipManagerTokenObject *)*((_QWORD *)v19 + 2)) == 0LL
                    || (CTokenManager::CompleteFlipManagerToken(this, v51, (bool *)&NewElement), NewElement) )
                  {
                    v59 = v22 + 1;
                  }
                }
                else
                {
                  memmove(v17, v19, *((unsigned int *)v19 + 1));
                  v52 = *((unsigned int *)v19 + 1);
                  ++v20;
                  v21 += v52;
                  v60 = v20;
                  v61 = v21;
                  v66 = &v17[v52];
                }
                goto LABEL_78;
              }
              v33 = *((_DWORD *)v19 + 15);
              if ( (v33 & 0x2000) != 0 && (__int16)v33 >> 14 == 1 )
              {
                CTokenManager::CompleteIndependentFlipToken(
                  this,
                  *((_QWORD *)v19 + 1),
                  (const struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN *)(v19 + 16),
                  v64);
                v59 = v22 + 1;
LABEL_69:
                if ( (unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline() )
                {
                  v49 = (void *)*((_QWORD *)v19 + 19);
                  if ( v49 )
                  {
                    ObCloseHandle(v49, 0);
                  }
                }
                goto LABEL_78;
              }
              v34 = *((_QWORD *)v19 + 1);
              Object = 0LL;
              if ( (int)CToken::CreateFromCompletedFlipToken(
                          v34,
                          (const struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN *)(v19 + 16),
                          (struct CToken **)&Object) >= 0 )
              {
                v35 = (__int64 **)Object;
                if ( (*(unsigned __int8 (__fastcall **)(PVOID))(*(_QWORD *)Object + 144LL))(Object)
                  && !((unsigned __int8 (__fastcall *)(__int64 **))(*v35)[19])(v35) )
                {
                  v36 = (__int64 *)((char *)this + 328);
                  v37 = *((_QWORD *)this + 41);
                  if ( *(CTokenManager **)(v37 + 8) != (CTokenManager *)((char *)this + 328) )
                  {
                    goto LABEL_89;
                  }
                  v38 = 1;
                  v35[1] = (__int64 *)v37;
                  v35[2] = v36;
                  *(_QWORD *)(v37 + 8) = v35 + 1;
                  *v36 = (__int64)(v35 + 1);
LABEL_52:
                  v41 = (CompositionSurfaceObject *)v35[6];
                  if ( v41 && CompositionSurfaceObject::StartCompositionEarly(v41, v34) )
                  {
                    v42 = (void *)*((_QWORD *)this + 9);
                    LODWORD(Object) = 0;
                    ZwSetEvent(v42, (PLONG)&Object);
                  }
                  v43 = *((_QWORD *)v19 + 11);
                  if ( v43 )
                  {
                    v44 = DxgkGetWin32kImportTable();
                    (*(void (__fastcall **)(__int64))(v44 + 56))(v43);
                  }
                  v23 = v58;
                  v45 = v38 == 0;
                  v21 = v61;
                  v20 = v60;
                  if ( !v45 )
                  {
                    v59 = v22 + 1;
                  }
                  goto LABEL_69;
                }
                Buffer[0] = v35[6];
                Buffer[1] = 0LL;
                NewElement = 0;
                inserted = RtlInsertElementGenericTable(
                             (PRTL_GENERIC_TABLE)((char *)this + 192),
                             Buffer,
                             0x10u,
                             &NewElement);
                if ( inserted )
                {
                  if ( !NewElement )
                  {
LABEL_59:
                    v46 = (__int64 *)inserted[1];
                    *((_DWORD *)v46 + 6) = 0;
                    v47 = (__int64 *)*v46;
                    if ( *(__int64 **)(*v46 + 8) != v46 )
                    {
                      goto LABEL_89;
                    }
                    v48 = v35 + 1;
                    v35[2] = v46;
                    v35[1] = v47;
                    v38 = 0;
                    v47[1] = (__int64)(v35 + 1);
                    *v46 = (__int64)(v35 + 1);
                    if ( *((_DWORD *)v35 + 6) == 2 )
                    {
                      if ( ((unsigned __int8 (__fastcall *)(__int64 **))(*v35)[13])(v35) )
                      {
                        v46[2] = (__int64)v35;
                      }
                      if ( ((unsigned __int8 (__fastcall *)(__int64 **))(*v35)[12])(v35)
                        && (*v48 == v46 || (*(unsigned __int8 (__fastcall **)(__int64 *))(*(*v48 - 1) + 88))(*v48 - 1)) )
                      {
                        ((void (__fastcall *)(__int64 **))(*v35)[10])(v35);
                      }
                    }
                    v22 = v59;
                    goto LABEL_52;
                  }
                  v40 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'qtMT');
                  if ( v40 )
                  {
                    v40[1] = v40;
                    v40[2] = 0LL;
                    *((_DWORD *)v40 + 6) = 0;
                    *v40 = v40;
                    inserted[1] = v40;
                    goto LABEL_59;
                  }
                  RtlDeleteElementGenericTable((PRTL_GENERIC_TABLE)((char *)this + 192), inserted);
                }
                ((void (__fastcall *)(__int64 **))(*v35)[7])(v35);
                if ( v35 )
                {
                  ((void (__fastcall *)(__int64 **, __int64))**v35)(v35, 1LL);
                  v21 = v61;
                }
                v23 = v58;
              }
              v20 = v60;
              goto LABEL_69;
            }
            v30 = DxgkGetWin32kImportTable();
            (*(void (**)(void))(v30 + 472))();
            v31 = DxgkGetWin32kImportTable();
            (*(void (__fastcall **)(_QWORD))(v31 + 24))(*((_QWORD *)v19 + 2));
            v32 = DxgkGetWin32kImportTable();
            (*(void (**)(void))(v32 + 512))();
          }
LABEL_78:
          ++v23;
          v22 = v59;
          v19 += *((unsigned int *)v19 + 1);
          v17 = v66;
          v58 = v23;
          if ( v23 >= (unsigned int)v70 )
          {
            goto LABEL_79;
          }
        }
      }
      v3 = 640;
      v12 = 0;
      if ( (unsigned int)v68 > 0x280 )
      {
        v3 = v68;
      }
      v62 = v3;
    }
LABEL_83:
    *((_QWORD *)this + 12) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 11, 0);
    if ( v12 < 0 || !v2 )
    {
      break;
    }
    v4 = (_QWORD **)((char *)this + 160);
  }
  return (unsigned int)v12;
}
