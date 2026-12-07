/*
 * XREFs of ?OnMultiContact@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_NATURALINPUTMULTICONTACT@@@Z
 * Callers:
 *     ?ProcessAsyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEBXI_N@Z
 * Callees:
 *     ?ProcessPenContact@CContactManager@@IEAAJIUtagPOINT@@PEBUtagRECT@@W4tagDIGITIZER_CONTACT_TYPE@@K_K@Z
 *     ?ProcessTouchContact@CContactManager@@IEAAJIUtagPOINT@@PEBUtagRECT@@W4tagDIGITIZER_CONTACT_TYPE@@K_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CContactManager::OnMultiContact(
        CContactManager *this,
        const struct MILCMD_DWM_REDIRECTION_NATURALINPUTMULTICONTACT *a2)
{
  __int64 v4; // r9
  unsigned int v5; // edi
  unsigned int v6; // esi
  struct tagPOINT v7; // r8
  struct tagRECT *v8; // r9
  int v10; // ecx
  int v11; // ecx
  _DWORD v12[4]; // [rsp+48h] [rbp-30h] BYREF

  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  if ( *((_DWORD *)a2 + 1) && *((_DWORD *)a2 + 1) <= 0x7Fu )
  {
    if ( *((_DWORD *)a2 + 2) == 40LL * *((unsigned int *)a2 + 1) )
    {
      v5 = 0;
      v6 = 0;
      do
      {
        v7 = (struct tagPOINT)*((_QWORD *)a2 + 5 * v6 + 3);
        if ( *((_DWORD *)a2 + 10 * v6 + 12) == 1 )
        {
          if ( *((_BYTE *)this + 324) )
          {
            v10 = *((_DWORD *)a2 + 10 * v6 + 7);
            v12[1] = v10 - 25;
            v12[3] = v10 + 25;
            v11 = *((_DWORD *)a2 + 10 * v6 + 6);
            v12[0] = v11 - 25;
            v12[2] = v11 + 25;
            v8 = (struct tagRECT *)v12;
          }
          else
          {
            v8 = (struct tagRECT *)((char *)a2 + 40 * v6 + 32);
          }
          CContactManager::ProcessTouchContact(
            (__int64)this,
            *((_DWORD *)a2 + 10 * v6 + 5),
            v7,
            v8,
            *((_DWORD *)a2 + 10 * v6 + 13),
            *((_DWORD *)a2 + 10 * v6 + 14),
            *(_QWORD *)((char *)a2 + 12));
        }
        else
        {
          CContactManager::ProcessPenContact(
            (__int64)this,
            *((_DWORD *)a2 + 10 * v6 + 5),
            v7,
            v4,
            *((_DWORD *)a2 + 10 * v6 + 13),
            *((_DWORD *)a2 + 10 * v6 + 14),
            *(_QWORD *)((char *)a2 + 12));
        }
        ++v6;
      }
      while ( v6 < *((_DWORD *)a2 + 1) );
    }
    else
    {
      v5 = -2147024872;
    }
  }
  else
  {
    v5 = -2147024809;
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v5;
}
