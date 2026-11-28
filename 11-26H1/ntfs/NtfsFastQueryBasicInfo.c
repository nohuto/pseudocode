/*
 * XREFs of NtfsFastQueryBasicInfo @ 0x1401F80E0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 */

__int64 __fastcall NtfsFastQueryBasicInfo(__int64 a1, char a2, _OWORD *a3, __int64 a4)
{
  unsigned __int8 v6; // r12
  char v7; // r15
  __int64 v8; // r14
  __int64 v9; // rax
  __int64 v10; // rsi
  __int64 v11; // rbx
  int v12; // edi
  __int64 v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // rax
  _OWORD *v16; // r10
  int v17; // r9d
  int v18; // ecx
  __int16 v19; // dx
  _DWORD *v20; // rax
  struct _ERESOURCE *v21; // rcx
  _BYTE *v23; // [rsp+28h] [rbp-2A0h] BYREF
  __int64 v24; // [rsp+30h] [rbp-298h]
  _OWORD *v25; // [rsp+38h] [rbp-290h]
  __int64 v26; // [rsp+40h] [rbp-288h]
  _BYTE v27[560]; // [rsp+50h] [rbp-278h] BYREF

  v26 = a4;
  v25 = a3;
  v6 = 0;
  v23 = v27;
  v7 = 0;
  memset(v27, 0, 0x228uLL);
  NtfsInitializeIrpContextInternal(0LL, a2, 1, (__int64 *)&v23);
  v8 = *(_QWORD *)(a1 + 24);
  if ( v8 )
  {
    v9 = *(_QWORD *)(a1 + 32);
    v10 = *(_QWORD *)(v8 + 192);
    v11 = *(_QWORD *)(v8 + 184);
    v24 = v11;
    if ( v9 )
      v12 = *(unsigned __int8 *)(v9 + 88);
    else
      v12 = 5;
  }
  else
  {
    v10 = 0LL;
    v11 = 0LL;
    v24 = 0LL;
    v12 = 1;
  }
  KeEnterCriticalRegion();
  if ( v12 != 5 && (unsigned int)(v12 - 2) >= 2 )
  {
    v13 = (__int64)v23;
    goto LABEL_34;
  }
  v13 = (__int64)v23;
  *((_QWORD *)v23 + 13) = v10;
  if ( v10 && (*(_DWORD *)(v10 + 24) & 0x20000) != 0 )
    *(_QWORD *)(v13 + 16) |= 0x100000uLL;
  else
    *(_QWORD *)(v13 + 16) &= ~0x100000uLL;
  if ( *(_WORD *)v11 == 1794 )
    v14 = v11;
  else
    v14 = *(_QWORD *)(v11 + 184);
  if ( !ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v14 + 104) + 64LL), a2) )
    goto LABEL_34;
  v7 = 1;
  if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
    goto LABEL_34;
  if ( (*(_DWORD *)(v8 + 512) & 0x1010000) != 0 )
    goto LABEL_34;
  v15 = *(_QWORD *)(v8 + 184);
  if ( *(_QWORD *)(v15 + 328) )
    goto LABEL_34;
  v16 = v25;
  *v25 = 0LL;
  v16[1] = 0LL;
  *((_QWORD *)v16 + 4) = 0LL;
  *((_QWORD *)v16 + 1) = *(_QWORD *)(v15 + 192);
  *(_QWORD *)v16 = *(_QWORD *)(v11 + 128);
  *((_QWORD *)v16 + 2) = *(_QWORD *)(v11 + 136);
  *((_QWORD *)v16 + 3) = *(_QWORD *)(v11 + 144);
  v17 = *(_DWORD *)(v11 + 176);
  v18 = v17 & 0x5AB4B7;
  v19 = *(_WORD *)(v8 + 460);
  if ( v19 < 0 )
    v18 |= 0x200u;
  if ( (v19 & 0x4000) != 0 )
    v18 |= 0x4000u;
  if ( (*(_DWORD *)(v8 + 512) & 0x100) != 0 )
    v18 |= 0x100u;
  if ( *(_DWORD *)(v8 + 256) == 160 )
  {
    if ( (v17 & 0x30000000) != 0 )
    {
      v18 |= 0x10 | v17 & 0x800;
      goto LABEL_23;
    }
    if ( !(_BYTE)v19 )
      goto LABEL_23;
    goto LABEL_22;
  }
  if ( (_BYTE)v19 )
LABEL_22:
    v18 |= 0x800u;
LABEL_23:
  if ( !v18 )
    v18 = 128;
  *((_DWORD *)v16 + 8) = v18;
  v6 = 1;
  v20 = (_DWORD *)v26;
  *(_QWORD *)(v26 + 8) = 40LL;
  *v20 = 0;
LABEL_34:
  if ( v7 )
  {
    if ( *(_WORD *)v11 == 1794 )
      v21 = (struct _ERESOURCE *)(*(_QWORD *)(v11 + 104) + 64LL);
    else
      v21 = *(struct _ERESOURCE **)(v11 + 8);
    ExReleaseResourceLite(v21);
  }
  NtfsCleanupIrpContext(v13, 0);
  KeLeaveCriticalRegion();
  return v6;
}
