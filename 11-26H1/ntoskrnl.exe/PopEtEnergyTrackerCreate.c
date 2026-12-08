/*
 * XREFs of PopEtEnergyTrackerCreate
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     KiQueryUnbiasedInterruptTime
 *     memset_0
 *     NtClose
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     PopAcquireRwLockExclusive
 *     PopEtDeferredInitDxgContext
 *     PopEtEnergyTrackerFindDxgAdapters
 *     PopReleaseRwLock
 *     PsEnumProcesses
 */

__int64 __fastcall PopEtEnergyTrackerCreate(int *a1, HANDLE *a2)
{
  int v2; // eax
  int inserted; // edi
  bool v6; // cf
  int v7; // eax
  char *v8; // rbx
  __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  unsigned __int64 UnbiasedInterruptTime; // rax
  struct _KTHREAD *v12; // rcx
  __int64 v13; // rcx
  _QWORD *v14; // rax
  int v15; // esi
  int v17; // [rsp+20h] [rbp-49h]
  __int128 v18; // [rsp+50h] [rbp-19h] BYREF
  __int128 v19; // [rsp+60h] [rbp-9h]
  _BYTE v20[48]; // [rsp+70h] [rbp+7h] BYREF
  HANDLE Handle; // [rsp+D0h] [rbp+67h] BYREF
  PVOID Object; // [rsp+E0h] [rbp+77h] BYREF

  Object = 0LL;
  v2 = *a1;
  Handle = 0LL;
  memset(v20, 0, 44);
  v18 = 0LL;
  v19 = 0LL;
  if ( (unsigned int)(v2 - 1) > 0x3FFFF )
  {
    *a1 = 0x40000;
  }
  if ( PopEtGlobals )
  {
    if ( (unsigned int)a1[2] >> 28 <= 1 )
    {
      v6 = KeGetCurrentThread()->PreviousMode != 0;
      *(_DWORD *)v20 = 48;
      *(_QWORD *)&v20[8] = 0LL;
      *(_QWORD *)&v20[16] = 0LL;
      *(_DWORD *)&v20[24] = v6 ? 0 : 0x200;
      *(_OWORD *)&v20[32] = 0LL;
      v7 = ObCreateObjectEx(
             0,
             *(_DWORD **)(PopEtGlobals + 32),
             v20,
             KeGetCurrentThread()->PreviousMode,
             v17,
             664,
             0,
             0,
             &Object,
             0LL);
      v8 = (char *)Object;
      inserted = v7;
      if ( v7 >= 0 )
      {
        memset_0(Object, 0, 0x298uLL);
        v9 = PopEtGlobals;
        *((_QWORD *)v8 + 12) = PopEtGlobals + 968;
        if ( *(_DWORD *)(v9 + 1096) == -1 )
        {
          PopEtDeferredInitDxgContext();
        }
        PopEtEnergyTrackerFindDxgAdapters((__int64)v8);
        *((_QWORD *)v8 + 4) = *(_QWORD *)a1;
        *((_DWORD *)v8 + 10) = a1[2];
        *((_DWORD *)v8 + 161) |= 1u;
        v10 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
        *((_DWORD *)v8 + 150) = v10;
        LOBYTE(v10) = 1;
        UnbiasedInterruptTime = KiQueryUnbiasedInterruptTime(v10);
        v12 = (struct _KTHREAD *)(PopEtGlobals + 16);
        *((_DWORD *)v8 + 151) = UnbiasedInterruptTime / 0x2710;
        *((_DWORD *)v8 + 152) = 1;
        PopAcquireRwLockExclusive(v12);
        v13 = PopEtGlobals;
        v14 = *(_QWORD **)(PopEtGlobals + 8);
        if ( *v14 != PopEtGlobals )
        {
          __fastfail(3u);
        }
        *(_QWORD *)v8 = PopEtGlobals;
        *((_QWORD *)v8 + 1) = v14;
        *v14 = v8;
        *(_QWORD *)(v13 + 8) = v8;
        PopReleaseRwLock((signed __int64 *)(v13 + 16));
        v18 = 1uLL;
        v19 = (unsigned __int64)v8;
        inserted = (unsigned int)PsEnumProcesses((__int64)PopEtProcessEnumSnapshotCallback, (__int64)&v18);
        if ( inserted >= 0 )
        {
          PopAcquireRwLockExclusive((struct _KTHREAD *)(v8 + 16));
          v15 = *((_DWORD *)v8 + 155);
          if ( !v15 )
          {
            *((_DWORD *)v8 + 161) &= ~1u;
          }
          PopReleaseRwLock((signed __int64 *)v8 + 2);
          if ( v15 )
          {
            inserted = -1073741670;
          }
          else
          {
            inserted = ObInsertObjectEx(v8, 0LL, 1, 1, 0, 0LL, (__int64 *)&Handle);
            if ( inserted >= 0 )
            {
              inserted = 0;
              *a2 = Handle;
              Handle = 0LL;
            }
            else
            {
              v8 = 0LL;
            }
          }
        }
      }
      if ( Handle )
      {
        NtClose(Handle);
      }
      if ( v8 )
      {
        ObfDereferenceObject(v8);
      }
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return (unsigned int)inserted;
}
