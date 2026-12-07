/*
 * XREFs of ?ProcessGdiSysmemTokens@CTokenManager@@IEAAJXZ
 * Callers:
 *     ?ProcessTokens@CTokenManager@@IEAAJPEAX0PEAUCSM_TOKEN_ADAPTER_INFO@@I@Z
 * Callees:
 *     ?EnsureCurrentLegacyTokenBuffer@CTokenManager@@IEAAJXZ
 *     ?Grow@CLegacyTokenBuffer@@IEAAJXZ
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

__int64 __fastcall CTokenManager::ProcessGdiSysmemTokens(CTokenManager *this)
{
  int v2; // ebx
  __int64 v3; // rdi
  __int64 v4; // rbx
  unsigned int v5; // edi
  __int64 Win32kImportTable; // rax
  int v7; // eax
  __int64 v8; // r9
  __int64 v9; // r8
  void *v10; // rcx
  int v12; // [rsp+40h] [rbp+8h] BYREF
  LONG PreviousState; // [rsp+48h] [rbp+10h] BYREF

  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 11, 0);
  *((_QWORD *)this + 12) = KeGetCurrentThread();
  v2 = CTokenManager::EnsureCurrentLegacyTokenBuffer(this);
  if ( v2 >= 0 )
  {
    v3 = *((_QWORD *)this + 23);
    if ( *(_DWORD *)(v3 + 2104) >= 0x280u
      || (v2 = CLegacyTokenBuffer::Grow(*((CLegacyTokenBuffer **)this + 23)), v2 >= 0) )
    {
      v4 = *(_QWORD *)(v3 + 2096);
      v5 = *(_DWORD *)(v3 + 2104);
      v12 = 0;
      Win32kImportTable = DxgkGetWin32kImportTable();
      v7 = (*(__int64 (__fastcall **)(_QWORD, int *, __int64))(Win32kImportTable + 488))(v5, &v12, v4);
      v8 = *((_QWORD *)this + 23);
      v2 = 0;
      v9 = (unsigned int)(40 * v12);
      *(_DWORD *)(*(_QWORD *)(v8 + 2088) + 16LL) += v12;
      *(_DWORD *)(*(_QWORD *)(v8 + 2088) + 2068LL) += v9;
      *(_QWORD *)(v8 + 2096) += v9;
      *(_DWORD *)(v8 + 2104) -= v9;
      if ( v7 != -1073741789 )
      {
        v2 = v7;
      }
      if ( v2 >= 0 && v12 )
      {
        v10 = (void *)*((_QWORD *)this + 8);
        PreviousState = 0;
        ZwSetEvent(v10, &PreviousState);
      }
    }
  }
  *((_QWORD *)this + 12) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 11, 0);
  return (unsigned int)v2;
}
