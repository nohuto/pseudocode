/*
 * XREFs of ?GetFlatDomainName@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAAJPEAGK@Z @ 0x180187B04
 * Callers:
 *     ?ValidateDomainChangePending@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180189140 (-ValidateDomainChangePending@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?_InitializeState@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@AEAAXXZ @ 0x18018933C (-_InitializeState@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800421D8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDomainAndPCRenameSingleton::GetFlatDomainName(
        SystemSettings::DataModel::CDomainAndPCRenameSingleton *this,
        char *a2)
{
  unsigned int v3; // ebx
  DWORD PrimaryDomainInformation; // eax
  PVOID v5; // rcx
  unsigned int v6; // eax
  PVOID Buffer; // [rsp+30h] [rbp+8h] BYREF

  Buffer = 0LL;
  v3 = -2147467259;
  PrimaryDomainInformation = DsRoleGetPrimaryDomainInformation(0LL, DsRolePrimaryDomainInfoBasic, (PBYTE *)&Buffer);
  v5 = Buffer;
  if ( !PrimaryDomainInformation && Buffer )
  {
    v6 = StringCchCopyW(a2, 260LL, *((char **)Buffer + 1));
    v5 = Buffer;
    v3 = v6;
  }
  DsRoleFreeMemory(v5);
  return v3;
}
