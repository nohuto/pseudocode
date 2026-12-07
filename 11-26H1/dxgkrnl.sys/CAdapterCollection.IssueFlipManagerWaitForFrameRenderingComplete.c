/*
 * XREFs of ?IssueFlipManagerWaitForFrameRenderingComplete@CAdapterCollection@@QEAAJPEAUFlipManagerObject@@_KAEBU_LUID@@@Z
 * Callers:
 *     ?IssueFlipManagerWaitForFrameRenderingComplete@CTokenManager@@UEAAJPEAUFlipManagerObject@@_KAEBU_LUID@@@Z
 * Callees:
 *     ?IsDeviceActive@CAdapter@@QEAA_NXZ
 *     ?IssueFlipManagerWaitForFrameRenderingComplete@CAdapter@@QEAAJPEAUFlipManagerObject@@_K@Z
 *     ?Release@CPushLockCriticalSection@@QEAAXXZ
 */

__int64 __fastcall CAdapterCollection::IssueFlipManagerWaitForFrameRenderingComplete(
        CAdapterCollection *this,
        struct FlipManagerObject *a2,
        UINT64 a3,
        const struct _LUID *a4)
{
  CPushLockCriticalSection *v4; // rbp
  unsigned int v7; // esi
  __int64 v10; // rdx
  __int64 v11; // r8
  char *v12; // r15
  char *i; // rbx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax

  v4 = (CAdapterCollection *)((char *)this + 40);
  v7 = 0;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 5, 0);
  v12 = (char *)this + 24;
  *((_BYTE *)this + 48) = 1;
  for ( i = (char *)*((_QWORD *)this + 3); i != v12; i = *(char **)i )
  {
    v14 = (__int64)(i + 36);
    if ( !i )
    {
      v14 = 44LL;
    }
    if ( *(_DWORD *)v14
      && CAdapter::IsDeviceActive((CAdapter *)((unsigned __int64)(i - 8) & -(__int64)(i != 0LL)), v10, v11) )
    {
      v15 = (__int64)(i + 16);
      if ( !i )
      {
        v15 = 24LL;
      }
      if ( a4->LowPart == *(_DWORD *)v15 )
      {
        v16 = (__int64)(i + 20);
        if ( !i )
        {
          v16 = 28LL;
        }
        if ( a4->HighPart == *(_DWORD *)v16 )
        {
          v7 = CAdapter::IssueFlipManagerWaitForFrameRenderingComplete(
                 (CAdapter *)((unsigned __int64)(i - 8) & -(__int64)(i != 0LL)),
                 a2,
                 a3);
          break;
        }
      }
    }
  }
  CPushLockCriticalSection::Release(v4);
  return v7;
}
