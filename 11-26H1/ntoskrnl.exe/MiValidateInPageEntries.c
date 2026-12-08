/*
 * XREFs of MiValidateInPageEntries
 * Callers:
 *     MiValidateInPage
 * Callees:
 *     MiApplyDebuggerPatches
 *     MiFlushSingleTbEntry
 *     MiGetSessionIdForVa
 *     MiMakeProtectionPfnCompatible
 *     MiMakeValidPte
 *     MiMarkPfnVerified
 *     MiReleasePtes
 *     MiRelocateImagePfn
 *     MiReservePtes
 *     MiValidateImagePfn
 */

__int64 __fastcall MiValidateInPageEntries(__int64 *a1)
{
  __int64 v2; // rbx
  __int64 *v3; // r12
  __int64 v4; // r8
  __int64 *v5; // rdi
  _KPROCESS *Process; // rdx
  unsigned __int64 v7; // rax
  __int64 v8; // rsi
  int v9; // eax
  bool v10; // zf
  unsigned __int64 v11; // rbp
  unsigned __int64 v12; // r15
  int v13; // eax
  __int64 *v14; // r13
  __int64 v15; // r12
  int ProtectionPfnCompatible; // eax
  unsigned __int64 v18; // rax
  char v19; // [rsp+20h] [rbp-88h]
  int v20; // [rsp+28h] [rbp-80h]
  unsigned __int64 v21; // [rsp+50h] [rbp-58h]
  _KPROCESS *v22; // [rsp+58h] [rbp-50h]
  unsigned int v23; // [rsp+B0h] [rbp+8h]
  __int64 v24; // [rsp+B8h] [rbp+10h]
  __int64 *v25; // [rsp+C0h] [rbp+18h]

  v2 = *a1;
  v24 = a1[1];
  v3 = *(__int64 **)a1[3];
  v25 = v3;
  v23 = 0;
  MiGetSessionIdForVa(*(_QWORD *)(*a1 + 232));
  v5 = (__int64 *)(v4 + 48);
  Process = KeGetCurrentThread()->ApcState.Process;
  v7 = v4 + 8 * (*((unsigned int *)a1 + 5) + 6LL);
  v21 = v7;
  v22 = Process;
  while ( (unsigned __int64)v5 < v7 )
  {
    v8 = 48 * *v5 - 0x220000000000LL;
    v9 = *((_DWORD *)a1 + 16) ^ ((unsigned __int8)*((_DWORD *)a1 + 16) ^ (unsigned __int8)(4 * *((_DWORD *)a1 + 16))) & 0x20;
    v10 = v8 == qword_140E363B0;
    *((_DWORD *)a1 + 16) = v9;
    if ( v10 || (*(_DWORD *)(v8 + 32) & 0x70000) == 0x70000 && *(_QWORD *)(v8 + 8) == -3LL )
    {
      goto LABEL_16;
    }
    if ( (v9 & 0x80u) != 0 )
    {
      MiMarkPfnVerified(v8, *((_DWORD *)a1 + 13));
LABEL_7:
      v4 = v24;
      goto LABEL_8;
    }
    if ( (v9 & 2) != 0 )
    {
      v13 = MiValidateImagePfn(
              (__int64)v3,
              *(_QWORD *)(v2 + 96),
              (__int64)Process,
              *(_DWORD *)(v2 + 216),
              v19,
              *((_DWORD *)a1 + 12),
              *v5,
              0,
              1);
      if ( v13 >= 0 )
      {
        goto LABEL_7;
      }
      if ( v13 == -1073741670 )
      {
        *(_DWORD *)(v2 + 80) = -1073741670;
        return v23;
      }
      v23 = -1073740748;
      if ( (a1[8] & 5) != 5 )
      {
        goto LABEL_7;
      }
      v4 = v24;
      if ( (MiFlags & 0x8000) != 0 )
      {
        *((_DWORD *)a1 + 16) |= 0x20u;
      }
    }
LABEL_8:
    if ( (a1[8] & 0x30) == 0 )
    {
      goto LABEL_16;
    }
    v11 = 0LL;
    v12 = 0LL;
    if ( (*(_BYTE *)(v4 + 10) & 1) == 0 )
    {
      goto LABEL_10;
    }
    v11 = *(_QWORD *)(v4 + 24) + (((__int64)v5 - v4 - 48) >> 3 << 12);
    v14 = (__int64 *)(((v11 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    v15 = *v14;
    if ( (*v14 & 0x42) != 0 )
    {
      goto LABEL_24;
    }
    v12 = MiReservePtes((__int64)&qword_140E369E8, 1u);
    if ( !v12 )
    {
      v18 = (unsigned __int64)MiFlags >> 10;
      *v14 = v15 | 0x842;
      if ( (v18 & 1) == 0 )
      {
        MiFlushSingleTbEntry(v11, 2, 32);
      }
LABEL_24:
      v3 = v25;
      goto LABEL_10;
    }
    ProtectionPfnCompatible = MiMakeProtectionPfnCompatible(4, v8);
    v3 = v25;
    v11 = (__int64)(v12 << 25) >> 16;
    *(_QWORD *)v12 = MiMakeValidPte(v12, *v5, ProtectionPfnCompatible | 0xA0000000);
LABEL_10:
    if ( (a1[8] & 0x20) != 0 && (int)MiRelocateImagePfn(v3, v11, *(_DWORD *)(v2 + 216), *v5, 0LL, v20, 33) < 0 )
    {
      *(_DWORD *)(v2 + 80) = -1073741670;
      if ( v12 )
      {
        MiReleasePtes((__int64)&qword_140E369E8, v12, 1u);
      }
      return v23;
    }
    if ( (a1[8] & 0x10) != 0 )
    {
      MiApplyDebuggerPatches((unsigned __int64)v3, v11, *(_DWORD *)(v2 + 216), *v5, 0);
    }
    if ( v12 )
    {
      MiReleasePtes((__int64)&qword_140E369E8, v12, 1u);
    }
LABEL_16:
    *(_QWORD *)(v2 + 96) += 4096LL;
    ++v5;
    ++*(_DWORD *)(v2 + 216);
    v7 = v21;
    v4 = v24;
    Process = v22;
  }
  return v23;
}
