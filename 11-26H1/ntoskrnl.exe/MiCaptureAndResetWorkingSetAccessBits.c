/*
 * XREFs of MiCaptureAndResetWorkingSetAccessBits
 * Callers:
 *     MiCaptureTargetedWorkingSetAccessBits
 * Callees:
 *     memset_0
 *     MiDrainSystemAccessLog
 *     MiWalkPageTables
 */

__int64 __fastcall MiCaptureAndResetWorkingSetAccessBits(__int64 a1, char a2, int a3)
{
  int v6; // eax
  bool v7; // zf
  int v8; // eax
  ULONG_PTR *v9; // rax
  __int128 v11; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v12; // [rsp+30h] [rbp-D0h]
  _DWORD v13[2]; // [rsp+40h] [rbp-C0h] BYREF
  char v14; // [rsp+49h] [rbp-B7h]
  __int64 v15; // [rsp+60h] [rbp-A0h]
  __int64 v16; // [rsp+70h] [rbp-90h]
  __int64 (__fastcall *v17)(); // [rsp+E8h] [rbp-18h]
  __int64 (__fastcall *v18)(); // [rsp+F0h] [rbp-10h]
  __int128 *v19; // [rsp+F8h] [rbp-8h]

  v11 = 0LL;
  v12 = 0LL;
  memset_0(v13, 0, 0xC0uLL);
  v13[0] = 6;
  v17 = MiResetAccessBitPte;
  v16 = -1LL;
  v18 = MiResetAccessBitsTail;
  v6 = *(_DWORD *)(a1 + 184);
  v15 = a1;
  v14 = a2;
  if ( (v6 & 0xF) == 0 )
  {
    if ( *(_QWORD *)(a1 + 624) )
    {
LABEL_5:
      *((_QWORD *)&v12 + 1) = 1LL;
      goto LABEL_6;
    }
    v7 = (*(_QWORD *)(a1 - 656) & 0xFFFFFFFFFFFFFFFCuLL) == 0;
LABEL_4:
    if ( v7 )
    {
      goto LABEL_6;
    }
    goto LABEL_5;
  }
  if ( (MiFlags & 0x4000000000LL) != 0 )
  {
    v7 = (v6 & 0x40) == 0;
    goto LABEL_4;
  }
LABEL_6:
  v8 = DWORD1(v11);
  if ( a3 == 7 )
  {
    v8 = 1;
  }
  DWORD1(v11) = v8;
  if ( (*(_DWORD *)(a1 + 184) & 0xF) == 1 )
  {
    v9 = &MiSystemPartition;
  }
  else
  {
    v9 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(a1 + 174));
  }
  LODWORD(v11) = *((_DWORD *)v9 + 4539);
  v19 = &v11;
  MiWalkPageTables(v13, 1LL);
  return MiDrainSystemAccessLog(a1);
}
