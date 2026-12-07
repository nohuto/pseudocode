/*
 * XREFs of ?GetSurfaceUpdates@CCompositionFrame@@UEAA_NPEAUCSM_SURFACE_UPDATE_@@IPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall CCompositionFrame::GetSurfaceUpdates(
        CCompositionFrame *this,
        struct CSM_SURFACE_UPDATE_ *a2,
        int a3,
        unsigned int *a4)
{
  unsigned int v4; // edi
  unsigned int *v5; // r14
  CCompositionFrame *v8; // rbx
  _QWORD *v9; // rbp
  _QWORD *v10; // r12
  unsigned __int8 v11; // si
  __int64 result; // rax
  __int64 v13; // rcx
  _QWORD *v14; // r12
  __int64 v15; // rsi
  int v16; // ebp
  __int64 v17; // rbp
  HANDLE CurrentThreadId; // rax
  unsigned __int64 *v19; // rcx
  unsigned int *v20; // rbp
  _QWORD *v21; // rcx
  unsigned int v22; // edx
  __int64 v23; // rax
  unsigned int v24; // ecx
  bool v25; // cf
  __int64 v26; // rax
  unsigned int v27; // ecx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rsi
  _DWORD *v32; // rax
  _DWORD *v33; // rbp
  __int64 v34; // rax
  int v35; // eax
  char v36; // al
  _DWORD *v37; // rcx
  int v38; // eax
  __int128 v39; // xmm0
  int v40; // eax
  _OWORD *v41; // rsi
  __int64 v42; // r14
  __int64 v43; // rbx
  bool v44; // zf
  char v45; // al
  _OWORD *v46; // rdx
  __int64 v47; // rax
  __int64 v48; // rcx
  int v49; // eax
  _OWORD *v50; // rcx
  __int128 v51; // xmm0
  unsigned __int8 v52; // [rsp+60h] [rbp-78h]
  int v53; // [rsp+64h] [rbp-74h] BYREF
  int v54; // [rsp+68h] [rbp-70h] BYREF
  _DWORD *v55; // [rsp+70h] [rbp-68h] BYREF
  __int64 v56; // [rsp+78h] [rbp-60h] BYREF
  _OWORD *v57; // [rsp+80h] [rbp-58h]
  __int64 v58; // [rsp+88h] [rbp-50h]
  __int64 v59; // [rsp+90h] [rbp-48h]
  PULONG_PTR PushLock; // [rsp+98h] [rbp-40h]

  v4 = 0;
  v5 = a4;
  v8 = this;
  if ( !*((_BYTE *)this + 242) )
  {
    v13 = *((_QWORD *)this + 28);
    v14 = (_QWORD *)((char *)v8 + 248);
    if ( !v13 )
    {
      if ( (_QWORD *)*v14 == v14 )
      {
        v13 = 0LL;
      }
      else
      {
        v13 = *v14 - 8LL;
        *((_BYTE *)v8 + 240) = 1;
        *((_QWORD *)v8 + 28) = v13;
      }
    }
    for ( result = *((unsigned __int8 *)v8 + 240); (_BYTE)result; result = *((unsigned __int8 *)v8 + 240) )
    {
      if ( !a3 )
      {
        goto LABEL_8;
      }
      if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v13 + 72LL))(v13) )
      {
        goto LABEL_30;
      }
      v15 = *(_QWORD *)(*((_QWORD *)v8 + 28) + 48LL);
      v57 = (_OWORD *)*((_QWORD *)v8 + 23);
      v59 = v15;
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx((PULONG_PTR)(v15 + 48), 0);
      v16 = -1073741823;
      if ( (*(_OWORD **)(v15 + 88) != v57 || !v57) && *(int *)(v15 + 64) > 0 )
      {
        if ( !*(_DWORD *)(v15 + 160) )
        {
          goto LABEL_19;
        }
        v17 = *(_QWORD *)(v15 + 152);
        v55 = 0LL;
        if ( v17 == v15 + 144 )
        {
          goto LABEL_19;
        }
        v31 = v15 + 144;
        do
        {
          if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(v17 - 24) + 24LL))(v17 - 24) )
          {
            break;
          }
          v32 = (_DWORD *)(v17 - 24);
          v17 = *(_QWORD *)(v17 + 8);
          v55 = v32;
        }
        while ( v17 != v31 );
        v33 = v55;
        v15 = v59;
        if ( !v55 )
        {
LABEL_19:
          memset((char *)a2 + 4, 0, 0x174uLL);
          *(_DWORD *)a2 = 2;
          v16 = 0;
          *(_QWORD *)((char *)a2 + 4) = *(_QWORD *)(v15 + 24);
LABEL_20:
          *(_QWORD *)(v15 + 88) = v57;
          goto LABEL_21;
        }
        v34 = *(_QWORD *)v55;
        v56 = 0LL;
        v35 = (*(__int64 (__fastcall **)(_DWORD *, __int64 *))(v34 + 240))(v55, &v56);
        v54 = v35;
        if ( v35 >= 0 )
        {
          v36 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v33 + 176LL))(v33);
          v53 = 0;
          *(_DWORD *)a2 = 3 - (v36 != 0);
          *(_QWORD *)((char *)a2 + 4) = *(_QWORD *)(v15 + 24);
          *((_QWORD *)a2 + 2) = *((_QWORD *)v33 + 2);
          *((_DWORD *)a2 + 6) = *(_DWORD *)(v56 + 28);
          *((_DWORD *)a2 + 7) = v33[73];
          v37 = (_DWORD *)*((_QWORD *)v33 + 37);
          *((_DWORD *)a2 + 48) = 10;
          v55 = v37;
          v38 = (*(__int64 (__fastcall **)(_DWORD *, char *, char *, int *))(*(_QWORD *)v37 + 56LL))(
                  v37,
                  (char *)a2 + 192,
                  (char *)a2 + 32,
                  &v53);
          if ( v53 == 2 )
          {
            if ( v38 == -1073741789 )
            {
              (*(void (__fastcall **)(_DWORD *, char *))(*(_QWORD *)v55 + 64LL))(v55, (char *)a2 + 32);
              *((_DWORD *)a2 + 48) = 1;
            }
          }
          else if ( v53 )
          {
            if ( v53 == 1 )
            {
              *((_DWORD *)a2 + 48) = -1;
            }
          }
          else
          {
            *((_DWORD *)a2 + 48) = 0;
          }
          (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v55 + 16LL))(v55);
          *(_OWORD *)((char *)a2 + 196) = *((_OWORD *)v33 + 19);
          *((_OWORD *)a2 + 13) = *(_OWORD *)(v33 + 79);
          v33[76] = 0;
          v39 = *((_OWORD *)v33 + 3);
          *((_BYTE *)v33 + 43) = 0;
          *((_OWORD *)a2 + 14) = v39;
          *((_OWORD *)a2 + 15) = *((_OWORD *)v33 + 4);
          *((_OWORD *)a2 + 16) = *((_OWORD *)v33 + 5);
          *((_OWORD *)a2 + 17) = *((_OWORD *)v33 + 6);
          *((_OWORD *)a2 + 18) = *((_OWORD *)v33 + 7);
          *((_OWORD *)a2 + 19) = *((_OWORD *)v33 + 8);
          *((_OWORD *)a2 + 20) = *((_OWORD *)v33 + 9);
          *((_OWORD *)a2 + 21) = *((_OWORD *)v33 + 10);
          *((_OWORD *)a2 + 22) = *((_OWORD *)v33 + 11);
          v40 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v33 + 200LL))(v33);
          v16 = v54;
          *((_DWORD *)a2 + 92) = v40;
          *((_DWORD *)a2 + 93) = *(_DWORD *)(v56 + 80);
          goto LABEL_20;
        }
        v16 = v35;
      }
LABEL_21:
      CurrentThreadId = PsGetCurrentThreadId();
      v19 = (unsigned __int64 *)(v15 + 48);
      if ( CurrentThreadId == *(HANDLE *)(v15 + 56) )
      {
        *(_QWORD *)(v15 + 56) = 0LL;
        ExReleasePushLockExclusiveEx(v19, 0);
      }
      else
      {
        ExReleasePushLockSharedEx(v19, 0);
      }
      KeLeaveCriticalRegion();
      if ( v16 >= 0 )
      {
        v20 = (unsigned int *)*((_QWORD *)v8 + 28);
        if ( (*(unsigned int (__fastcall **)(unsigned int *))(*(_QWORD *)v20 + 64LL))(v20) != 1 )
        {
          v20 = 0LL;
        }
        if ( v20 )
        {
          if ( !*(_QWORD *)&DXGGLOBAL::m_pGlobal )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 2731;
            if ( bTracingEnabled )
            {
              if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
              {
                McTemplateK0zqqzxxxxx_EtwWriteTransfer(v29, v28, v30, 0LL, 2, -1, L"m_pGlobal != NULL", 171, 0, 0, 0, 0);
              }
            }
          }
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*(_QWORD *)&DXGGLOBAL::m_pGlobal + 304968LL) + 104LL))(
            v15,
            v20[30]);
        }
        a2 = (struct CSM_SURFACE_UPDATE_ *)((char *)a2 + 376);
        --a3;
        ++v4;
      }
LABEL_30:
      v21 = *(_QWORD **)(*((_QWORD *)v8 + 28) + 8LL);
      if ( v21 == v14 )
      {
        *((_BYTE *)v8 + 240) = 0;
        v13 = 0LL;
      }
      else
      {
        v13 = (__int64)(v21 - 1);
      }
      *((_QWORD *)v8 + 28) = v13;
    }
  }
  v9 = (_QWORD *)*((_QWORD *)v8 + 29);
  v10 = (_QWORD *)((char *)v8 + 264);
  *((_BYTE *)v8 + 242) = 1;
  if ( !v9 )
  {
    v9 = (_QWORD *)*v10;
    if ( (_QWORD *)*v10 == v10 )
    {
      v9 = 0LL;
    }
    else
    {
      *((_QWORD *)v8 + 29) = v9;
      *((_BYTE *)v8 + 241) = 1;
    }
  }
  v11 = *((_BYTE *)v8 + 241);
  v52 = v11;
  if ( !v11 )
  {
LABEL_6:
    *((_BYTE *)v8 + 242) = 0;
    goto LABEL_7;
  }
  while ( 1 )
  {
    if ( !a3 )
    {
      goto LABEL_7;
    }
    v22 = *((_DWORD *)v9 + 16);
    v23 = 0LL;
    v24 = *((_DWORD *)v9 + 20);
    v25 = v24 < v22;
    if ( v24 == v22 )
    {
      v24 = 0;
      *((_DWORD *)v9 + 20) = 0;
      v25 = v22 != 0;
    }
    if ( v25 )
    {
      v23 = v9[7] + 32LL * v24;
    }
    if ( v23 )
    {
      break;
    }
LABEL_54:
    v9 = (_QWORD *)**((_QWORD **)v8 + 29);
    if ( v9 == v10 )
    {
      *((_BYTE *)v8 + 241) = 0;
      v9 = 0LL;
    }
    *((_QWORD *)v8 + 29) = v9;
    v11 = *((_BYTE *)v8 + 241);
    v52 = v11;
    if ( !v11 )
    {
      goto LABEL_6;
    }
  }
  while ( a3 )
  {
    v56 = *(_QWORD *)(v23 + 8);
    v59 = *((_QWORD *)v8 + 23);
    KeEnterCriticalRegion();
    PushLock = (PULONG_PTR)(v56 + 48);
    ExAcquirePushLockSharedEx((PULONG_PTR)(v56 + 48), 0);
    v53 = -1073741823;
    if ( *(_QWORD *)(v56 + 88) == v59 && v59 || *(int *)(v56 + 64) <= 0 )
    {
      goto LABEL_47;
    }
    if ( !*(_DWORD *)(v56 + 160) )
    {
      goto LABEL_45;
    }
    v57 = 0LL;
    if ( *(_QWORD *)(v56 + 152) == v56 + 144 )
    {
      goto LABEL_45;
    }
    v41 = v57;
    v42 = *(_QWORD *)(v56 + 152);
    v43 = v56 + 144;
    do
    {
      if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(v42 - 24) + 24LL))(v42 - 24) )
      {
        break;
      }
      v41 = (_OWORD *)(v42 - 24);
      v42 = *(_QWORD *)(v42 + 8);
    }
    while ( v42 != v43 );
    v8 = this;
    v44 = v41 == 0LL;
    v5 = a4;
    v57 = v41;
    v11 = v52;
    if ( v44 )
    {
LABEL_45:
      memset((char *)a2 + 4, 0, 0x174uLL);
      v26 = v56;
      *(_DWORD *)a2 = 2;
      v53 = 0;
      *(_QWORD *)((char *)a2 + 4) = *(_QWORD *)(v26 + 24);
    }
    else
    {
      v55 = 0LL;
      v53 = (*(__int64 (__fastcall **)(_OWORD *, _DWORD **))(*(_QWORD *)v57 + 240LL))(v57, &v55);
      if ( v53 < 0 )
      {
        goto LABEL_47;
      }
      v45 = (*(__int64 (__fastcall **)(_OWORD *))(*(_QWORD *)v57 + 176LL))(v57);
      v46 = v57;
      v25 = v45 != 0;
      v54 = 0;
      v47 = v56;
      *(_DWORD *)a2 = 3 - v25;
      *(_QWORD *)((char *)a2 + 4) = *(_QWORD *)(v47 + 24);
      *((_QWORD *)a2 + 2) = *((_QWORD *)v46 + 2);
      *((_DWORD *)a2 + 6) = v55[7];
      *((_DWORD *)a2 + 7) = *((_DWORD *)v46 + 73);
      v48 = *((_QWORD *)v46 + 37);
      *((_DWORD *)a2 + 48) = 10;
      v58 = v48;
      v49 = (*(__int64 (__fastcall **)(__int64, char *, char *, int *))(*(_QWORD *)v48 + 56LL))(
              v48,
              (char *)a2 + 192,
              (char *)a2 + 32,
              &v54);
      if ( v54 == 2 )
      {
        if ( v49 == -1073741789 )
        {
          (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v58 + 64LL))(v58, (char *)a2 + 32);
          *((_DWORD *)a2 + 48) = 1;
        }
      }
      else if ( v54 )
      {
        if ( v54 == 1 )
        {
          *((_DWORD *)a2 + 48) = -1;
        }
      }
      else
      {
        *((_DWORD *)a2 + 48) = 0;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
      v50 = v57;
      *(_OWORD *)((char *)a2 + 196) = v57[19];
      *((_OWORD *)a2 + 13) = *(_OWORD *)((char *)v50 + 316);
      *((_DWORD *)v50 + 76) = 0;
      v51 = v50[3];
      *((_BYTE *)v50 + 43) = 0;
      *((_OWORD *)a2 + 14) = v51;
      *((_OWORD *)a2 + 15) = v50[4];
      *((_OWORD *)a2 + 16) = v50[5];
      *((_OWORD *)a2 + 17) = v50[6];
      *((_OWORD *)a2 + 18) = v50[7];
      *((_OWORD *)a2 + 19) = v50[8];
      *((_OWORD *)a2 + 20) = v50[9];
      *((_OWORD *)a2 + 21) = v50[10];
      *((_OWORD *)a2 + 22) = v50[11];
      *((_DWORD *)a2 + 92) = (*(__int64 (__fastcall **)(_OWORD *))(*(_QWORD *)v50 + 200LL))(v50);
      *((_DWORD *)a2 + 93) = v55[20];
    }
    *(_QWORD *)(v56 + 88) = v59;
LABEL_47:
    if ( PsGetCurrentThreadId() == *(HANDLE *)(v56 + 56) )
    {
      *(_QWORD *)(v56 + 56) = 0LL;
      ExReleasePushLockExclusiveEx(PushLock, 0);
    }
    else
    {
      ExReleasePushLockSharedEx(PushLock, 0);
    }
    KeLeaveCriticalRegion();
    if ( v53 >= 0 )
    {
      a2 = (struct CSM_SURFACE_UPDATE_ *)((char *)a2 + 376);
      --a3;
      ++v4;
    }
    ++*((_DWORD *)v9 + 20);
    v23 = 0LL;
    v27 = *((_DWORD *)v9 + 20);
    if ( v27 < *((_DWORD *)v9 + 16) )
    {
      v23 = v9[7] + 32LL * v27;
    }
    if ( !v23 )
    {
      goto LABEL_54;
    }
  }
  if ( !v11 )
  {
    goto LABEL_6;
  }
LABEL_7:
  result = v11;
LABEL_8:
  *v5 = v4;
  return result;
}
