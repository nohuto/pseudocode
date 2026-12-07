/*
 * XREFs of ?UmfdEscSendCompleteWaitReceive@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 * Callers:
 *     ?UmfdDispatchEscape@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 * Callees:
 *     ??$GreProbeAndWriteToUntrustedVa@E@@YAXPEAEPEBE_K@Z
 *     ??$GreProbeAndWriteToUntrustedVa@U_ALPC_WORK_ON_BEHALF_TICKET@@@@YAXPEAU_ALPC_WORK_ON_BEHALF_TICKET@@PEBU0@_K@Z
 *     ??$GreProbeAndWriteToUntrustedVa@W4FontDriverDdiKind@@@@YAXPEAW4FontDriverDdiKind@@PEBW40@_K@Z
 *     ?Create@UmfdTls@@CAPEAV1@XZ
 *     ?UmfdHostSendCompleteWaitReceive@@YAJW4FontDriverType@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall UmfdEscSendCompleteWaitReceive(struct tagUMFD_ESCAPE_ARGUMENT *a1, __int64 a2)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rdi
  struct UmfdTls *v9; // rax
  _QWORD *v10; // r12
  _QWORD *v11; // r13
  int *v12; // r15
  __int64 *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rdi
  struct UmfdTls *v18; // rax
  __int64 v19; // rcx
  int v20; // edi
  __int64 v21; // rdx
  __int64 v22; // rcx
  _QWORD *v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rdi
  struct UmfdTls *v28; // rdx
  __int64 v29; // r14
  __int64 v30; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v31[12]; // [rsp+38h] [rbp-60h] BYREF
  char v32; // [rsp+A8h] [rbp+10h] BYREF
  int v33; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v34; // [rsp+B8h] [rbp+20h] BYREF

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v5 = *CurrentThreadWin32Thread;
  }
  else
  {
    v5 = 0LL;
  }
  v6 = v5 + 8;
  v7 = -v5;
  v8 = v6 & -(__int64)(v7 != 0);
  if ( !v8
    || (v9 = *(struct UmfdTls **)((v6 & -(__int64)(v7 != 0)) + 0x138)) == 0LL
    && (v9 = UmfdTls::Create(), (*(_QWORD *)(v8 + 312) = v9) == 0LL) )
  {
    *((_DWORD *)a1 + 2) = -1073741801;
    return;
  }
  v10 = (_QWORD *)((char *)v9 + 48);
  v31[2] = (char *)v9 + 48;
  *((_QWORD *)v9 + 6) = 0LL;
  v11 = (_QWORD *)((char *)v9 + 40);
  v31[3] = (char *)v9 + 40;
  *((_QWORD *)v9 + 5) = 0LL;
  v12 = (int *)((char *)v9 + 32);
  v31[1] = (char *)v9 + 32;
  if ( *((int *)v9 + 8) >= 0 )
  {
    v13 = (__int64 *)PsGetCurrentThreadWin32Thread(v4, v7);
    if ( v13 )
    {
      v14 = *v13;
    }
    else
    {
      v14 = 0LL;
    }
    v15 = v14 + 8;
    v16 = -v14;
    v17 = v15 & -(__int64)(v16 != 0);
    if ( !v17
      || (v18 = *(struct UmfdTls **)((v15 & -(__int64)(v16 != 0)) + 0x138)) == 0LL
      && (v18 = UmfdTls::Create(), (*(_QWORD *)(v17 + 312) = v18) == 0LL) )
    {
      v20 = -1073741801;
      goto LABEL_14;
    }
    v19 = *((_QWORD *)v18 + 3);
    if ( v19 )
    {
      v7 = **(_QWORD **)v18;
      if ( v7 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 40LL))(v19);
      }
    }
  }
  v20 = 0;
LABEL_14:
  if ( v20 < 0 )
  {
    goto LABEL_27;
  }
  v20 = UmfdHostSendCompleteWaitReceive(*((unsigned int *)a1 + 10), v7);
  if ( v20 < 0 )
  {
    goto LABEL_27;
  }
  v30 = 0LL;
  v33 = 0;
  v31[0] = 0LL;
  v32 = 0;
  v23 = (_QWORD *)PsGetCurrentThreadWin32Thread(v22, v21);
  v24 = v23 ? *v23 : 0LL;
  v25 = v24 + 8;
  v26 = -v24;
  v27 = v25 & -(__int64)(v26 != 0);
  if ( v27
    && ((v28 = *(struct UmfdTls **)((v25 & -(__int64)(v26 != 0)) + 0x138)) != 0LL
     || (v28 = UmfdTls::Create(), (*(_QWORD *)(v27 + 312) = v28) != 0LL)) )
  {
    v29 = *((_QWORD *)v28 + 3);
    if ( v29 )
    {
      v34 = 0LL;
      v20 = (*(__int64 (__fastcall **)(__int64, struct UmfdTls *, __int64 *))(*(_QWORD *)v29 + 32LL))(v29, v28, &v34);
      if ( v20 >= 0 )
      {
        v30 = v34;
        v33 = *(_DWORD *)(v29 + 8);
        v31[0] = *(_QWORD *)(v29 + 24);
        v32 = *(_BYTE *)(v29 + 32);
      }
    }
    else
    {
      v20 = -1073740032;
    }
  }
  else
  {
    v20 = -1073741801;
  }
  if ( v20 < 0 )
  {
LABEL_27:
    *v10 = 0LL;
    *v11 = 0LL;
  }
  else
  {
    GreProbeAndWriteToUntrustedVa(*((_QWORD *)a1 + 1), 8LL, (__int64)&v30, 8LL, 4LL);
    GreProbeAndWriteToUntrustedVa<enum FontDriverDdiKind>(*((_QWORD *)a1 + 2), (__int64)&v33);
    GreProbeAndWriteToUntrustedVa<unsigned char>(*((_QWORD *)a1 + 4), (__int64)&v32);
    if ( v32 )
    {
      GreProbeAndWriteToUntrustedVa<_ALPC_WORK_ON_BEHALF_TICKET>(*((_QWORD *)a1 + 3), (__int64)v31);
    }
  }
  *((_DWORD *)a1 + 2) = v20;
  *v12 = v20;
}
