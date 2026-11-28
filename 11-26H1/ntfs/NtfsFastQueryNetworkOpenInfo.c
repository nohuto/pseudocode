/*
 * XREFs of NtfsFastQueryNetworkOpenInfo @ 0x1401AD750
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsFillNetworkOpenInfo @ 0x1401AD9A0 (NtfsFillNetworkOpenInfo.c)
 */

__int64 __fastcall NtfsFastQueryNetworkOpenInfo(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  char v6; // r12
  __int64 v7; // rdi
  __int64 v8; // r15
  __int64 v9; // r14
  __int64 v10; // rbx
  int v11; // esi
  __int64 v12; // rsi
  __int64 v13; // rcx
  _DWORD *v14; // rax
  unsigned __int8 v15; // di
  struct _ERESOURCE *v16; // rcx
  _BYTE *v19; // [rsp+38h] [rbp-2A0h] BYREF
  __int64 v20; // [rsp+40h] [rbp-298h]
  __int64 v21; // [rsp+48h] [rbp-290h]
  __int64 v22; // [rsp+50h] [rbp-288h]
  _BYTE v23[560]; // [rsp+60h] [rbp-278h] BYREF

  v22 = a4;
  v21 = a3;
  v19 = v23;
  v6 = 0;
  memset(v23, 0, 0x228uLL);
  NtfsInitializeIrpContextInternal(0LL, a2, 1, (__int64 *)&v19);
  v7 = *(_QWORD *)(a1 + 24);
  if ( v7 )
  {
    v8 = *(_QWORD *)(a1 + 32);
    v9 = *(_QWORD *)(v7 + 192);
    v10 = *(_QWORD *)(v7 + 184);
    v20 = v10;
    if ( v8 )
      v11 = *(unsigned __int8 *)(v8 + 88);
    else
      v11 = 5;
  }
  else
  {
    v9 = 0LL;
    v8 = 0LL;
    v10 = 0LL;
    v20 = 0LL;
    v11 = 1;
  }
  KeEnterCriticalRegion();
  if ( v11 == 5 || (unsigned int)(v11 - 2) < 2 )
  {
    v12 = (__int64)v19;
    *((_QWORD *)v19 + 13) = v9;
    if ( v9 && (*(_DWORD *)(v9 + 24) & 0x20000) != 0 )
      *(_QWORD *)(v12 + 16) |= 0x100000uLL;
    else
      *(_QWORD *)(v12 + 16) &= ~0x100000uLL;
    if ( *(_WORD *)v10 == 1794 )
      v13 = v10;
    else
      v13 = *(_QWORD *)(v10 + 184);
    if ( ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v13 + 104) + 64LL), a2) )
    {
      v6 = 1;
      if ( (*(_DWORD *)(v10 + 4) & 1) == 0
        && (*(_DWORD *)(v7 + 512) & 0x1010000) == 0
        && ((*(_DWORD *)(v7 + 200) & 0x20) != 0 || *(_DWORD *)(v7 + 256) == 160)
        && !*(_QWORD *)(*(_QWORD *)(v7 + 184) + 328LL) )
      {
        NtfsFillNetworkOpenInfo(0, 0, a1, v21, v7, v8);
        v14 = (_DWORD *)v22;
        *(_QWORD *)(v22 + 8) = 56LL;
        *v14 = 0;
        v15 = 1;
        goto LABEL_23;
      }
    }
  }
  else
  {
    v12 = (__int64)v19;
  }
  v15 = 0;
LABEL_23:
  if ( v6 )
  {
    if ( *(_WORD *)v10 == 1794 )
      v16 = (struct _ERESOURCE *)(*(_QWORD *)(v10 + 104) + 64LL);
    else
      v16 = *(struct _ERESOURCE **)(v10 + 8);
    ExReleaseResourceLite(v16);
  }
  NtfsCleanupIrpContext(v12, 0);
  KeLeaveCriticalRegion();
  return v15;
}
