/*
 * XREFs of MapPredefinedHandleInternal @ 0x180036920
 * Callers:
 *     RegSaveKeyExW @ 0x180005780 (RegSaveKeyExW.c)
 *     RegNotifyChangeKeyValue @ 0x180033450 (RegNotifyChangeKeyValue.c)
 *     RegEnumKeyExA @ 0x180033560 (RegEnumKeyExA.c)
 *     RegSetValueExW @ 0x180034330 (RegSetValueExW.c)
 *     RegSetKeySecurity @ 0x1800345F0 (RegSetKeySecurity.c)
 *     RegCreateKeyExInternalW @ 0x1800348C0 (RegCreateKeyExInternalW.c)
 *     RegGetKeySecurity @ 0x180034AB0 (RegGetKeySecurity.c)
 *     RegQueryInfoKeyW @ 0x180034E90 (RegQueryInfoKeyW.c)
 *     RegEnumValueW @ 0x180035120 (RegEnumValueW.c)
 *     RegQueryValueExA @ 0x180035530 (RegQueryValueExA.c)
 *     RegOpenKeyExInternalA @ 0x180035A70 (RegOpenKeyExInternalA.c)
 *     RegEnumKeyExW @ 0x1800360A0 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x180036350 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x180036640 (RegQueryValueExW.c)
 *     RegEnumValueA @ 0x18005A750 (RegEnumValueA.c)
 *     RegDeleteKeyExInternalW @ 0x180060400 (RegDeleteKeyExInternalW.c)
 *     RegDeleteValueW @ 0x180060740 (RegDeleteValueW.c)
 *     RegQueryInfoKeyA @ 0x1800676F0 (RegQueryInfoKeyA.c)
 *     RegSetValueExA @ 0x18006A470 (RegSetValueExA.c)
 *     RegCreateKeyExInternalA @ 0x18006C3B0 (RegCreateKeyExInternalA.c)
 *     RegDeleteValueA @ 0x18006D9B0 (RegDeleteValueA.c)
 *     RegFlushKey @ 0x18006DE50 (RegFlushKey.c)
 *     RegLoadKeyW @ 0x18006EA20 (RegLoadKeyW.c)
 *     RegUnLoadKeyW @ 0x1800755E0 (RegUnLoadKeyW.c)
 *     RegLoadKeyA @ 0x1800AEB80 (RegLoadKeyA.c)
 *     RegUnLoadKeyA @ 0x1800AED20 (RegUnLoadKeyA.c)
 *     RegRestoreKeyA @ 0x1800AEE10 (RegRestoreKeyA.c)
 *     RegRestoreKeyW @ 0x1800AEF40 (RegRestoreKeyW.c)
 *     RegSaveKeyExA @ 0x1800AF030 (RegSaveKeyExA.c)
 * Callees:
 *     RegCloseKey @ 0x180036EC0 (RegCloseKey.c)
 *     AllocatePredefinedHandleUnit @ 0x1800370D8 (AllocatePredefinedHandleUnit.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

__int64 __fastcall MapPredefinedHandleInternal(HKEY a1, HKEY *a2, HKEY *a3, PVOID *a4)
{
  unsigned int v7; // ebx
  int v9; // ebp
  HANDLE CurrentTransaction; // r12
  __int64 v11; // r15
  HKEY *v12; // rbp
  _DWORD *v13; // rax
  HKEY *PredefinedHandleUnit; // rax
  HKEY v15; // rcx
  _QWORD *v16; // rcx
  _DWORD *v17; // rax
  PVOID v18; // r14
  HKEY v19; // rsi
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  v7 = 0;
  if ( (unsigned __int64)a1 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
    return 6LL;
  if ( ((unsigned int)a1 & 0x80000000) == 0 )
  {
    if ( a2 )
      *a2 = a1;
    return 0LL;
  }
  if ( (_DWORD)a1 != -2147483646 )
  {
    switch ( (unsigned int)a1 )
    {
      case 0x80000000:
      case 0x80000001:
      case 0x80000002:
      case 0x80000003:
      case 0x80000004:
        break;
      case 0x80000005:
        v9 = 7;
        goto LABEL_8;
      case 0x80000006:
        v9 = 8;
        goto LABEL_8;
      case 0x80000007:
        v9 = 9;
        goto LABEL_8;
      case 0x80000050:
        v9 = 5;
        goto LABEL_8;
      case 0x80000060:
        v9 = 6;
        goto LABEL_8;
      default:
        goto LABEL_40;
    }
  }
  v9 = (unsigned int)a1 & 0x7FFFFFFF;
  if ( ((unsigned int)a1 & 0x7FFFFFFF) != 0xFFFFFFFF )
  {
LABEL_8:
    CurrentTransaction = RtlGetCurrentTransaction();
    RtlSetCurrentTransaction(0LL);
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    v11 = 32LL * v9;
    if ( byte_1801B50B8[v11] == 1 )
    {
      RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
      v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, HKEY *))((char *)&off_1801B50B0 + v11))(0LL, 0x2000000LL, a3);
      hKey = *a3;
    }
    else
    {
      v12 = (HKEY *)((char *)&PredefinedHandleTable + v11);
      if ( *(_QWORD *)((char *)&PredefinedHandleTable + v11) )
      {
        v13 = *(_DWORD **)((char *)&unk_1801B50A8 + v11);
        *a4 = v13;
        ++v13[2];
        hKey = *v12;
LABEL_11:
        RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
        goto LABEL_12;
      }
      RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
      v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, HKEY *))((char *)&off_1801B50B0 + v11))(0LL, 0x2000000LL, &hKey);
      if ( !v7 )
      {
        if ( hKey )
        {
          PredefinedHandleUnit = (HKEY *)AllocatePredefinedHandleUnit(v12);
          v15 = hKey;
          *a4 = PredefinedHandleUnit;
          if ( !PredefinedHandleUnit )
          {
            if ( v15 != HKEY_PERFORMANCE_TEXT
              && (unsigned __int64)(v15 + 0x20000000) > 7
              && v15 != HKEY_PERFORMANCE_NLSTEXT )
            {
              RegCloseKey(v15);
            }
            v7 = 8;
            goto LABEL_12;
          }
          *PredefinedHandleUnit = v15;
          *((_DWORD *)*a4 + 2) = 0;
        }
        RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
        if ( byte_1801B50B8[v11] == 1 )
        {
          RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
          if ( *a4 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *a4);
            *a4 = 0LL;
          }
          *a3 = hKey;
          goto LABEL_12;
        }
        if ( *v12 )
        {
          v17 = *(_DWORD **)((char *)&unk_1801B50A8 + v11);
          v18 = *a4;
          *a4 = v17;
          ++v17[2];
          v19 = hKey;
          hKey = *v12;
          RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
          if ( v18 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v18);
          if ( v19 != HKEY_PERFORMANCE_TEXT
            && (unsigned __int64)(v19 + 0x20000000) > 7
            && v19
            && v19 != HKEY_PERFORMANCE_NLSTEXT )
          {
            RegCloseKey(v19);
          }
          goto LABEL_12;
        }
        v16 = *a4;
        if ( *a4 )
        {
          v16[3] = *(_QWORD *)((char *)&unk_1801B50A8 + v11);
          *v12 = hKey;
          *(_QWORD *)((char *)&unk_1801B50A8 + v11) = v16;
          *((_DWORD *)*a4 + 2) = 1;
        }
        goto LABEL_11;
      }
    }
LABEL_12:
    RtlSetCurrentTransaction(CurrentTransaction);
    if ( !v7 && a2 )
      *a2 = hKey;
    return v7;
  }
LABEL_40:
  if ( a2 )
    *a2 = a1;
  return 0LL;
}
