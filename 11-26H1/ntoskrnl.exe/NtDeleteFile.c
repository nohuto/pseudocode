/*
 * XREFs of NtDeleteFile
 * Callers:
 *     DifNtDeleteFileWrapper
 * Callees:
 *     __security_check_cookie
 *     FsRtlpCleanupEcps
 *     memset_0
 *     ObOpenObjectByNameEx
 *     PsGetCurrentSilo
 */

NTSTATUS NtDeleteFile(PCOBJECT_ATTRIBUTES ObjectAttributes)
{
  char PreviousMode; // bl
  struct _KTHREAD *CurrentThread; // rdx
  NTSTATUS v4; // ebx
  NTSTATUS result; // eax
  __int64 v6; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v7[12]; // [rsp+50h] [rbp-B0h] BYREF
  PCOBJECT_ATTRIBUTES v8; // [rsp+80h] [rbp-80h]
  int v9; // [rsp+90h] [rbp-70h]
  __int16 v10; // [rsp+96h] [rbp-6Ah]
  int v11; // [rsp+A8h] [rbp-58h]
  char v12; // [rsp+DAh] [rbp-26h]
  _BYTE *v13; // [rsp+E0h] [rbp-20h]
  int v14; // [rsp+E8h] [rbp-18h]
  PVOID P[2]; // [rsp+F0h] [rbp-10h]
  __int128 v16; // [rsp+100h] [rbp+0h]
  _EJOB *CurrentSilo; // [rsp+110h] [rbp+10h]
  _BYTE v18[272]; // [rsp+130h] [rbp+30h] BYREF

  memset_0(v7, 0, 0xE0uLL);
  memset_0(v18, 0, sizeof(v18));
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v10 = 7;
  *(_OWORD *)P = 0LL;
  v7[0] = 14680072;
  v9 = 4096;
  v11 = 1;
  v13 = v18;
  LOWORD(P[0]) = 40;
  v12 = 1;
  v8 = ObjectAttributes;
  v14 = 32;
  v16 = 0LL;
  CurrentSilo = (_EJOB *)1;
  CurrentSilo = PsGetCurrentSilo();
  CurrentThread = KeGetCurrentThread();
  ++CurrentThread->OtherOperationCount;
  __incgsdword(0x2F64u);
  v4 = ObOpenObjectByNameEx(
         (volatile void *)ObjectAttributes,
         (__int64)IoFileObjectType,
         PreviousMode,
         0LL,
         0x10000,
         (__int64)v7,
         CurrentSilo,
         &v6);
  if ( P[1] )
  {
    FsRtlpCleanupEcps((_DWORD *)P[1]);
  }
  result = v7[4];
  if ( v7[8] != -1096154543 )
  {
    return v4;
  }
  return result;
}
