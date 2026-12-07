/*
 * XREFs of ?CacheInertia@CPTPProcessor@@AEAAXXZ
 * Callers:
 *     ?EndInertia@CPTPProcessor@@AEAAXXZ
 *     ?OnEngineOutput@CPTPProcessor@@UEAAXPEBUPTPEngineOutput@@@Z
 * Callees:
 *     ?HandlePTPInertiaTimer@CHidInput@@QEAAX_NKPEAX@Z
 *     ?InvalidateInertiaInfo@CInertiaManager@@QEAA_N_K0@Z
 *     ?QueryInertia@CInertiaManager@@QEBAPEBUINERTIA_INFO_INTERNAL@@UtagPOINT@@W4INERTIA_SOURCE@@@Z
 *     ?TransformTPScreenToHimetric@CPTPProcessor@@CA?AUtagPOINT@@PEAUtagHID_POINTER_DEVICE_INFO@@U2@@Z
 *     HMValidateHandleNoSecure
 */

void __fastcall CPTPProcessor::CacheInertia(CPTPProcessor *this, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  struct tagHID_POINTER_DEVICE_INFO *v7; // rbp
  CInertiaManager *v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 UserSessionState; // rax
  __int64 *Inertia; // rax
  __int64 v14; // rcx
  __int64 *v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  struct tagPOINT *v19; // rax
  struct tagPOINT v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rax

  LOBYTE(a2) = 19;
  v3 = HMValidateHandleNoSecure(*((_QWORD *)this + 66), a2);
  if ( v3 )
  {
    v7 = *(struct tagHID_POINTER_DEVICE_INFO **)(v3 + 480);
    v8 = (CInertiaManager *)(W32GetUserSessionState(v5, v4, v6) + 17960);
    UserSessionState = W32GetUserSessionState(v10, v9, v11);
    Inertia = (__int64 *)CInertiaManager::QueryInertia((__int64)v8, *(_QWORD *)(UserSessionState + 20352), 15);
    v15 = Inertia;
    if ( Inertia )
    {
      *((_OWORD *)this + 11) = *(_OWORD *)Inertia;
      *((_OWORD *)this + 12) = *((_OWORD *)Inertia + 1);
      *((_OWORD *)this + 13) = *((_OWORD *)Inertia + 2);
      *((_OWORD *)this + 14) = *((_OWORD *)Inertia + 3);
      *((_OWORD *)this + 15) = *((_OWORD *)Inertia + 4);
      *((_OWORD *)this + 16) = *((_OWORD *)Inertia + 5);
      *((_OWORD *)this + 17) = *((_OWORD *)Inertia + 6);
      *((_OWORD *)this + 18) = *((_OWORD *)Inertia + 7);
      *((_OWORD *)this + 19) = *((_OWORD *)Inertia + 8);
      *((_OWORD *)this + 20) = *((_OWORD *)Inertia + 9);
      *((_OWORD *)this + 21) = *((_OWORD *)Inertia + 10);
      *((_OWORD *)this + 22) = *((_OWORD *)Inertia + 11);
      v16 = *(_QWORD *)(W32GetUserSessionState(v14, Inertia + 16, (char *)this + 304) + 20352);
      *((_QWORD *)this + 46) = v16;
      v19 = (struct tagPOINT *)W32GetUserSessionState(v17, v16, v18);
      v20 = CPTPProcessor::TransformTPScreenToHimetric(v7, v19[2544]);
      *((_DWORD *)this + 97) |= 1u;
      *((struct tagPOINT *)this + 47) = v20;
      v24 = W32GetUserSessionState(v22, v21, v23);
      CHidInput::HandlePTPInertiaTimer(*(CHidInput **)(v24 + 17880), 0, 50, *((void **)this + 66));
      *((_BYTE *)this + 392) = 1;
      CInertiaManager::InvalidateInertiaInfo(v8, *v15, v15[1]);
    }
  }
}
