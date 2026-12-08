/*
 * XREFs of MiMakeZeroedPageTablesEx
 * Callers:
 *     MiCreatePoolPageTables
 *     MiExpandPtes
 *     MiExpandSystemCache
 *     MiGetPageTablesForLargeMap
 *     MiMakeZeroedPageTables
 *     MiMapNewPfns
 *     MiSplitBitmapPages
 *     MmKasanCommitRegion
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiAsyncSlabReplenish
 *     MiCleanupPageTablePages
 *     MiDeleteSystemPageTables
 *     MiFastReplenishWithAsync
 *     MiGetAnyMultiplexedVm
 *     MiGetLargePagesForSystemMapping
 *     MiInitializeColorBase
 *     MiLockWorkingSetShared
 *     MiLockWorkingSetSharedAtDpc
 *     MiSystemVaTypeToVm
 *     MiUnlockWorkingSetShared
 *     MiUpdateChargedWsles
 *     MiWalkPageTables
 */

__int64 __fastcall MiMakeZeroedPageTablesEx(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  __int64 v9; // rcx
  __int64 v10; // rax
  int v11; // ecx
  __int64 v12; // rsi
  unsigned __int64 v13; // r14
  _KPROCESS *AnyMultiplexedVm; // rdi
  __int64 v15; // rax
  int v16; // ecx
  unsigned int v17; // r15d
  unsigned int v18; // r15d
  int v19; // esi
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  int LargePagesForSystemMapping; // eax
  __int64 v25; // rcx
  int v26; // edx
  __int64 v28; // [rsp+38h] [rbp-C8h]
  __int64 v31; // [rsp+50h] [rbp-B0h]
  int v32; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v33; // [rsp+64h] [rbp-9Ch]
  char v34; // [rsp+69h] [rbp-97h]
  _KPROCESS *v35; // [rsp+80h] [rbp-80h]
  unsigned __int64 v36; // [rsp+88h] [rbp-78h]
  __int64 v37; // [rsp+90h] [rbp-70h]
  __int64 (__fastcall *v38)(__int64, unsigned __int64 *, int); // [rsp+108h] [rbp+8h]
  __int64 (__fastcall *v39)(__int64); // [rsp+110h] [rbp+10h]
  _QWORD *v40; // [rsp+118h] [rbp+18h]
  _QWORD v41[15]; // [rsp+120h] [rbp+20h] BYREF
  unsigned int v42; // [rsp+198h] [rbp+98h]
  int v43; // [rsp+19Ch] [rbp+9Ch]
  int v44; // [rsp+1A0h] [rbp+A0h]
  int v45; // [rsp+1A4h] [rbp+A4h]
  int v46; // [rsp+1B0h] [rbp+B0h]
  char v47[8]; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned int v48; // [rsp+1C0h] [rbp+C0h]
  __int64 v49; // [rsp+1C8h] [rbp+C8h]

  memset_0(&v32, 0, 0xC0uLL);
  memset_0(v41, 0, 0xB8uLL);
  v9 = 0LL;
  do
  {
    v10 = 3 * v9++;
    v41[v10 + 2] = 0LL;
    v41[v10] = 0x3FFFFFFFFFLL;
    v41[v10 + 1] = 0x3FFFFFFFFFLL;
  }
  while ( v9 != 4 );
  if ( (a3 & 0x800) != 0 || (a3 & 4) != 0 )
  {
    v11 = 3;
LABEL_5:
    v45 = v11;
LABEL_6:
    a3 &= ~0x80u;
    goto LABEL_7;
  }
  v11 = 2;
  if ( (a3 & 2) != 0 )
  {
    goto LABEL_5;
  }
  v11 = v45;
  if ( (a3 & 0x20) == 0 )
  {
    v11 = 1;
  }
  v45 = v11;
  if ( v11 == 4 )
  {
    return 1LL;
  }
  if ( v11 )
  {
    goto LABEL_6;
  }
LABEL_7:
  v33 = v33 & 0xFFFFFE3F | ((v11 & 7) << 6);
  v12 = (a2 << 25 >> 16) + 4095;
  v13 = a1 << 25 >> 16;
  v31 = v12;
  v42 = a4;
  AnyMultiplexedVm = (_KPROCESS *)MiSystemVaTypeToVm(a4);
  if ( !AnyMultiplexedVm )
  {
    AnyMultiplexedVm = (_KPROCESS *)MiGetAnyMultiplexedVm(6);
  }
  v28 = *((_QWORD *)qword_140E2EF88 + HIWORD(AnyMultiplexedVm->ActiveGroupPadding[0]));
  v41[12] = v28;
  v15 = -1LL;
  v44 = a3;
  v43 = a5;
  v49 = -1LL;
  if ( (a3 & 0x40) != 0 )
  {
    v16 = 8;
    do
    {
      v15 = (v15 << 8) | 0xA;
      --v16;
    }
    while ( v16 );
    v49 = v15;
  }
  else if ( v13 >= 0xFFFFDE0000000000uLL && v13 < 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL || a4 == 19 )
  {
    v49 = 0LL;
  }
  MiInitializeColorBase(v13, a5, (__int64)v47);
  v17 = v48 >> 9;
  if ( (a3 & 0x80u) != 0 )
  {
    LargePagesForSystemMapping = MiGetLargePagesForSystemMapping((__int64)v41, v13, v12);
    if ( LargePagesForSystemMapping >= 0 )
    {
      if ( LargePagesForSystemMapping == 1075380276 )
      {
        LOWORD(a3) = a3 & 0xFF7F;
        v44 &= ~0x80u;
      }
    }
    else if ( (a3 & 0x100) != 0 )
    {
      MiCleanupPageTablePages((__int64)v41);
      return 0LL;
    }
  }
  v18 = v17 & 0x3F;
  v19 = (a3 & 0x1000) != 0 ? 5 : 1;
  if ( v42 == 3 && (a3 & 0x80u) == 0 && (MiFlags & 0x1000000000LL) != 0 )
  {
    MiFastReplenishWithAsync(*(_QWORD *)(v28 + 16) + 16376LL + 56320LL * v18, ((a2 - a1) >> 3) + 1, v19);
  }
  if ( (MiFlags & 0x1000000000LL) != 0 )
  {
    v20 = 56320LL * v18;
    v21 = *(_QWORD *)(v28 + 16);
    if ( *(_QWORD *)(v20 + v21 + 16472) + *(_QWORD *)(*(_QWORD *)(v20 + v21 + 16456) + 16LL) < (unsigned __int64)(unsigned int)(4 - v45) )
    {
      v25 = v20 + v21 + 16376;
      if ( v42 <= 0x13 && (v26 = 528656, _bittest(&v26, v42)) )
      {
        MiAsyncSlabReplenish(v25, 0LL, v19);
      }
      else
      {
        MiFastReplenishWithAsync(v25, 4 - v45, v19);
      }
    }
  }
  v38 = MiCreateSystemPageTable;
  v39 = MiCreateSystemPageTableTail;
  v40 = v41;
  v32 = 20487;
  v36 = v13;
  v37 = v31;
  v35 = AnyMultiplexedVm;
  if ( (a3 & 0x1000) != 0 )
  {
    v34 = 17;
    MiLockWorkingSetSharedAtDpc((__int64)AnyMultiplexedVm);
  }
  else
  {
    v34 = MiLockWorkingSetShared(AnyMultiplexedVm);
  }
  MiWalkPageTables((__int64)&v32);
  LOBYTE(v22) = v34;
  MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, v22);
  if ( (a3 & 0x40) != 0 && v42 != 1 )
  {
    MiUpdateChargedWsles((__int64)AnyMultiplexedVm, v41[14]);
  }
  MiCleanupPageTablePages((__int64)v41);
  if ( v46 >= 0 )
  {
    return 1LL;
  }
  if ( (a3 & 0x200) == 0 )
  {
    MiDeleteSystemPageTables((__int64)AnyMultiplexedVm, a4, v13, v31, 0);
  }
  return 0LL;
}
