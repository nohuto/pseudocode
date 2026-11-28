/*
 * XREFs of ?_ThreadProc@?$CComTaskThread@VCCscComTaskContext@@@@AEAAXXZ @ 0x18030AC38
 * Callers:
 *     ?_ThreadProc@?$CComTaskThread@VCCscComTaskContext@@@@CAKPEAX@Z @ 0x18030AE00 (-_ThreadProc@-$CComTaskThread@VCCscComTaskContext@@@@CAKPEAX@Z.c)
 * Callees:
 *     ResultFromLastError @ 0x180230630 (ResultFromLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

BOOL __fastcall CComTaskThread<CCscComTaskContext>::_ThreadProc(__int64 a1)
{
  DWORD CurrentThreadId; // eax
  __int64 v3; // rcx
  DWORD v4; // eax
  HRESULT v5; // eax
  int v6; // eax
  int v7; // ebp
  int v8; // ecx
  int v9; // r14d
  __int64 v10; // rdi
  int v11; // ebx
  void *v12; // rcx
  DWORD dwindex; // [rsp+30h] [rbp-48h] BYREF

  CurrentThreadId = GetCurrentThreadId();
  v3 = *(_QWORD *)(a1 + 56);
  *(_DWORD *)(a1 + 100) = CurrentThreadId;
  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  v5 = CoInitializeEx(0LL, v4);
  *(_DWORD *)(a1 + 104) = v5;
  if ( v5 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 16LL))(*(_QWORD *)(a1 + 56));
    *(_DWORD *)(a1 + 104) = v6;
    if ( v6 >= 0 )
    {
      if ( SetEvent(*(HANDLE *)(a1 + 64)) )
      {
        v7 = 0;
        while ( 1 )
        {
          dwindex = 0;
          if ( CoWaitForMultipleHandles(0, 0xFFFFFFFF, 1u, (LPHANDLE)(a1 + 72), &dwindex) )
            break;
          ResetEvent(*(HANDLE *)(a1 + 72));
          v8 = *(_DWORD *)(a1 + 108);
          if ( v8 )
          {
            if ( v8 == 1 )
            {
              *(_DWORD *)(a1 + 104) = 0;
              v7 = 1;
            }
          }
          else
          {
            v9 = -2147164120;
            v10 = *(_QWORD *)(a1 + 56);
            v11 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 8LL))(*(_QWORD *)(a1 + 48));
            if ( v11 == (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10) )
              v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 16LL))(
                     *(_QWORD *)(a1 + 48),
                     *(_QWORD *)(a1 + 56));
            *(_DWORD *)(*(_QWORD *)(a1 + 48) + 8LL) = v9;
            *(_DWORD *)(a1 + 104) = v9;
          }
          SetEvent(*(HANDLE *)(a1 + 80));
          if ( v7 )
            goto LABEL_16;
        }
        *(_DWORD *)(a1 + 104) = -2147467259;
      }
      else
      {
        *(_DWORD *)(a1 + 104) = ResultFromLastError();
      }
LABEL_16:
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 24LL))(*(_QWORD *)(a1 + 56));
    }
    CoUninitialize();
  }
  v12 = *(void **)(a1 + 64);
  *(_DWORD *)(a1 + 100) = 0;
  return SetEvent(v12);
}
