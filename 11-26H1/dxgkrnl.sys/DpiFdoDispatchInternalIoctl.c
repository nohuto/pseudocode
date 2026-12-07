/*
 * XREFs of DpiFdoDispatchInternalIoctl
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DpiSharedPowerRegister
 */

__int64 __fastcall DpiFdoDispatchInternalIoctl(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v4; // r14
  __int64 v5; // rdx
  __int64 *v6; // rdi
  int v7; // ebx
  __int64 v8; // r15
  __int64 v9; // r12
  _ERESOURCE *v10; // r13
  _QWORD *v11; // rax
  _QWORD *v12; // rdi
  _QWORD *v13; // rax
  _QWORD *v14; // r14
  bool v15; // zf
  __int64 v16; // rdx
  __int64 v17; // r15
  __int64 v18; // r12
  unsigned int i; // edi
  __int64 (__fastcall *v20)(__int64, __int64 *); // rax
  __int64 v22; // [rsp+80h] [rbp+40h] BYREF
  _QWORD *v23; // [rsp+88h] [rbp+48h]
  __int64 v24; // [rsp+90h] [rbp+50h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v4 = *(_QWORD *)(a1 + 64);
  v24 = 0LL;
  v5 = *(unsigned int *)(v2 + 16);
  v6 = *(__int64 **)(v2 + 32);
  switch ( *(_DWORD *)(v2 + 24) )
  {
    case 0x23204F:
      if ( (unsigned int)v5 >= 0x10 && v6 )
      {
        KeWaitForSingleObject((PVOID)(v4 + 3720), Executive, 0, 0, 0LL);
        v17 = v6[1];
        v7 = 0;
        v18 = *v6;
        for ( i = 0; i < *(_DWORD *)(v4 + 2708); ++i )
        {
          v20 = *(__int64 (__fastcall **)(__int64, __int64 *))v17;
          v22 = 0LL;
          v7 = v20(v18, &v22);
          if ( v7 < 0 )
          {
            break;
          }
          *(_DWORD *)v22 = i;
          *(_DWORD *)(v22 + 4) = 0;
          v7 = (*(__int64 (__fastcall **)(__int64, __int64))(v17 + 8))(v18, v22);
          if ( v7 < 0 )
          {
            (*(void (__fastcall **)(__int64, __int64))(v17 + 16))(v18, v22);
            break;
          }
        }
        KeReleaseMutex((PRKMUTEX)(v4 + 3720), 0);
      }
      else
      {
        v7 = -1073741789;
        WdLogSingleEntry1(2LL, -1073741789LL);
        WdLogGlobalForLineNumber = 2548;
      }
      break;
    case 0x232053:
      if ( (unsigned int)v5 >= 0x10 && v6 )
      {
        v8 = v6[1];
        v7 = 0;
        v9 = *v6;
        KeEnterCriticalRegion();
        v10 = (_ERESOURCE *)(v4 + 3440);
        ExAcquireResourceSharedLite((PERESOURCE)(v4 + 3440), 1u);
        v11 = (_QWORD *)(v4 + 3600);
        v12 = *(_QWORD **)(v4 + 3600);
        v23 = (_QWORD *)(v4 + 3600);
        while ( v12 != v11 )
        {
          v13 = v12;
          v14 = v12;
          v12 = (_QWORD *)*v12;
          v22 = 0LL;
          v15 = *((_DWORD *)v13 - 8) == 1;
          v11 = v23;
          if ( v15 )
          {
            v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))v8)(v9, &v22);
            if ( v7 < 0 )
            {
              break;
            }
            v16 = *((int *)v14 - 4);
            if ( *((_DWORD *)v14 - 4) == 1 || (unsigned int)(*((_DWORD *)v14 - 4) - 3) < 2 )
            {
              *(_DWORD *)(v22 + 8) = v16;
            }
            else
            {
              WdLogSingleEntry2(2LL, v16, -1073741811LL);
              WdLogGlobalForLineNumber = 2720;
            }
            *(_DWORD *)v22 = *((_DWORD *)v14 - 2);
            *(_DWORD *)(v22 + 4) = *((_DWORD *)v14 - 7);
            *(_DWORD *)(v22 + 12) = *((_DWORD *)v14 - 6);
            *(_BYTE *)(v22 + 16) = *((_BYTE *)v14 - 20);
            v7 = (*(__int64 (__fastcall **)(__int64, __int64))(v8 + 8))(v9, v22);
            v11 = v23;
            if ( v7 < 0 )
            {
              (*(void (__fastcall **)(__int64, __int64))(v8 + 16))(v9, v22);
              break;
            }
          }
        }
        ExReleaseResourceLite(v10);
        KeLeaveCriticalRegion();
      }
      else
      {
        v7 = -1073741789;
        WdLogSingleEntry1(2LL, -1073741789LL);
        WdLogGlobalForLineNumber = 2645;
      }
      break;
    case 0x232807:
      v7 = DpiSharedPowerRegister(a1, v5, (__int64)v6, v5, *(_QWORD *)(a2 + 112), *(_DWORD *)(v2 + 8), &v24);
      break;
    default:
      v7 = -1073741637;
      WdLogSingleEntry1(3LL, *(unsigned int *)(v2 + 24));
      WdLogGlobalForLineNumber = 2771;
      break;
  }
  *(_QWORD *)(a2 + 56) = v24;
  *(_DWORD *)(a2 + 48) = v7;
  IofCompleteRequest((PIRP)a2, 1);
  return (unsigned int)v7;
}
