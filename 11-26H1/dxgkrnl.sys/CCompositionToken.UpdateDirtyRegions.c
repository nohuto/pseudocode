/*
 * XREFs of ?UpdateDirtyRegions@CCompositionToken@@QEAAJXZ
 * Callers:
 *     ?Discard@CCompositionToken@@UEAAXXZ
 *     ?InFrame@CCompositionToken@@UEAAJPEAVCCompositionFrame@@PEA_N@Z
 * Callees:
 *     ?AddScrollAsDirty@CCompositionBuffer@@IEAAXAEBUScrollOptimization@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall CCompositionToken::UpdateDirtyRegions(CCompositionToken *this)
{
  int v1; // edi
  unsigned int i; // ebp
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // r12
  __int64 v7; // r14
  __int64 v8; // rbx
  _QWORD *j; // rax
  unsigned __int64 v10; // rsi
  char v11; // al
  __int64 v12; // rbx
  int v13; // esi
  HANDLE CurrentThreadId; // rax
  unsigned __int64 *v15; // rcx

  v1 = 0;
  for ( i = 0; i < *((_DWORD *)this + 20); ++i )
  {
    v4 = *((_QWORD *)this + 9);
    v5 = 32LL * i;
    v6 = *(_QWORD *)(v4 + v5 + 24);
    if ( v6 )
    {
      v7 = *(_QWORD *)(v4 + v5 + 8);
      v8 = *(_QWORD *)(v4 + v5 + 16);
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v7 + 48), 0);
      *(_QWORD *)(v7 + 56) = PsGetCurrentThreadId();
      if ( *(_DWORD *)(v7 + 160) )
      {
        for ( j = *(_QWORD **)(v7 + 144); j != (_QWORD *)(v7 + 144); j = (_QWORD *)*j )
        {
          v10 = (unsigned __int64)(j - 3);
          if ( *(j - 1) == v8 )
          {
            if ( (*(unsigned __int8 (__fastcall **)(_QWORD *))(*(_QWORD *)v10 + 88LL))(j - 3) )
            {
              v11 = -(*(char (__fastcall **)(unsigned __int64))(*(_QWORD *)v10 + 88LL))(v10);
              v12 = v10 & -(__int64)(v11 != 0);
              if ( *(_DWORD *)(v12 + 0x18C) == -1 )
              {
                *(_DWORD *)((v10 & -(__int64)(v11 != 0)) + 0x18C) = 0;
              }
              *(_DWORD *)((v10 & -(__int64)(v11 != 0)) + 0x30) = 1;
              if ( *(_DWORD *)((v10 & -(__int64)(v11 != 0)) + 0x130) )
              {
                CCompositionBuffer::AddScrollAsDirty(
                  (CCompositionBuffer *)v12,
                  (const struct ScrollOptimization *)(v12 + 304));
                *(_DWORD *)(v12 + 304) = 0;
                *(_BYTE *)(v12 + 43) = 1;
              }
              v13 = 0;
              if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6) )
              {
                (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(v12 + 296) + 48LL))(
                  *(_QWORD *)(v12 + 296),
                  v6,
                  2LL);
                *(_BYTE *)(v12 + 43) = 1;
              }
            }
            else
            {
              v13 = -1073741811;
            }
            goto LABEL_14;
          }
        }
      }
      v13 = -1073741275;
LABEL_14:
      CurrentThreadId = PsGetCurrentThreadId();
      v15 = (unsigned __int64 *)(v7 + 48);
      if ( CurrentThreadId == *(HANDLE *)(v7 + 56) )
      {
        *(_QWORD *)(v7 + 56) = 0LL;
        ExReleasePushLockExclusiveEx(v15, 0);
      }
      else
      {
        ExReleasePushLockSharedEx(v15, 0);
      }
      KeLeaveCriticalRegion();
      if ( v1 >= 0 && v13 < 0 )
      {
        v1 = v13;
      }
    }
  }
  return (unsigned int)v1;
}
