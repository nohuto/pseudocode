/*
 * XREFs of ?CompleteFlipManagerToken@CTokenManager@@IEAAXPEAUFlipManagerTokenObject@@PEA_N@Z
 * Callers:
 *     ?ProcessDxgkAdapterTokens@CTokenManager@@IEAAJI@Z
 * Callees:
 *     ?FlipManagerConsumerIFlipTokenSubmitted@@YAJPEAVCFlipManagerToken@@@Z
 *     ?FlipManagerConsumerImmediateTokenCompleted@@YAJPEAVCFlipManagerToken@@PEAPEAVCToken@@PEAPEAVCFlipManagerSignal@@@Z
 *     ?FlipManagerGetTracingIdFromToken@@YAIPEAVCFlipManagerToken@@@Z
 *     ?FlipManagerMarkAsLost@@YAXPEAVCFlipManagerToken@@@Z
 *     ?LockForWrite@FlipManagerTokenObject@@QEAAJPEAPEAVCFlipManagerToken@@@Z
 *     ?UnlockAndRelease@CFlipManagerToken@@QEAAXXZ
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

void __fastcall CTokenManager::CompleteFlipManagerToken(
        CTokenManager *this,
        struct FlipManagerTokenObject *a2,
        bool *a3)
{
  unsigned int v5; // r15d
  struct CToken *v6; // rsi
  char v7; // r12
  unsigned __int8 v8; // bl
  struct CFlipManagerSignal *v9; // rax
  __int64 v10; // rcx
  unsigned int v11; // r14d
  unsigned __int8 v12; // cl
  void (__fastcall *v13)(_QWORD, struct CFlipManagerSignal *, _QWORD, __int64, _DWORD, _DWORD, _DWORD, _DWORD); // rdi
  unsigned int TracingIdFromToken; // eax
  __int64 v15; // r9
  struct CFlipManagerSignal *v16; // r14
  CTokenManager **v17; // rcx
  CTokenManager *v18; // rax
  char *v19; // rax
  char **v20; // rcx
  void *v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rbx
  __int64 Win32kImportTable; // rax
  CTokenManager *v25; // rax
  CTokenManager **v26; // rcx
  unsigned __int8 v27; // [rsp+50h] [rbp-48h]
  unsigned __int8 v28; // [rsp+51h] [rbp-47h]
  char v29; // [rsp+52h] [rbp-46h]
  struct CFlipManagerSignal *v30; // [rsp+58h] [rbp-40h] BYREF
  struct CFlipManagerSignal **PreviousState; // [rsp+B8h] [rbp+20h] BYREF

  v5 = 1;
  *a3 = 1;
  PreviousState = 0LL;
  if ( (int)FlipManagerTokenObject::LockForWrite((unsigned __int64 *)a2, (struct CFlipManagerToken **)&PreviousState) >= 0 )
  {
    v6 = (struct CToken *)PreviousState;
    v7 = 0;
    v29 = 0;
    v8 = 0;
    v30 = PreviousState[12];
    v9 = PreviousState[10];
    if ( !v9 )
    {
      v27 = 0;
      v11 = 0;
      LOBYTE(PreviousState) = 0;
      v5 = 0;
      v28 = 0;
LABEL_13:
      v13 = *(void (__fastcall **)(_QWORD, struct CFlipManagerSignal *, _QWORD, __int64, _DWORD, _DWORD, _DWORD, _DWORD))(DxgkGetWin32kImportTable() + 112);
      TracingIdFromToken = FlipManagerGetTracingIdFromToken(v6);
      v15 = v11;
      v16 = v30;
      v13(TracingIdFromToken, v30, v5, v15, v8, v28, v27, (unsigned __int8)PreviousState);
      if ( *((_DWORD *)v6 + 8) == 1 )
      {
        (*(void (__fastcall **)(__int64))(*((_QWORD *)v6 + 1) + 24LL))((__int64)v6 + 8);
        v7 = 0;
      }
      if ( !*((_BYTE *)v6 + 120) )
      {
        goto LABEL_25;
      }
      if ( v29 )
      {
        if ( !v7 )
        {
          FlipManagerConsumerIFlipTokenSubmitted(v6);
LABEL_25:
          if ( a2 )
          {
            ObfDereferenceObject(a2);
          }
          goto LABEL_27;
        }
        PreviousState = 0LL;
        v30 = 0LL;
        FlipManagerConsumerImmediateTokenCompleted(v6, (struct CToken **)&PreviousState, &v30);
        if ( !PreviousState )
        {
          goto LABEL_25;
        }
        v17 = (CTokenManager **)*((_QWORD *)this + 38);
        if ( *v17 == (CTokenManager *)((char *)this + 296) )
        {
          v18 = (CTokenManager *)(PreviousState + 1);
          PreviousState[2] = (struct CFlipManagerSignal *)v17;
          *(_QWORD *)v18 = (char *)this + 296;
          *v17 = v18;
          *((_QWORD *)this + 38) = v18;
          v19 = v30 ? (char *)v30 + 8 : 0LL;
          v20 = (char **)*((_QWORD *)this + 40);
          if ( *v20 == (char *)this + 312 )
          {
            *(_QWORD *)v19 = (char *)this + 312;
            *((_QWORD *)v19 + 1) = v20;
            *v20 = v19;
            *((_QWORD *)this + 40) = v19;
            v21 = (void *)*((_QWORD *)this + 9);
            LODWORD(PreviousState) = 0;
            ZwSetEvent(v21, (PLONG)&PreviousState);
            *a3 = 0;
            goto LABEL_25;
          }
        }
LABEL_34:
        __fastfail(3u);
      }
      v23 = *((_QWORD *)v6 + 13);
      if ( v23 )
      {
        Win32kImportTable = DxgkGetWin32kImportTable();
        (*(void (__fastcall **)(__int64))(Win32kImportTable + 56))(v23);
      }
      v25 = (struct CToken *)((char *)v6 + 16);
      if ( *((_QWORD *)v6 + 2) )
      {
        FlipManagerMarkAsLost(v6);
      }
      else
      {
        v26 = (CTokenManager **)*((_QWORD *)this + 36);
        if ( *v26 != (CTokenManager *)((char *)this + 280) )
        {
          goto LABEL_34;
        }
        *(_QWORD *)v25 = (char *)this + 280;
        *((_QWORD *)v6 + 3) = v26;
        *v26 = v25;
        *((_QWORD *)this + 36) = v25;
      }
      *a3 = 0;
LABEL_27:
      CFlipManagerToken::UnlockAndRelease(v6);
      v22 = DxgkGetWin32kImportTable();
      (*(void (__fastcall **)(struct CFlipManagerSignal *))(v22 + 120))(v16);
      return;
    }
    v10 = *((_QWORD *)v9 + 13);
    if ( !v10 )
    {
      goto LABEL_9;
    }
    if ( *(_DWORD *)(v10 + 56) )
    {
      v8 = 1;
      *((_BYTE *)v9 + 28) = 0;
    }
    if ( *((_BYTE *)v9 + 28) )
    {
      v29 = 1;
      if ( *(_DWORD *)(v10 + 36) == 1 )
      {
        v7 = 1;
        v11 = 1;
LABEL_11:
        v28 = *((_BYTE *)v9 + 86);
        v12 = *((_BYTE *)v9 + 84);
        LOBYTE(PreviousState) = *((_BYTE *)v9 + 92);
        v27 = v12;
        goto LABEL_13;
      }
    }
    else
    {
LABEL_9:
      v5 = 0;
    }
    v11 = 0;
    goto LABEL_11;
  }
}
