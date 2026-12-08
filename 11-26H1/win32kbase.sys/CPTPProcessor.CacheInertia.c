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
  struct tagHID_POINTER_DEVICE_INFO *v6; // rbp
  CInertiaManager *v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rax
  __int64 *Inertia; // rax
  __int64 v12; // rcx
  __int64 *v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // rcx
  struct tagPOINT *v16; // rax
  struct tagPOINT v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax

  LOBYTE(a2) = 19;
  v3 = HMValidateHandleNoSecure(*((_QWORD *)this + 66), a2);
  if ( v3 )
  {
    v6 = *(struct tagHID_POINTER_DEVICE_INFO **)(v3 + 480);
    v7 = (CInertiaManager *)(W32GetUserSessionState(v5, v4) + 17960);
    UserSessionState = W32GetUserSessionState(v9, v8);
    Inertia = (__int64 *)CInertiaManager::QueryInertia((__int64)v7, *(_QWORD *)(UserSessionState + 20352), 15);
    v13 = Inertia;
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
      v14 = *(_QWORD *)(W32GetUserSessionState(v12, Inertia + 16) + 20352);
      *((_QWORD *)this + 46) = v14;
      v16 = (struct tagPOINT *)W32GetUserSessionState(v15, v14);
      v17 = CPTPProcessor::TransformTPScreenToHimetric(v6, v16[2544]);
      *((_DWORD *)this + 97) |= 1u;
      *((struct tagPOINT *)this + 47) = v17;
      v20 = W32GetUserSessionState(v19, v18);
      CHidInput::HandlePTPInertiaTimer(*(CHidInput **)(v20 + 17880), 0, 50, *((void **)this + 66));
      *((_BYTE *)this + 392) = 1;
      CInertiaManager::InvalidateInertiaInfo(v7, *v13, v13[1]);
    }
  }
}
