/*
 * XREFs of ?FreeFlipAwayFence@CAdapterCollection@@QEAAX_K@Z
 * Callers:
 *     ?ConfirmFrame@CTokenManager@@UEAAXAEBUtagCOMPOSITION_CONFIRM_FRAME_INFO@@@Z
 * Callees:
 *     ??_GCFlipAwayFence@@QEAAPEAXI@Z
 *     ?IsDeviceActive@CAdapter@@QEAA_NXZ
 *     ?Release@CPushLockCriticalSection@@QEAAXXZ
 */

void __fastcall CAdapterCollection::FreeFlipAwayFence(CAdapterCollection *this)
{
  CPushLockCriticalSection *v1; // rsi
  __int64 v3; // r8
  char *v4; // rdi
  char *i; // rbx
  __int64 v6; // rax
  __int64 v7; // rax

  v1 = (CAdapterCollection *)((char *)this + 40);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 5, 0);
  v4 = (char *)this + 24;
  *((_BYTE *)this + 48) = 1;
  for ( i = (char *)*((_QWORD *)this + 3); i != v4; i = *(char **)i )
  {
    v6 = (__int64)(i + 36);
    if ( !i )
    {
      v6 = 44LL;
    }
    if ( *(_DWORD *)v6
      && CAdapter::IsDeviceActive((CAdapter *)((unsigned __int64)(i - 8) & -(__int64)(i != 0LL)), 44LL, v3) )
    {
      v7 = (__int64)(i + 96);
      if ( !i )
      {
        v7 = 104LL;
      }
      if ( *(_QWORD *)v7 != v7 )
      {
        CFlipAwayFence::`scalar deleting destructor'(*(CFlipAwayFence **)v7);
        break;
      }
    }
  }
  CPushLockCriticalSection::Release(v1);
}
