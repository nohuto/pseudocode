/*
 * XREFs of PpmPerfProcCapFloorSettingCallback
 * Callers:
 *     <none>
 * Callees:
 *     KeGetPrcb
 *     PpmAcquireLock
 *     PpmReapplyPerfPolicy
 */

__int64 __fastcall PpmPerfProcCapFloorSettingCallback(
        LPCGUID SettingGuid,
        unsigned int *Value,
        ULONG ValueLength,
        PVOID Context)
{
  unsigned int v4; // r14d
  __int64 v8; // rcx
  BOOL v9; // esi
  unsigned int v10; // edi
  __int64 Prcb; // rax
  __int64 v12; // rax
  unsigned int v13; // edi
  __int64 v15; // [rsp+28h] [rbp-20h]
  int v16; // [rsp+60h] [rbp+18h] BYREF

  v4 = SettingGuid->Data4[7];
  LODWORD(v15) = *(_DWORD *)GUID_PROC_CAP_BASE.Data4;
  WORD2(v15) = *(_WORD *)&GUID_PROC_CAP_BASE.Data4[4];
  BYTE6(v15) = GUID_PROC_CAP_BASE.Data4[6];
  HIBYTE(v15) = SettingGuid->Data4[7];
  v8 = *(_QWORD *)&GUID_PROC_CAP_BASE.Data1 - *(_QWORD *)&SettingGuid->Data1;
  if ( !v8 )
  {
    v8 = v15 - *(_QWORD *)SettingGuid->Data4;
  }
  v9 = v8 == 0;
  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
  if ( ValueLength != 4 || !Value )
  {
    goto LABEL_13;
  }
  v10 = *Value;
  if ( v10 > 0x64 )
  {
    v10 = 100;
  }
  Prcb = KeGetPrcb(v4);
  if ( Prcb )
  {
    v12 = *(_QWORD *)(Prcb + 35400);
    if ( v12 )
    {
      if ( v9 )
      {
        *(_DWORD *)(v12 + 48) = v10;
      }
      else
      {
        *(_DWORD *)(v12 + 52) = v10;
      }
    }
    v13 = 0;
  }
  else
  {
LABEL_13:
    v13 = -1073741811;
  }
  v16 = 14;
  PpmReapplyPerfPolicy(&v16);
  return v13;
}
