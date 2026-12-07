/*
 * XREFs of ?ReferenceAdapter@CTokenManager@@UEAAJU_LUID@@PEAPEAUIAdapter@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall CTokenManager::ReferenceAdapter(CTokenManager *this, struct _LUID a2, struct IAdapter **a3)
{
  unsigned __int64 *v3; // rsi
  ULONG LowPart; // ebx
  LONG HighPart; // r12d
  struct IAdapter *v7; // r15
  unsigned int v9; // r14d
  _QWORD *i; // rdx
  __int64 v11; // rax
  struct IAdapter *v12; // rdi
  __int64 v13; // rax

  v3 = (unsigned __int64 *)((char *)this + 144);
  LowPart = a2.LowPart;
  HighPart = a2.HighPart;
  v7 = 0LL;
  v9 = -1073741275;
  ExAcquirePushLockSharedEx((PULONG_PTR)this + 18, 0);
  *((_BYTE *)this + 152) = 0;
  for ( i = (_QWORD *)*((_QWORD *)this + 17); i != (_QWORD *)((char *)this + 128); i = (_QWORD *)i[1] )
  {
    v11 = (__int64)(i + 2);
    v12 = (struct IAdapter *)((unsigned __int64)(i - 1) & -(__int64)(i != 0LL));
    if ( !i )
    {
      v11 = 24LL;
    }
    if ( LowPart == *(_DWORD *)v11 )
    {
      v13 = (__int64)i + 20;
      if ( !i )
      {
        v13 = 28LL;
      }
      if ( HighPart == *(_DWORD *)v13 )
      {
        (**(void (__fastcall ***)(__int64))v12)((unsigned __int64)(i - 1) & -(__int64)(i != 0LL));
        v9 = 0;
        v7 = v12;
        break;
      }
    }
  }
  if ( *((_BYTE *)this + 152) )
  {
    ExReleasePushLockExclusiveEx(v3, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v3, 0);
  }
  *a3 = v7;
  return v9;
}
