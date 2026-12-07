/*
 * XREFs of ?Release@CCompositionFrame@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireTokenManagerLock@CTokenManager@@AEAAXXZ
 *     ?FlipManagerDwmProcessFlipManagerSignal@@YAXPEAU_LIST_ENTRY@@_K@Z
 *     ?Reset@CLegacyTokenBuffer@@IEAAXXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall CCompositionFrame::Release(char *P)
{
  unsigned __int32 v2; // ebx
  bool v4; // zf
  __int64 (__fastcall ***i)(_QWORD); // rdi
  CLegacyTokenBuffer *v6; // rdi
  __int64 v7; // rbp
  CLegacyTokenBuffer **v8; // rax
  __int64 v9; // rcx
  PVOID *v10; // r14
  PVOID *v11; // rax
  PVOID v12; // rcx
  PVOID *v13; // rdi
  _QWORD *v14; // rcx
  PVOID *v15; // rdi
  PVOID *v16; // r14
  PVOID v17; // rax
  _QWORD *v18; // rax
  __int64 v19; // rdx

  v2 = _InterlockedDecrement((volatile signed __int32 *)P + 2);
  if ( !v2 && P )
  {
    v4 = *((_DWORD *)P + 48) == 3;
    *(_QWORD *)P = &CCompositionFrame::`vftable';
    if ( !v4 )
    {
      for ( i = (__int64 (__fastcall ***)(_QWORD))*((_QWORD *)P + 25); i; *((_QWORD *)P + 25) = i )
      {
        i = (__int64 (__fastcall ***)(_QWORD))(**i)(i);
        LOBYTE(v19) = 1;
        (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)P + 25) + 8LL))(*((_QWORD *)P + 25), v19);
      }
      v6 = (CLegacyTokenBuffer *)*((_QWORD *)P + 26);
      *((_DWORD *)P + 48) = 3;
      if ( v6 )
      {
        v7 = *((_QWORD *)P + 37);
        CLegacyTokenBuffer::Reset(v6);
        CTokenManager::AcquireTokenManagerLock((CTokenManager *)v7);
        if ( *(_DWORD *)(v7 + 176) <= 3u )
        {
          v8 = (CLegacyTokenBuffer **)(v7 + 160);
          v9 = *(_QWORD *)(v7 + 160);
          if ( *(_QWORD *)(v9 + 8) != v7 + 160 )
          {
            goto LABEL_30;
          }
          *(_QWORD *)v6 = v9;
          *((_QWORD *)v6 + 1) = v8;
          *(_QWORD *)(v9 + 8) = v6;
          *v8 = v6;
          v6 = 0LL;
          ++*(_DWORD *)(v7 + 176);
        }
        *(_QWORD *)(v7 + 96) = 0LL;
        ExReleasePushLockExclusiveEx((PULONG_PTR)(v7 + 88), 0);
        if ( v6 )
        {
          CLegacyTokenBuffer::Reset(v6);
          ExFreePoolWithTag(v6, 0);
        }
        *((_QWORD *)P + 26) = 0LL;
      }
      v10 = (PVOID *)(P + 248);
      P[216] = 0;
      v11 = (PVOID *)*((_QWORD *)P + 31);
      if ( v11[1] != P + 248 || (v12 = *v11, *((PVOID **)*v11 + 1) != v11) )
      {
LABEL_30:
        __fastfail(3u);
      }
      *v10 = v12;
      for ( *((_QWORD *)v12 + 1) = v10; v11 != v10; v14[1] = v10 )
      {
        v13 = v11 - 1;
        (*((void (__fastcall **)(PVOID *))*(v11 - 1) + 7))(v11 - 1);
        (*(void (__fastcall **)(PVOID *, __int64))*v13)(v13, 1LL);
        v11 = (PVOID *)*v10;
        if ( *((PVOID **)*v10 + 1) != v10 )
        {
          goto LABEL_30;
        }
        v14 = *v11;
        if ( *((PVOID **)*v11 + 1) != v11 )
        {
          goto LABEL_30;
        }
        *v10 = v14;
      }
      v15 = (PVOID *)(P + 264);
      v16 = (PVOID *)*((_QWORD *)P + 33);
      if ( v16[1] != P + 264 )
      {
        goto LABEL_30;
      }
      v17 = *v16;
      if ( *((PVOID **)*v16 + 1) != v16 )
      {
        goto LABEL_30;
      }
      *v15 = v17;
      for ( *((_QWORD *)v17 + 1) = v15; v16 != v15; v18[1] = v15 )
      {
        (*((void (__fastcall **)(PVOID *))*(v16 - 1) + 7))(v16 - 1);
        ObfDereferenceObject(v16 - 6);
        v16 = (PVOID *)*v15;
        if ( *((PVOID **)*v15 + 1) != v15 )
        {
          goto LABEL_30;
        }
        v18 = *v16;
        if ( *((PVOID **)*v16 + 1) != v16 )
        {
          goto LABEL_30;
        }
        *v15 = v18;
      }
      FlipManagerDwmProcessFlipManagerSignal((struct _LIST_ENTRY *)(P + 280), *((_QWORD *)P + 23));
    }
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)P + 37) + 8LL))(*((_QWORD *)P + 37));
    ExFreePoolWithTag(P, 0);
  }
  return v2;
}
