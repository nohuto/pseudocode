/*
 * XREFs of MiApplyDebuggerPatches
 * Callers:
 *     MiValidateInPageEntries
 *     MiWalkImageRemoveDebuggerPatchesFromPage
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     MiDbgCompactPatchTable
 *     MiDbgCopyPrivilegedData
 *     MiDbgFindFirstPatch
 *     MiGetPagePrivilege
 *     MiMapPageInHyperSpaceWorker
 *     MiUnmapPageInHyperSpaceWorker
 */

void __fastcall MiApplyDebuggerPatches(unsigned __int64 a1, __int64 a2, int a3, ULONG_PTR a4, int a5)
{
  int v9; // r12d
  KIRQL v10; // r14
  int PagePrivilege; // r13d
  __int64 v12; // rbp
  __int64 v13; // rcx
  unsigned int v14; // ebx
  int v15; // edx
  int v16; // eax
  int v17; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v18; // [rsp+34h] [rbp-54h] BYREF
  __int128 v19[5]; // [rsp+38h] [rbp-50h] BYREF

  v17 = 0;
  v18 = 0;
  v19[0] = 0LL;
  if ( !dword_140E34B60 )
  {
    return;
  }
  v9 = 1;
  v10 = ExAcquireSpinLockShared(&dword_140E34B58);
  MiDbgCompactPatchTable(1);
  if ( !(unsigned int)MiDbgFindFirstPatch(a1, a3, 1, &v18) )
  {
    goto LABEL_19;
  }
  if ( a2 )
  {
    v9 = 0;
  }
  else
  {
    a2 = MiMapPageInHyperSpaceWorker(a4, 0LL, 0x80000000LL);
  }
  if ( (*(_DWORD *)(a1 + 92) & 0xC0000) != 0 )
  {
    PagePrivilege = MiGetPagePrivilege(48 * a4 - 0x220000000000LL, 0, (unsigned __int64)v19);
  }
  else
  {
    PagePrivilege = 0;
  }
  LODWORD(v12) = v18;
  v13 = *((_QWORD *)&MiState + v18 + 3651);
  do
  {
    v14 = *(_DWORD *)(v13 + 8);
    v15 = *(_DWORD *)(v13 + (-(__int64)(a5 != 0) & 0xFFFFFFFFFFFFFFFCuLL) + 16);
    v17 = v15;
    if ( !PagePrivilege )
    {
      goto LABEL_13;
    }
    v16 = MiDbgCopyPrivilegedData(a4, v19, v14 & 0xFFC, (unsigned __int64)&v17, 4u);
    if ( v16 == -1073741802 )
    {
      v15 = v17;
      PagePrivilege = 0;
LABEL_13:
      *(_DWORD *)(a2 + 4LL * ((v14 >> 2) & 0x3FF)) = v15;
      goto LABEL_14;
    }
    if ( v16 < 0 )
    {
      KeBugCheckEx(0x1Au, 0x51513uLL, a4, v16, 0LL);
    }
LABEL_14:
    v12 = (unsigned int)(v12 + 1);
    if ( (unsigned int)v12 >= dword_140E34B60 )
    {
      break;
    }
    v13 = *((_QWORD *)&MiState + v12 + 3651);
    if ( *(_QWORD *)v13 != a1 )
    {
      break;
    }
  }
  while ( *(_DWORD *)(v13 + 8) >> 12 == a3 );
  if ( v9 )
  {
    MiUnmapPageInHyperSpaceWorker(a2, 0x11u, 0x80000000);
  }
LABEL_19:
  if ( v10 == 17 )
  {
    ExReleaseSpinLockSharedFromDpcLevel(&dword_140E34B58);
  }
  else
  {
    ExReleaseSpinLockShared(&dword_140E34B58, v10);
  }
}
