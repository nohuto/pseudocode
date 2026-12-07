/*
 * XREFs of PipInitializeDriverDependentDLLs
 * Callers:
 *     IopInitializeBootDrivers
 *     PipInitializeCoreDriversAndElam
 * Callees:
 *     memset_0
 *     MmAcquireLoadLock
 *     MmCallDllInitialize
 *     MmFindDataTableEntryByAddress
 *     MmReleaseLoadLock
 *     PnpDoPolicyCheck
 *     PnpNotifyEarlyLaunchImageLoad
 */

_QWORD *__fastcall PipInitializeDriverDependentDLLs(int a1, __int64 a2)
{
  _QWORD **v4; // r14
  struct _KTHREAD *Lock; // r15
  _QWORD *v6; // rdi
  _QWORD *v7; // rbx
  int v8; // edx
  __int64 *DataTableEntryByAddress; // rax
  int v11; // [rsp+20h] [rbp-39h] BYREF
  int v12; // [rsp+24h] [rbp-35h] BYREF
  __int128 v13; // [rsp+28h] [rbp-31h]
  int v14; // [rsp+38h] [rbp-21h]
  const WCHAR *v15; // [rsp+40h] [rbp-19h]
  __int128 v16; // [rsp+48h] [rbp-11h]
  __int128 v17; // [rsp+58h] [rbp-1h]
  __int64 v18; // [rsp+68h] [rbp+Fh]
  __int64 v19; // [rsp+70h] [rbp+17h]
  int v20; // [rsp+78h] [rbp+1Fh]
  int v21; // [rsp+7Ch] [rbp+23h]
  int v22; // [rsp+80h] [rbp+27h]
  int v23; // [rsp+84h] [rbp+2Bh]
  unsigned int v24; // [rsp+C0h] [rbp+67h] BYREF

  memset_0(&v11, 0, 0x68uLL);
  v24 = 0;
  v4 = (_QWORD **)(a2 + 16);
  Lock = MmAcquireLoadLock();
  v6 = *v4;
  while ( v6 != v4 )
  {
    v7 = v6;
    v6 = (_QWORD *)*v6;
    if ( (v7[13] & 0x4000000) != 0 )
    {
      v8 = *((_DWORD *)v7 + 71);
      if ( a1 )
      {
        if ( a1 != 1 )
        {
          if ( a1 != 2 || (v8 & 3) != 0 )
          {
            continue;
          }
LABEL_9:
          v24 = 0;
          memset_0(&v12, 0, 0x64uLL);
          v11 = 0;
          v13 = *(_OWORD *)(v7 + 9);
          v12 = v7[35] & 1;
          v20 = *((_DWORD *)v7 + 54);
          v22 = *((_DWORD *)v7 + 57);
          v18 = v7[24];
          v21 = *((_DWORD *)v7 + 55);
          v23 = *((_DWORD *)v7 + 58);
          v19 = v7[25];
          v15 = &word_140D1ADA0;
          v14 = 0x20000;
          v17 = *((_OWORD *)v7 + 11);
          v16 = *((_OWORD *)v7 + 10);
          PnpNotifyEarlyLaunchImageLoad((__int64)&v11, (__int64)&v24);
          if ( !PnpDoPolicyCheck(v24, a1 != 1) )
          {
            continue;
          }
LABEL_12:
          DataTableEntryByAddress = MmFindDataTableEntryByAddress(v7[6]);
          MmCallDllInitialize((__int64)DataTableEntryByAddress);
          continue;
        }
        if ( (v8 & 2) != 0 )
        {
          goto LABEL_9;
        }
      }
      else if ( (v8 & 1) != 0 )
      {
        goto LABEL_12;
      }
    }
  }
  return MmReleaseLoadLock(Lock);
}
