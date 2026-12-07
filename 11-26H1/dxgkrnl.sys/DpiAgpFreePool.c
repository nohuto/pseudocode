/*
 * XREFs of DpiAgpFreePool
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall DpiAgpFreePool(__int64 a1, void *a2)
{
  __int64 v3; // rdi
  char v4; // si
  unsigned int *i; // rbx
  void *v6; // rcx
  unsigned int *v7; // rcx
  void **v8; // rax
  unsigned int v9; // ebx

  if ( a1 && a2 )
  {
    v3 = *(_QWORD *)(a1 + 64);
    if ( v3
      && *(_DWORD *)(v3 + 16) == 1953656900
      && *(_DWORD *)(v3 + 20) == 2
      && *(_QWORD *)(v3 + 720)
      && *(_QWORD *)(v3 + 736) )
    {
      v4 = 0;
      KeWaitForSingleObject((PVOID)(v3 + 2624), Executive, 0, 0, 0LL);
      for ( i = *(unsigned int **)(v3 + 2608); *(_QWORD *)i != *(_QWORD *)(v3 + 2608); i = *(unsigned int **)i )
      {
        v6 = (void *)*((_QWORD *)i + 9);
        if ( v6 == a2 )
        {
          v4 = 1;
          if ( *((_BYTE *)i + 60) == 1 )
          {
            MmUnmapIoSpace(v6, i[14]);
          }
          else
          {
            MmUnmapLockedPages(v6, *((PMDL *)i + 6));
          }
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v3 + 736))(
            *(_QWORD *)(v3 + 680),
            *((_QWORD *)i + 3),
            ((i[14] & 0xFFF) != 0) + (i[14] >> 12),
            0LL);
          IoFreeMdl(*((PMDL *)i + 6));
          (*(void (__fastcall **)(_QWORD, _QWORD))(v3 + 720))(*(_QWORD *)(v3 + 680), *((_QWORD *)i + 3));
          v7 = *(unsigned int **)i;
          if ( *(unsigned int **)(*(_QWORD *)i + 8LL) != i || (v8 = (void **)*((_QWORD *)i + 1), *v8 != i) )
          {
            __fastfail(3u);
          }
          *v8 = v7;
          *((_QWORD *)v7 + 1) = v8;
          ExFreePoolWithTag(i, 'trpD');
          break;
        }
      }
      v9 = 0;
      KeReleaseMutex((PRKMUTEX)(v3 + 2624), 0);
      if ( !v4 )
      {
        v9 = -1073741811;
        WdLogSingleEntry1(2LL, -1073741811LL);
        WdLogGlobalForLineNumber = 436;
      }
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    v9 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 357;
  }
  return v9;
}
