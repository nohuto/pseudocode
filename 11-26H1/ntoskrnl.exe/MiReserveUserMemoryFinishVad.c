/*
 * XREFs of MiReserveUserMemoryFinishVad
 * Callers:
 *     MiReserveUserMemory
 * Callees:
 *     MiAddSecureEntry
 *     MiCommitVadMetadataBits
 *     MiCreateUserPhysicalViewCharges
 *     MiDeleteVad
 *     MiMapUserLargePages
 *     MiReadVadFlags
 *     MiReferenceVad
 *     MiSecureVad
 *     MiUnlockAndDereferenceNestedVad
 *     MiUnlockAndDereferenceVad
 */

__int64 __fastcall MiReserveUserMemoryFinishVad(__int64 *a1)
{
  ULONG_PTR v1; // rdi
  __int64 v3; // rsi
  ULONG_PTR v4; // rbp
  int VadFlags; // eax
  __int64 v6; // rcx
  int v7; // ebx
  int v8; // r8d
  bool v9; // zf
  __int64 v10; // rcx
  int v11; // eax
  int UserPhysicalViewCharges; // ebx
  int v14; // r9d
  int v15; // r15d
  __int64 v16; // [rsp+70h] [rbp+8h] BYREF

  v1 = a1[4];
  v3 = *a1;
  v4 = a1[5];
  MiReferenceVad(v1);
  VadFlags = MiReadVadFlags(v1);
  v7 = VadFlags;
  if ( (VadFlags & 0x80000) != 0
    && ((VadFlags & 0x200000) != 0 || (VadFlags & 0x40000) != 0)
    && (VadFlags & 0x400000) != 0 )
  {
    v15 = MiMapUserLargePages(v6, *(_DWORD *)(v3 + 48), *(_BYTE *)(v3 + 52), (__int64 *)a1[1]);
    if ( v15 < 0 )
    {
      MiDeleteVad(v1, v4, 0x40000000);
      return (unsigned int)v15;
    }
  }
  if ( (v7 & 0x1C) == 0xC
    && (v7 & 0x880000) != 0x880000
    && (UserPhysicalViewCharges = MiCreateUserPhysicalViewCharges(v1), UserPhysicalViewCharges < 0)
    || (v8 = *(_DWORD *)(v3 + 120)) != 0
    && (UserPhysicalViewCharges = MiCommitVadMetadataBits(v1, 0LL, v8), UserPhysicalViewCharges < 0) )
  {
LABEL_11:
    MiDeleteVad(v1, v4, 0x40000000);
    return (unsigned int)UserPhysicalViewCharges;
  }
  if ( *(_QWORD *)(v3 + 72) )
  {
    v9 = (*(_DWORD *)(v3 + 60) & 0x40000000) == 0;
    v16 = 0LL;
    if ( v9 )
    {
      v14 = *(_DWORD *)(v3 + 64);
      if ( (unsigned int)(v14 - 1) > 1 && v14 != 4 && v14 != -2147483647 )
      {
        v11 = -1073741755;
        goto LABEL_10;
      }
      v11 = MiSecureVad(v1, a1[6], *(_QWORD *)(v3 + 24), v14, 0, &v16);
      if ( v11 < 0 )
      {
LABEL_10:
        UserPhysicalViewCharges = v11;
        goto LABEL_11;
      }
      v10 = v16;
    }
    else
    {
      v10 = MiAddSecureEntry(
              v1,
              (*(unsigned int *)(v1 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v1 + 32) << 32)) << 12,
              ((*(unsigned int *)(v1 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v1 + 33) << 32)) << 12) | 0xFFF,
              *(_DWORD *)(v3 + 64),
              1);
      if ( !v10 )
      {
        v11 = -1073741670;
        goto LABEL_10;
      }
    }
    **(_QWORD **)(v3 + 72) = qword_140E2DA00 ^ v10;
  }
  if ( v4 )
  {
    MiUnlockAndDereferenceNestedVad(v1);
  }
  else
  {
    MiUnlockAndDereferenceVad(v1);
  }
  return 0LL;
}
