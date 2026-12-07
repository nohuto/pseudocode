/*
 * XREFs of NtQueryAttributesFile
 * Callers:
 *     DifNtQueryAttributesFileWrapper
 * Callees:
 *     __security_check_cookie
 *     ExRaiseAccessViolation
 *     ExRaiseDatatypeMisalignment
 *     FsRtlpCleanupEcps
 *     memset_0
 *     ObCloseHandle
 *     ObOpenObjectByNameEx
 *     PsGetCurrentSilo
 *     RtlReadUCharFromUser
 *     RtlWriteUCharToUser
 */

NTSTATUS NtQueryAttributesFile(PCOBJECT_ATTRIBUTES ObjectAttributes, PFILE_BASIC_INFORMATION FileInformation)
{
  char PreviousMode; // r15
  __int64 v5; // rbx
  char UCharFromUser; // al
  struct _KTHREAD *CurrentThread; // rdx
  NTSTATUS v8; // ebx
  char v9; // al
  PVOID v10; // r8
  HANDLE Handle; // [rsp+48h] [rbp-270h] BYREF
  _DWORD v13[12]; // [rsp+50h] [rbp-268h] BYREF
  PCOBJECT_ATTRIBUTES v14; // [rsp+80h] [rbp-238h]
  int v15; // [rsp+90h] [rbp-228h]
  __int16 v16; // [rsp+96h] [rbp-222h]
  int v17; // [rsp+A8h] [rbp-210h]
  PFILE_BASIC_INFORMATION v18; // [rsp+B0h] [rbp-208h]
  __int128 *v19; // [rsp+B8h] [rbp-200h]
  char v20; // [rsp+D9h] [rbp-1DFh]
  _BYTE *v21; // [rsp+E0h] [rbp-1D8h]
  int v22; // [rsp+E8h] [rbp-1D0h]
  PVOID P[2]; // [rsp+F0h] [rbp-1C8h]
  __int128 v24; // [rsp+100h] [rbp-1B8h]
  _EJOB *CurrentSilo; // [rsp+110h] [rbp-1A8h]
  __int128 v26; // [rsp+130h] [rbp-188h] BYREF
  __int128 v27; // [rsp+140h] [rbp-178h]
  __int128 v28; // [rsp+150h] [rbp-168h]
  __int64 v29; // [rsp+160h] [rbp-158h]
  _BYTE v30[272]; // [rsp+170h] [rbp-148h] BYREF

  memset_0(v13, 0, 0xE0uLL);
  memset_0(v30, 0, sizeof(v30));
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  Handle = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    if ( ((unsigned __int8)FileInformation & 7) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    if ( &FileInformation[1] < FileInformation || (unsigned __int64)&FileInformation[1] > 0x7FFFFFFF0000LL )
    {
      ExRaiseAccessViolation();
    }
    v5 = (__int64)FileInformation;
    do
    {
      UCharFromUser = RtlReadUCharFromUser(v5);
      RtlWriteUCharToUser((_BYTE *)v5, UCharFromUser);
      v5 = (v5 & 0xFFFFFFFFFFFFF000uLL) + 4096;
    }
    while ( v5 != (((unsigned __int64)&FileInformation->FileAttributes + 7) & 0xFFFFFFFFFFFFF000uLL) + 4096 );
  }
  memset_0(v13, 0, 0xE0uLL);
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v13[0] = 14680072;
  v16 = 7;
  v17 = 1;
  v15 = 2113536;
  v18 = FileInformation;
  v19 = &v26;
  v20 = 1;
  v21 = v30;
  v14 = ObjectAttributes;
  v22 = 32;
  *(_OWORD *)P = 0LL;
  v24 = 0LL;
  LOWORD(P[0]) = 40;
  CurrentSilo = (_EJOB *)1;
  CurrentSilo = PsGetCurrentSilo();
  CurrentThread = KeGetCurrentThread();
  ++CurrentThread->OtherOperationCount;
  __incgsdword(0x2F64u);
  v8 = ObOpenObjectByNameEx(
         (volatile void *)ObjectAttributes,
         (__int64)IoFileObjectType,
         PreviousMode,
         0LL,
         128,
         (__int64)v13,
         CurrentSilo,
         &Handle);
  if ( P[1] )
  {
    v9 = FsRtlpCleanupEcps((_DWORD *)P[1]);
    v10 = P[1];
    if ( v9 )
    {
      v10 = 0LL;
    }
    P[1] = v10;
  }
  if ( v13[8] == -1096154543 )
  {
    return v13[4];
  }
  if ( v8 >= 0 )
  {
    ObCloseHandle(Handle, PreviousMode);
    return STATUS_OBJECT_TYPE_MISMATCH;
  }
  return v8;
}
