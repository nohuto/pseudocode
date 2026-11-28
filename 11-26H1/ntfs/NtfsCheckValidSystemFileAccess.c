/*
 * XREFs of NtfsCheckValidSystemFileAccess @ 0x1402296E0
 * Callers:
 *     NtfsOpenExistingPrefixFcb @ 0x1401CDFC0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenFile @ 0x140205BA0 (NtfsOpenFile.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsCheckValidSystemFileAccess(__int64 a1, __int64 a2, char a3, _DWORD *a4)
{
  char v4; // si
  __int64 v6; // r15
  char v10; // di
  PIRP TopLevelIrp; // rax
  bool v12; // dl
  int v13; // ecx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  unsigned int v17; // eax
  int v18; // ecx
  int v19; // ecx
  bool result; // al

  v4 = *(_BYTE *)(a2 + 19);
  v6 = *(_QWORD *)(a1 + 96);
  v10 = 0;
  TopLevelIrp = IoGetTopLevelIrp();
  v12 = !TopLevelIrp
     || !*((_BYTE *)TopLevelIrp + 1)
     || (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)TopLevelIrp + 3) + 32LL) + 4LL) & 0x200) == 0;
  if ( (v4 & 0xFA) == 0 && v4 != 1 )
    return 0;
  v13 = *(_DWORD *)(a1 + 8);
  if ( v13 == 2 || (unsigned int)(v13 - 12) <= 3 || (unsigned int)(v13 - 6) <= 2 )
    return 0;
  v14 = *(_QWORD *)(a1 + 320);
  if ( (!v14
     || !_InterlockedCompareExchange((volatile signed __int32 *)(v14 + 132), 4, 4)
     || (*(_DWORD *)(a1 + 4) & 0x20000) == 0)
    && (*(_DWORD *)(a1 + 4) & 0x8000) == 0 )
  {
    v15 = *(_QWORD *)(v6 + 168);
    if ( !v15 || a1 != *(_QWORD *)(v15 + 184) )
    {
      v16 = *(_QWORD *)(v6 + 200);
      if ( v16 && a1 == *(_QWORD *)(v16 + 184) )
      {
        v10 = v12;
        v18 = v12 - 1048706;
        goto LABEL_20;
      }
      v17 = *(_DWORD *)(a1 + 8);
      if ( v17 >= 0x10 )
      {
        v18 = 0;
        goto LABEL_20;
      }
      if ( v17 == 11 )
      {
        v18 = (a3 != 0) - 1966210;
        goto LABEL_20;
      }
    }
  }
  v10 = 1;
  v18 = -1048705;
LABEL_20:
  v19 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL) & v18;
  result = v19 == 0;
  if ( v10 )
  {
    if ( !v19 )
      *a4 |= 0x2000u;
  }
  return result;
}
