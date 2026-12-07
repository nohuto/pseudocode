/*
 * XREFs of ?DxLddmPrimaryLockProcessDestroy@@YAXPEAUHDEV__@@KPEAK@Z
 * Callers:
 *     ?DxLddmCleanupAtProcessDestroy@@YAXK@Z
 * Callees:
 *     _guard_dispatch_icall
 *     DxLddmFindProcessEntry
 *     GreDeleteFastMutex
 *     vSpUnTearDownSprites
 */

void __fastcall DxLddmPrimaryLockProcessDestroy(__int64 *a1, int a2, unsigned int *a3)
{
  __int64 *ProcessEntry; // rax
  __int64 *v6; // rbx
  __int64 v7; // rcx
  __int64 *v8; // rax
  int v9; // eax
  void (__fastcall *v10)(__int64, char *); // rax
  int (*v11)(void); // rax
  unsigned int v12; // edx

  ProcessEntry = DxLddmFindProcessEntry(a1 + 327, a2);
  v6 = ProcessEntry;
  if ( ProcessEntry )
  {
    v7 = *ProcessEntry;
    if ( *(__int64 **)(*ProcessEntry + 8) != ProcessEntry || (v8 = (__int64 *)ProcessEntry[1], (__int64 *)*v8 != v6) )
    {
      __fastfail(3u);
    }
    *v8 = v7;
    *(_QWORD *)(v7 + 8) = v8;
    v9 = *((_DWORD *)v6 + 5);
    if ( v9 )
    {
      *((_DWORD *)a1 + 658) -= v9;
      v10 = (void (__fastcall *)(__int64, char *))a1[330];
      if ( v10 )
      {
        v10(a1[223], (char *)v6 + 28);
      }
      v11 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v7) + 24) + 48LL);
      if ( v11 && v11() >= 0 )
      {
        vSpUnTearDownSprites((__int64)a1, (__int64)v6 + 28);
      }
    }
    v12 = *a3 + *((_DWORD *)v6 + 6);
    if ( v12 < *a3 )
    {
      v12 = -1;
    }
    *a3 = v12;
    GreDeleteFastMutex((char *)v6);
  }
}
