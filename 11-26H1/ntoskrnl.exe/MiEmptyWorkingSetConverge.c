/*
 * XREFs of MiEmptyWorkingSetConverge
 * Callers:
 *     MiTrimWorkingSet
 * Callees:
 *     MiEmptyWorkingSetBuckets
 *     MiEmptyWorkingSetInitiate
 *     MiLockWorkingSetExclusive
 *     MiLockWorkingSetShared
 *     MiUnlockWorkingSetExclusive
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiEmptyWorkingSetConverge(__int64 a1, __int16 a2)
{
  _QWORD *v2; // rbp
  _MMSUPPORT_FULL *v3; // rbx
  int v4; // r14d
  KIRQL v5; // si
  BOOL v6; // r15d
  int v8; // r13d
  int v9; // r12d
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rdx
  int v13; // ecx
  __int64 result; // rax
  __int64 AddedLeafPages; // [rsp+20h] [rbp-58h]
  __int64 v16; // [rsp+28h] [rbp-50h]
  int v17; // [rsp+80h] [rbp+8h]
  unsigned int v18; // [rsp+88h] [rbp+10h]
  int v19; // [rsp+90h] [rbp+18h]
  _MMWSL_INSTANCE *VmWorkingSetList; // [rsp+98h] [rbp+20h]

  v2 = *(_QWORD **)(a1 + 184);
  v3 = *(_MMSUPPORT_FULL **)(a1 + 32);
  v4 = 0;
  v5 = *(_BYTE *)(a1 + 9);
  v18 = 0;
  LOBYTE(v6) = 1;
  v17 = 0;
  v19 = 0;
  v8 = a2 & 0x20;
  if ( (a2 & 0x20) != 0 )
  {
    v2[1] = -1LL;
    v2[6] = -1LL;
    v6 = (v3->Instance.Flags.EntireFlags & 0xF) != 0;
  }
  v9 = a2 & 0x100;
  VmWorkingSetList = v3->Instance.VmWorkingSetList;
  AddedLeafPages = VmWorkingSetList->AddedLeafPages;
  while ( 1 )
  {
    v10 = v2[2];
    *(_DWORD *)(a1 + 4) &= ~0x10000u;
    v16 = v10;
    v11 = MiEmptyWorkingSetBuckets(a1, v6);
    v12 = v18;
    v13 = v17;
    if ( v11 )
    {
      v12 = 1LL;
    }
    v18 = v12;
    if ( AddedLeafPages != VmWorkingSetList->AddedLeafPages )
    {
      v13 = 1;
    }
    v17 = v13;
    if ( (_DWORD)v12 || !v8 )
    {
      break;
    }
    if ( (unsigned int)++v19 < 2 )
    {
      goto LABEL_14;
    }
    if ( v9 )
    {
      break;
    }
    if ( v13 )
    {
      goto LABEL_25;
    }
    LOBYTE(v6) = 1;
    if ( v16 == v2[2] )
    {
      if ( (*(_DWORD *)a1 & 4) == 0 )
      {
        if ( (*(_DWORD *)(a1 + 4) & 0x10000) == 0 )
        {
          break;
        }
LABEL_25:
        v4 = 1;
        break;
      }
      if ( (v3->Instance.Flags.EntireFlags & 0xF) != 0 )
      {
        break;
      }
      LOBYTE(v12) = v5;
      MiUnlockWorkingSetShared((__int64)v3, v12);
      *(_DWORD *)a1 &= ~4u;
      MiLockWorkingSetExclusive(v3);
LABEL_14:
      v2[1] = -1LL;
      v2[6] = -1LL;
    }
  }
  result = *(_DWORD *)a1 & 4;
  if ( v4 )
  {
    *(_DWORD *)a1 = result;
    LOBYTE(v12) = v5;
    if ( (_DWORD)result )
    {
      MiUnlockWorkingSetShared((__int64)v3, v12);
    }
    else
    {
      MiUnlockWorkingSetExclusive(v3, v5);
    }
    MiEmptyWorkingSetInitiate((__int64)v3, 1, 0LL, -1LL);
    return MiLockWorkingSetShared((_KPROCESS *)v3);
  }
  if ( !(_DWORD)result )
  {
    MiUnlockWorkingSetExclusive(v3, v5);
    return MiLockWorkingSetShared((_KPROCESS *)v3);
  }
  return result;
}
