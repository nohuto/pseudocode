/*
 * XREFs of ?Discard@CCompositionFrame@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireTokenManagerLock@CTokenManager@@AEAAXXZ
 *     ?FlipManagerDwmProcessFlipManagerSignal@@YAXPEAU_LIST_ENTRY@@_K@Z
 *     ?Reset@CLegacyTokenBuffer@@IEAAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall CCompositionFrame::Discard(CCompositionFrame *this)
{
  __int64 (__fastcall ***i)(_QWORD); // rdi
  CLegacyTokenBuffer *v3; // rsi
  __int64 v4; // rdi
  CLegacyTokenBuffer **v5; // rax
  __int64 v6; // rcx
  CCompositionFrame **v7; // rsi
  CCompositionFrame **v8; // rax
  CCompositionFrame *v9; // rcx
  CCompositionFrame **v10; // rdi
  CCompositionFrame *v11; // rcx
  CCompositionFrame **v12; // rdi
  CCompositionFrame **v13; // rsi
  CCompositionFrame *v14; // rax
  CCompositionFrame *v15; // rax
  __int64 v16; // rdx

  for ( i = (__int64 (__fastcall ***)(_QWORD))*((_QWORD *)this + 25); i; *((_QWORD *)this + 25) = i )
  {
    i = (__int64 (__fastcall ***)(_QWORD))(**i)(i);
    LOBYTE(v16) = 1;
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 25) + 8LL))(*((_QWORD *)this + 25), v16);
  }
  v3 = (CLegacyTokenBuffer *)*((_QWORD *)this + 26);
  *((_DWORD *)this + 48) = 3;
  if ( v3 )
  {
    v4 = *((_QWORD *)this + 37);
    CLegacyTokenBuffer::Reset(v3);
    CTokenManager::AcquireTokenManagerLock((CTokenManager *)v4);
    if ( *(_DWORD *)(v4 + 176) <= 3u )
    {
      v5 = (CLegacyTokenBuffer **)(v4 + 160);
      v6 = *(_QWORD *)(v4 + 160);
      if ( *(_QWORD *)(v6 + 8) != v4 + 160 )
      {
        goto LABEL_25;
      }
      *(_QWORD *)v3 = v6;
      *((_QWORD *)v3 + 1) = v5;
      *(_QWORD *)(v6 + 8) = v3;
      *v5 = v3;
      v3 = 0LL;
      ++*(_DWORD *)(v4 + 176);
    }
    *(_QWORD *)(v4 + 96) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v4 + 88), 0);
    if ( v3 )
    {
      CLegacyTokenBuffer::Reset(v3);
      ExFreePoolWithTag(v3, 0);
    }
    *((_QWORD *)this + 26) = 0LL;
  }
  v7 = (CCompositionFrame **)((char *)this + 248);
  *((_BYTE *)this + 216) = 0;
  v8 = (CCompositionFrame **)*((_QWORD *)this + 31);
  if ( v8[1] != (CCompositionFrame *)((char *)this + 248) || (v9 = *v8, *((CCompositionFrame ***)*v8 + 1) != v8) )
  {
LABEL_25:
    __fastfail(3u);
  }
  *v7 = v9;
  for ( *((_QWORD *)v9 + 1) = v7; v8 != v7; *((_QWORD *)v11 + 1) = v7 )
  {
    v10 = v8 - 1;
    (*((void (__fastcall **)(CCompositionFrame **))*(v8 - 1) + 7))(v8 - 1);
    (*(void (__fastcall **)(CCompositionFrame **, __int64))*v10)(v10, 1LL);
    v8 = (CCompositionFrame **)*v7;
    if ( *((CCompositionFrame ***)*v7 + 1) != v7 )
    {
      goto LABEL_25;
    }
    v11 = *v8;
    if ( *((CCompositionFrame ***)*v8 + 1) != v8 )
    {
      goto LABEL_25;
    }
    *v7 = v11;
  }
  v12 = (CCompositionFrame **)((char *)this + 264);
  v13 = (CCompositionFrame **)*((_QWORD *)this + 33);
  if ( v13[1] != (CCompositionFrame *)((char *)this + 264) )
  {
    goto LABEL_25;
  }
  v14 = *v13;
  if ( *((CCompositionFrame ***)*v13 + 1) != v13 )
  {
    goto LABEL_25;
  }
  *v12 = v14;
  for ( *((_QWORD *)v14 + 1) = v12; v13 != v12; *((_QWORD *)v15 + 1) = v12 )
  {
    (*((void (__fastcall **)(CCompositionFrame **))*(v13 - 1) + 7))(v13 - 1);
    ObfDereferenceObject(v13 - 6);
    v13 = (CCompositionFrame **)*v12;
    if ( *((CCompositionFrame ***)*v12 + 1) != v12 )
    {
      goto LABEL_25;
    }
    v15 = *v13;
    if ( *((CCompositionFrame ***)*v13 + 1) != v13 )
    {
      goto LABEL_25;
    }
    *v12 = v15;
  }
  FlipManagerDwmProcessFlipManagerSignal((struct _LIST_ENTRY *)((char *)this + 280), *((_QWORD *)this + 23));
}
