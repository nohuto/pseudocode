/*
 * XREFs of ?Retire@CFlipToken@@UEAAXAEBUDXGI_FRAME_STATISTICS@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?TraceStateChanged@CFlipToken@@AEBAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall CFlipToken::Retire(
        CFlipToken *this,
        const struct DXGI_FRAME_STATISTICS *a2,
        const struct DXGI_FRAME_STATISTICS *a3)
{
  __int64 v6; // rbx
  __int64 v7; // r12
  char v8; // bp
  __int64 *i; // rax
  HANDLE CurrentThreadId; // rax
  unsigned __int64 *v11; // rcx
  __int128 v12; // xmm0
  __int128 v13; // xmm6
  int v14; // ebp
  __int64 v15; // rbx
  __int64 v16; // rsi
  __int64 *j; // rax
  HANDLE v18; // rax
  unsigned __int64 *v19; // rcx
  __int128 v20; // [rsp+24h] [rbp-64h]

  *((_DWORD *)this + 6) = 5;
  CFlipToken::TraceStateChanged(this);
  if ( !(*(unsigned __int8 (__fastcall **)(CFlipToken *))(*(_QWORD *)this + 144LL))(this) )
  {
    v6 = *((_QWORD *)this + 6);
    v7 = *((_QWORD *)this + 7);
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)(v6 + 48), 0);
    v8 = 0;
    if ( *(_DWORD *)(v6 + 160) )
    {
      for ( i = *(__int64 **)(v6 + 144); i != (__int64 *)(v6 + 144); i = (__int64 *)*i )
      {
        if ( *(i - 1) == v7 )
        {
          v8 = *((_BYTE *)i + 17);
          break;
        }
      }
    }
    CurrentThreadId = PsGetCurrentThreadId();
    v11 = (unsigned __int64 *)(v6 + 48);
    if ( CurrentThreadId == *(HANDLE *)(v6 + 56) )
    {
      *(_QWORD *)(v6 + 56) = 0LL;
      ExReleasePushLockExclusiveEx(v11, 0);
    }
    else
    {
      ExReleasePushLockSharedEx(v11, 0);
    }
    KeLeaveCriticalRegion();
    if ( v8 )
    {
      v12 = *(_OWORD *)((char *)a3 + 4);
      v13 = *((_OWORD *)a3 + 1);
    }
    else
    {
      v12 = *(_OWORD *)((char *)a2 + 4);
      v13 = *((_OWORD *)a2 + 1);
    }
    v14 = *((_DWORD *)this + 31);
    v15 = *((_QWORD *)this + 6);
    v16 = *((_QWORD *)this + 7);
    v20 = v12;
    HIDWORD(v20) = v13;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v15 + 48), 0);
    *(_QWORD *)(v15 + 56) = PsGetCurrentThreadId();
    if ( *(_DWORD *)(v15 + 160) )
    {
      for ( j = *(__int64 **)(v15 + 144); j != (__int64 *)(v15 + 144); j = (__int64 *)*j )
      {
        if ( *(j - 1) == v16 )
        {
          *((_DWORD *)j + 48) = v14;
          *((_DWORD *)j + 46) = 0;
          *(_OWORD *)((char *)j + 196) = v20;
          *((_DWORD *)j + 56) = 0;
          *((_OWORD *)j + 13) = v13;
          *((_BYTE *)j + 18) = 1;
          break;
        }
      }
    }
    v18 = PsGetCurrentThreadId();
    v19 = (unsigned __int64 *)(v15 + 48);
    if ( v18 == *(HANDLE *)(v15 + 56) )
    {
      *(_QWORD *)(v15 + 56) = 0LL;
      ExReleasePushLockExclusiveEx(v19, 0);
    }
    else
    {
      ExReleasePushLockSharedEx(v19, 0);
    }
    KeLeaveCriticalRegion();
  }
}
