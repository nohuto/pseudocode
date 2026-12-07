/*
 * XREFs of ?EndInertiaForContainer@CPTPProcessor@@SAXPEAX_K@Z
 * Callers:
 *     ?OnPTPInertiaHandleEvent@CHidInput@@EEAAJXZ
 * Callees:
 *     ?PostInertiaMessage@CInertiaManager@@QEBA_NIPEBUINERTIA_INFO_INTERNAL@@UtagPOINT@@1@Z
 *     ?QueryInertia@CInertiaManager@@QEBAPEBUINERTIA_INFO_INTERNAL@@UtagPOINT@@W4INERTIA_SOURCE@@@Z
 *     ?TransformTPScreenToHimetric@CPTPProcessor@@CA?AUtagPOINT@@PEAUtagHID_POINTER_DEVICE_INFO@@U2@@Z
 *     HMValidateHandleNoSecure
 */

void __fastcall CPTPProcessor::EndInertiaForContainer(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct tagHID_POINTER_DEVICE_INFO *v6; // rbx
  __int64 *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  const struct INERTIA_INFO_INTERNAL *Inertia; // rsi
  struct tagPOINT *v14; // rax
  struct tagPOINT v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  struct tagPOINT *v18; // rax
  CInertiaManager *v19; // rcx

  v2 = a2;
  LOBYTE(a2) = 19;
  v3 = HMValidateHandleNoSecure(a1, a2);
  if ( v3 )
  {
    v6 = *(struct tagHID_POINTER_DEVICE_INFO **)(v3 + 480);
    if ( v6 )
    {
      v7 = (__int64 *)(W32GetUserSessionState(v5, v4) + 17960);
      UserSessionState = W32GetUserSessionState(v9, v8);
      Inertia = (const struct INERTIA_INFO_INTERNAL *)CInertiaManager::QueryInertia(
                                                        (__int64)v7,
                                                        *(_QWORD *)(UserSessionState + 20352),
                                                        15);
      if ( Inertia )
      {
        v14 = (struct tagPOINT *)W32GetUserSessionState(v12, v11);
        v15 = CPTPProcessor::TransformTPScreenToHimetric(v6, v14[2544]);
        v18 = (struct tagPOINT *)W32GetUserSessionState(v17, v16);
        CInertiaManager::PostInertiaMessage(v19, 572LL, Inertia, v18[2544], v15);
        *v7 = v2;
      }
    }
  }
}
