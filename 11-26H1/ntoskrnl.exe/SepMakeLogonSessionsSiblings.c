/*
 * XREFs of SepMakeLogonSessionsSiblings
 * Callers:
 *     SepRmMakeLogonSessionsSiblingsWrkr
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     PsGetCurrentServerSilo
 */

__int64 __fastcall SepMakeLogonSessionsSiblings(_DWORD *a1, _DWORD *a2)
{
  unsigned int v2; // edi
  struct _KTHREAD *CurrentThread; // rcx
  __int64 v6; // r15
  __int64 v7; // rdi
  unsigned int v8; // eax
  __int64 v9; // rbx
  __int64 v10; // rbp
  __int64 v11; // r12
  _ERESOURCE *v12; // r13
  struct _KTHREAD *v13; // rax
  __int64 *i; // rdi
  __int64 *j; // rbx
  __int64 v16; // rax
  unsigned int v17; // ebx

  v2 = 1529154084 * *a1;
  CurrentThread = KeGetCurrentThread();
  v6 = SepLogonSessions;
  v7 = v2 >> 28;
  v8 = (unsigned int)(1529154084 * *a2) >> 28;
  v9 = v7 & 3;
  v10 = v8 & 3;
  v11 = v8;
  v12 = (_ERESOURCE *)((char *)&SepRmDbLock + 104 * v9);
  --CurrentThread->KernelApcDisable;
  if ( (unsigned int)v7 >= v8 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)&SepRmDbLock + v10, 1u);
  }
  else
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)&SepRmDbLock + v9, 1u);
    v9 = (unsigned int)v10;
  }
  v13 = KeGetCurrentThread();
  --v13->KernelApcDisable;
  ExAcquireResourceExclusiveLite((PERESOURCE)&SepRmDbLock + v9, 1u);
  for ( i = *(__int64 **)(v6 + 8 * v7);
        i && ((PESILO)i[24] != PsGetCurrentServerSilo() || *a1 != *((_DWORD *)i + 2) || a1[1] != *((_DWORD *)i + 3));
        i = (__int64 *)*i )
  {
    ;
  }
  for ( j = *(__int64 **)(v6 + 8 * v11);
        j && ((PESILO)j[24] != PsGetCurrentServerSilo() || *a2 != *((_DWORD *)j + 2) || a2[1] != *((_DWORD *)j + 3));
        j = (__int64 *)*j )
  {
    ;
  }
  if ( i && j )
  {
    *((_DWORD *)i + 10) |= 0x40u;
    i[25] = *(_QWORD *)a2;
    v16 = *(_QWORD *)a1;
    *((_DWORD *)j + 10) |= 0x40u;
    j[25] = v16;
    v17 = 0;
  }
  else
  {
    v17 = -1073741729;
  }
  ExReleaseResourceLite(v12);
  KeLeaveCriticalRegion();
  ExReleaseResourceLite((PERESOURCE)&SepRmDbLock + v10);
  KeLeaveCriticalRegion();
  return v17;
}
