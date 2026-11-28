/*
 * XREFs of CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800359B0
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
 *     RemoveUnitFromList @ 0x180066B54 (RemoveUnitFromList.c)
 *     LocalBaseRegCloseKey @ 0x1800C3710 (LocalBaseRegCloseKey.c)
 */

void __fastcall CLOSE_LOCAL_HANDLE_INTERNAL(__int64 a1, __int64 a2)
{
  HKEY *v2; // rdi
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = a1;
  v2 = 0LL;
  if ( a1 )
    LocalBaseRegCloseKey(&v7);
  if ( a2 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(a2 + 8))-- == 1 )
    {
      v5 = *(_QWORD **)(a2 + 16);
      v6 = v5[1];
      if ( a2 != v6 || *(_QWORD *)a2 != *v5 )
      {
        v2 = (HKEY *)a2;
        *(_QWORD *)(*(_QWORD *)(a2 + 16) + 8LL) = RemoveUnitFromList(v6, a2);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v2 )
    {
      RegCloseKey(*v2);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
    }
  }
}
