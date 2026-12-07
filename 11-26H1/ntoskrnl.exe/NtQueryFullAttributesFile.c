/*
 * XREFs of NtQueryFullAttributesFile
 * Callers:
 *     DifNtQueryFullAttributesFileWrapper
 * Callees:
 *     __security_check_cookie
 *     FsRtlpCleanupEcps
 *     memset_0
 *     ObCloseHandle
 *     ObOpenObjectByNameEx
 *     ProbeForWrite
 *     PsGetCurrentSilo
 *     RtlCopyToUser
 */

NTSTATUS NtQueryFullAttributesFile(
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        PFILE_NETWORK_OPEN_INFORMATION FileInformation)
{
  char PreviousMode; // di
  PFILE_NETWORK_OPEN_INFORMATION p_Source; // rax
  struct _KTHREAD *CurrentThread; // rdx
  NTSTATUS v7; // ebx
  char v8; // al
  PVOID v9; // r8
  HANDLE Handle; // [rsp+48h] [rbp-260h] BYREF
  _DWORD v12[4]; // [rsp+50h] [rbp-258h] BYREF
  int v13; // [rsp+60h] [rbp-248h]
  int v14; // [rsp+70h] [rbp-238h]
  PCOBJECT_ATTRIBUTES v15; // [rsp+80h] [rbp-228h]
  int v16; // [rsp+90h] [rbp-218h]
  __int16 v17; // [rsp+96h] [rbp-212h]
  int v18; // [rsp+A8h] [rbp-200h]
  PFILE_NETWORK_OPEN_INFORMATION v19; // [rsp+B8h] [rbp-1F0h]
  char v20; // [rsp+D9h] [rbp-1CFh]
  char v21; // [rsp+DBh] [rbp-1CDh]
  _BYTE *v22; // [rsp+E0h] [rbp-1C8h]
  int v23; // [rsp+E8h] [rbp-1C0h]
  PVOID P[2]; // [rsp+F0h] [rbp-1B8h]
  __int128 v25; // [rsp+100h] [rbp-1A8h]
  _EJOB *CurrentSilo; // [rsp+110h] [rbp-198h]
  __int128 Source; // [rsp+130h] [rbp-178h] BYREF
  __int128 v28; // [rsp+140h] [rbp-168h]
  __int128 v29; // [rsp+150h] [rbp-158h]
  __int64 v30; // [rsp+160h] [rbp-148h]
  _BYTE v31[272]; // [rsp+170h] [rbp-138h] BYREF

  memset_0(v12, 0, 0xE0uLL);
  memset_0(v31, 0, sizeof(v31));
  Source = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  Handle = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ProbeForWrite(FileInformation, 0x38uLL, 8u);
  }
  memset_0(v12, 0, 0xE0uLL);
  Source = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v12[0] = 14680072;
  v17 = 7;
  v18 = 1;
  v16 = 2113536;
  v20 = 1;
  v21 = 1;
  v22 = v31;
  v15 = ObjectAttributes;
  v23 = 32;
  p_Source = (PFILE_NETWORK_OPEN_INFORMATION)&Source;
  if ( !PreviousMode )
  {
    p_Source = FileInformation;
  }
  v19 = p_Source;
  *(_OWORD *)P = 0LL;
  v25 = 0LL;
  LOWORD(P[0]) = 40;
  CurrentSilo = (_EJOB *)1;
  CurrentSilo = PsGetCurrentSilo();
  CurrentThread = KeGetCurrentThread();
  ++CurrentThread->OtherOperationCount;
  __incgsdword(0x2F64u);
  v7 = ObOpenObjectByNameEx(
         (volatile void *)ObjectAttributes,
         (__int64)IoFileObjectType,
         PreviousMode,
         0LL,
         128,
         (__int64)v12,
         CurrentSilo,
         &Handle);
  if ( P[1] )
  {
    v8 = FsRtlpCleanupEcps((_DWORD *)P[1]);
    v9 = P[1];
    if ( v8 )
    {
      v9 = 0LL;
    }
    P[1] = v9;
  }
  if ( v14 == -1096154543 )
  {
    v7 = v13;
    if ( v13 >= 0 && PreviousMode )
    {
      RtlCopyToUser(FileInformation, &Source, 0x38uLL);
    }
  }
  else if ( v7 >= 0 )
  {
    ObCloseHandle(Handle, PreviousMode);
    return STATUS_OBJECT_TYPE_MISMATCH;
  }
  return v7;
}
