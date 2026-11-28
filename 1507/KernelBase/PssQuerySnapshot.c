/*
 * XREFs of PssQuerySnapshot @ 0x1800AF320
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 *     PsspThunkWin32Nt_PROCESS_INFORMATION @ 0x1800AFE0C (PsspThunkWin32Nt_PROCESS_INFORMATION.c)
 */

ULONG __fastcall PssQuerySnapshot(__int64 a1, int a2, _QWORD *a3, int a4)
{
  int Snapshot; // eax
  NTSTATUS v9; // ecx
  int v11; // edi
  int v12; // edi
  int v13; // edi
  int v14; // edi
  int v15; // edi
  int v16; // edi
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int64 v22; // rdx
  _OWORD v23[14]; // [rsp+20h] [rbp-E0h] BYREF
  void *retaddr; // [rsp+138h] [rbp+38h]

  Snapshot = PssNtValidateDescriptor(a1, retaddr);
  if ( Snapshot < 0 )
    goto LABEL_2;
  if ( !a2 )
  {
    if ( a4 != 704 )
      goto LABEL_40;
    Snapshot = PssNtQuerySnapshot(a1, 0LL, v23, 224LL);
    if ( Snapshot < 0 )
      goto LABEL_2;
    if ( Snapshot != 261 )
    {
      memset_0(a3, 0, 0x2C0uLL);
      PsspThunkWin32Nt_PROCESS_INFORMATION(a3, v23);
      return 0;
    }
    return 234;
  }
  v11 = a2 - 1;
  if ( !v11 )
  {
    if ( a4 != 8 )
      goto LABEL_40;
    Snapshot = PssNtQuerySnapshot(a1, 1LL, v23, 8LL);
    if ( Snapshot < 0 )
      goto LABEL_2;
    if ( Snapshot != 261 )
    {
      *a3 = *(_QWORD *)&v23[0];
      return 0;
    }
    return 234;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    if ( a4 != 4 )
      goto LABEL_40;
    v22 = 2LL;
LABEL_32:
    Snapshot = PssNtQuerySnapshot(a1, v22, v23, 4LL);
    if ( Snapshot < 0 )
      goto LABEL_2;
    if ( Snapshot != 261 )
    {
      *(_DWORD *)a3 = v23[0];
      return 0;
    }
    return 234;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    if ( a4 != 4 )
      goto LABEL_40;
    v22 = 3LL;
    goto LABEL_32;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    if ( a4 != 4 )
      goto LABEL_40;
    v22 = 4LL;
    goto LABEL_32;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    if ( a4 != 8 )
      goto LABEL_40;
    Snapshot = PssNtQuerySnapshot(a1, 5LL, v23, 8LL);
    if ( Snapshot < 0 )
      goto LABEL_2;
    if ( Snapshot != 261 )
    {
      *a3 = 0LL;
      *a3 = *(_QWORD *)&v23[0];
      return 0;
    }
    return 234;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    if ( a4 != 16 )
      goto LABEL_40;
    Snapshot = PssNtQuerySnapshot(a1, 6LL, v23, 16LL);
    if ( Snapshot < 0 )
      goto LABEL_2;
    if ( Snapshot != 261 )
    {
      a3[1] = 0LL;
      *a3 = *(_QWORD *)&v23[0];
      *((_DWORD *)a3 + 2) = DWORD2(v23[0]);
      return 0;
    }
    return 234;
  }
  if ( v16 != 1 )
  {
    v9 = -1073741821;
    return RtlNtStatusToDosError(v9);
  }
  if ( a4 != 96 )
  {
LABEL_40:
    v9 = -1073741820;
    return RtlNtStatusToDosError(v9);
  }
  Snapshot = PssNtQuerySnapshot(a1, 7LL, v23, 96LL);
  if ( Snapshot < 0 )
  {
LABEL_2:
    v9 = Snapshot;
    return RtlNtStatusToDosError(v9);
  }
  if ( Snapshot == 261 )
    return 234;
  memset_0(a3, 0, 0x60uLL);
  v17 = v23[1];
  *(_OWORD *)a3 = v23[0];
  v18 = v23[2];
  *((_OWORD *)a3 + 1) = v17;
  v19 = v23[3];
  *((_OWORD *)a3 + 2) = v18;
  v20 = v23[4];
  *((_OWORD *)a3 + 3) = v19;
  v21 = v23[5];
  *((_OWORD *)a3 + 4) = v20;
  *((_OWORD *)a3 + 5) = v21;
  return 0;
}
