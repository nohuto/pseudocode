/*
 * XREFs of NtfsFastQueryBasicInfo @ 0x1C00F6BA0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContext @ 0x1C000E260 (NtfsInitializeIrpContext.c)
 *     NtfsCleanupIrpContext @ 0x1C000ECC0 (NtfsCleanupIrpContext.c)
 *     NtfsFillBasicInfo @ 0x1C001B770 (NtfsFillBasicInfo.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsFastQueryBasicInfo(__int64 a1, char a2, _QWORD *a3, __int64 a4)
{
  unsigned __int8 v6; // r12
  char v7; // r15
  __int64 v8; // rsi
  _QWORD *v9; // r14
  __int64 v10; // rax
  __int64 v11; // rbx
  int v12; // edi
  char *v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // rdx
  struct _ERESOURCE *v16; // rcx
  char *v19; // [rsp+28h] [rbp-230h] BYREF
  _QWORD *v20; // [rsp+30h] [rbp-228h]
  __int64 v21; // [rsp+38h] [rbp-220h]
  char v22; // [rsp+40h] [rbp-218h] BYREF

  v20 = a3;
  v6 = 0;
  v19 = &v22;
  v7 = 0;
  NtfsInitializeIrpContext(0LL, a2, 1, (void **)&v19);
  v8 = *(_QWORD *)(a1 + 24);
  if ( v8 )
  {
    v9 = *(_QWORD **)(v8 + 176);
    v10 = *(_QWORD *)(a1 + 32);
    v11 = *(_QWORD *)(v8 + 168);
    v21 = v11;
    if ( v10 )
      v12 = *(unsigned __int8 *)(v10 + 88);
    else
      v12 = 5;
  }
  else
  {
    v12 = 1;
    v11 = v21;
    v9 = v20;
  }
  KeEnterCriticalRegion();
  if ( v12 == 2 || v12 == 3 || v12 == 5 )
  {
    v13 = v19;
    *((_QWORD *)v19 + 8) = v9;
    if ( v9 && (v9[3] & 0x20000) != 0 )
      *((_DWORD *)v13 + 3) |= 0x100000u;
    else
      *((_DWORD *)v13 + 3) &= ~0x100000u;
    if ( *(_WORD *)v11 == 1794 )
      v14 = v11;
    else
      v14 = *(_QWORD *)(v11 + 168);
    if ( ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v14 + 96) + 64LL), a2) )
    {
      v7 = 1;
      if ( (*(_DWORD *)(v11 + 4) & 1) == 0 && (*(_DWORD *)(v8 + 496) & 0x1010000) == 0 )
      {
        v15 = *(_QWORD *)(v8 + 168);
        if ( !*(_QWORD *)(v15 + 296) )
        {
          NtfsFillBasicInfo(v20, v15, v8, v11 + 112);
          v6 = 1;
          *(_QWORD *)(a4 + 8) = 40LL;
          *(_DWORD *)a4 = 0;
        }
      }
    }
  }
  else
  {
    v13 = v19;
  }
  if ( v7 )
  {
    if ( *(_WORD *)v11 == 1794 )
      v16 = (struct _ERESOURCE *)(*(_QWORD *)(v11 + 96) + 64LL);
    else
      v16 = *(struct _ERESOURCE **)(v11 + 8);
    ExReleaseResourceLite(v16);
  }
  NtfsCleanupIrpContext((__int64)v13, 0LL);
  KeLeaveCriticalRegion();
  return v6;
}
