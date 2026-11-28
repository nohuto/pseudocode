/*
 * XREFs of ?_FlushNow@CCollapsingClient@@AEAAJH@Z @ 0x1800CB028
 * Callers:
 *     ?Flush@CCollapsingClient@@QEAAJH@Z @ 0x1800CB21C (-Flush@CCollapsingClient@@QEAAJH@Z.c)
 *     ?_FlushClients@CChangeNotify@@AEAAXH@Z @ 0x1800CE450 (-_FlushClients@CChangeNotify@@AEAAXH@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x1800AC1F0 (DPA_DeletePtr.c)
 *     ?Release@CNotifyEvent@@QEAAKXZ @ 0x1800B68E8 (-Release@CNotifyEvent@@QEAAKXZ.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x1800CA3A0 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?IsDead@CCollapsingClient@@UEBAHXZ @ 0x1800CB8C0 (-IsDead@CCollapsingClient@@UEBAHXZ.c)
 *     ?v_IsOutgoingQueueFull@CRegisteredClient@@MEAAHXZ @ 0x1800CCB50 (-v_IsOutgoingQueueFull@CRegisteredClient@@MEAAHXZ.c)
 *     ?v_SendNotification@CRegisteredClient@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x1800CCC60 (-v_SendNotification@CRegisteredClient@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?v_CheckUpdatingSelf@CRegisteredClient@@MEAAHXZ @ 0x1800CD180 (-v_CheckUpdatingSelf@CRegisteredClient@@MEAAHXZ.c)
 *     ?IsDead@CRegisteredClient@@UEBAHXZ @ 0x1800CD190 (-IsDead@CRegisteredClient@@UEBAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CCollapsingClient::_FlushNow(
        __int64 (__fastcall ***this)(CCollapsingClient *__hidden this),
        unsigned int a2)
{
  unsigned int v2; // edi
  HWND v4; // rcx
  void (__fastcall *v5)(HWND, __int64, __int64); // r14
  unsigned int v6; // r12d
  __int64 (__fastcall *v7)(CRegisteredClient *__hidden); // rsi
  __int64 (__fastcall **v9)(CCollapsingClient *__hidden); // rax
  const struct CNotifyEvent *v11; // rbp
  __int64 (__fastcall *v12)(CCollapsingClient *__hidden); // rsi
  int IsDead; // eax
  __int64 (__fastcall *v14)(CRegisteredClient *__hidden); // rsi
  int v15; // eax
  int v16; // r15d
  void (__fastcall *v17)(CAnyAlias *, const struct CNotifyEvent *, __int64, void (*)(HWND, unsigned int, unsigned __int64, __int64)); // rsi
  ULONG_PTR v18; // [rsp+40h] [rbp-38h] BYREF

  v2 = a2;
  if ( !a2 )
    goto LABEL_34;
  v4 = (HWND)this[3];
  if ( !v4 )
  {
LABEL_15:
    if ( v2 )
      goto LABEL_5;
LABEL_34:
    v5 = CCollapsingClient::s_DispatchCallbackNoRef;
    goto LABEL_6;
  }
  v18 = 0LL;
  if ( !SendMessageTimeoutW(v4, 0, 0LL, 0LL, 2u, 0x3E8u, &v18) )
  {
    v2 = 0;
    goto LABEL_15;
  }
  v2 = 1;
LABEL_5:
  v5 = CCollapsingClient::s_DispatchCallback;
LABEL_6:
  v6 = 1;
  while ( 1 )
  {
    v7 = (*this)[6];
    if ( v7 == CRegisteredClient::v_IsOutgoingQueueFull
       ? CRegisteredClient::v_IsOutgoingQueueFull((CRegisteredClient *)this)
       : (unsigned int)v7((CRegisteredClient *)this) )
    {
      break;
    }
    v9 = this[7];
    if ( v9 )
      LODWORD(v9) = *(_DWORD *)v9;
    if ( !(_DWORD)v9 )
      break;
    v11 = (const struct CNotifyEvent *)g_pfn_DPA_DeletePtr((HDPA)this[7], 0);
    if ( v11 )
    {
      v6 = 0;
      v12 = **this;
      if ( v12 == CCollapsingClient::IsDead )
      {
        IsDead = CCollapsingClient::IsDead((CCollapsingClient *)this);
      }
      else if ( v12 == CRegisteredClient::IsDead )
      {
        IsDead = CRegisteredClient::IsDead((CRegisteredClient *)this);
      }
      else
      {
        IsDead = v12((CCollapsingClient *)this);
      }
      if ( !IsDead )
      {
        v14 = (*this)[5];
        v15 = v14 == CRegisteredClient::v_CheckUpdatingSelf
            ? CRegisteredClient::v_CheckUpdatingSelf((CRegisteredClient *)this)
            : v14((CRegisteredClient *)this);
        if ( !v15 || !*((_DWORD *)this + 16) || (*(_DWORD *)v11 & 0x2381F) == 0 )
        {
          v16 = *((_DWORD *)this + 8);
          v17 = (void (__fastcall *)(CAnyAlias *, const struct CNotifyEvent *, __int64, void (*)(HWND, unsigned int, unsigned __int64, __int64)))(*this)[4];
          if ( v17 == CAnyAlias::v_SendNotification )
          {
            CAnyAlias::v_SendNotification(
              (CAnyAlias *)this,
              v11,
              v2,
              (void (*)(HWND, unsigned int, unsigned __int64, __int64))v5);
          }
          else if ( (char *)v17 == (char *)CRegisteredClient::v_SendNotification )
          {
            CRegisteredClient::v_SendNotification(
              (CRegisteredClient *)this,
              v11,
              v2,
              (void (*)(HWND, unsigned int, unsigned __int64, __int64))v5);
          }
          else
          {
            v17((CAnyAlias *)this, v11, v2, (void (*)(HWND, unsigned int, unsigned __int64, __int64))v5);
          }
          if ( *((_DWORD *)this + 8) && !v16 )
            ++*((_DWORD *)this + 16);
        }
      }
      --*((_DWORD *)this + 16);
      CNotifyEvent::Release(v11);
    }
  }
  *((_DWORD *)this + 8) = 0;
  return v6;
}
