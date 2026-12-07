/*
 * XREFs of ?ProcessTokens@CTokenManager@@IEAAJPEAX0PEAUCSM_TOKEN_ADAPTER_INFO@@I@Z
 * Callers:
 *     ?TokenThread@CTokenManager@@UEAAJPEAXPEAUCSM_TOKEN_ADAPTER_INFO@@I@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?InitAdapterCollection@CTokenManager@@IEAAJPEAUCSM_TOKEN_ADAPTER_INFO@@PEAPEAXI@Z
 *     ?ProcessDxgkAdapterTokens@CTokenManager@@IEAAJI@Z
 *     ?ProcessGdiSysmemTokens@CTokenManager@@IEAAJXZ
 *     ?SetTokenThreadProcess@CTokenManager@@IEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

__int64 __fastcall CTokenManager::ProcessTokens(
        CTokenManager *this,
        HANDLE Handle,
        void *a3,
        LUID *a4,
        unsigned int a5)
{
  ULONG v9; // r12d
  SIZE_T v10; // rax
  _OWORD *v11; // r15
  __int64 Win32kImportTable; // rax
  int inited; // ebx
  _QWORD **v15; // rsi
  NTSTATUS v16; // eax
  int v17; // eax
  int v18; // edi
  _QWORD *v19; // rcx
  _QWORD *v20; // rbx
  void *v21; // rcx
  LARGE_INTEGER Timeout; // [rsp+30h] [rbp-88h] BYREF
  _OWORD v23[3]; // [rsp+38h] [rbp-80h] BYREF
  __int64 v24; // [rsp+68h] [rbp-50h]

  v24 = 0LL;
  v9 = a5 + 2;
  memset(v23, 0, sizeof(v23));
  if ( a5 <= 5 )
  {
    v11 = v23;
  }
  else
  {
    v10 = 8LL * v9;
    if ( !is_mul_ok(v9, 8uLL) )
    {
      v10 = -1LL;
    }
    v11 = operator new[](v10, 0x62634D54u, POOL_FLAG_PAGED);
    if ( !v11 )
    {
      return 3221225495LL;
    }
  }
  *(_QWORD *)v11 = Handle;
  *((_QWORD *)v11 + 1) = a3;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)this + 4, (signed __int64)KeGetCurrentThread(), 0LL) )
  {
    inited = -2147483631;
  }
  else
  {
    CTokenManager::SetTokenThreadProcess(this, (__int64)Handle);
    Win32kImportTable = DxgkGetWin32kImportTable();
    if ( (*(unsigned int (__fastcall **)(LUID *, _QWORD))(Win32kImportTable + 72))(a4, a5) )
    {
      v21 = (void *)*((_QWORD *)this + 8);
      Timeout.LowPart = 0;
      ZwSetEvent(v21, (PLONG)&Timeout);
    }
    inited = CTokenManager::InitAdapterCollection(this, a4, (void **)v11 + 2, a5);
    if ( inited >= 0 )
    {
      v15 = (_QWORD **)((char *)this + 128);
      while ( 1 )
      {
LABEL_17:
        while ( 1 )
        {
          v16 = ZwWaitForMultipleObjects(v9, (HANDLE *)v11, WaitAny, 1u, 0LL);
          inited = v16;
          if ( v16 >= 0 )
          {
            break;
          }
          if ( v16 == STATUS_NO_MEMORY || v16 == STATUS_BUFFER_TOO_SMALL )
          {
            Timeout.QuadPart = -160000LL;
            inited = ZwWaitForSingleObject(Handle, 0, &Timeout);
            if ( inited == 258 )
            {
              continue;
            }
          }
          goto LABEL_11;
        }
        if ( !v16 || v16 == STATUS_USER_APC || v16 == STATUS_ALERTED )
        {
          break;
        }
        if ( v16 == STATUS_WAIT_1 )
        {
          CTokenManager::ProcessGdiSysmemTokens(this);
        }
        else
        {
          v17 = *((_DWORD *)this + 20);
          if ( v17 && inited <= (unsigned int)(v17 + 1) )
          {
            v18 = inited - 2;
            ExAcquirePushLockSharedEx((PULONG_PTR)this + 18, 0);
            *((_BYTE *)this + 152) = 0;
            if ( (unsigned int)(inited - 2) < *((_DWORD *)this + 27) )
            {
              v19 = *v15;
              while ( v19 != v15 )
              {
                v20 = v19 - 1;
                if ( !v19 )
                {
                  v20 = 0LL;
                }
                if ( !v18 )
                {
                  ExReleasePushLockSharedEx((PULONG_PTR)this + 18, 0);
                  CTokenManager::ProcessDxgkAdapterTokens(this, *((_DWORD *)v20 + 10));
                  goto LABEL_17;
                }
                v19 = (_QWORD *)*v19;
                --v18;
              }
            }
            ExReleasePushLockSharedEx((PULONG_PTR)this + 18, 0);
          }
        }
      }
      inited = 0;
    }
LABEL_11:
    *((_QWORD *)this + 4) = 0LL;
  }
  if ( v11 != v23 )
  {
    ExFreePoolWithTag(v11, 0);
  }
  return (unsigned int)inited;
}
