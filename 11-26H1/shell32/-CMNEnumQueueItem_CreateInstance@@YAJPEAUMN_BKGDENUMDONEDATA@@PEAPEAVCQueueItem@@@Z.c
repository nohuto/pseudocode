/*
 * XREFs of ?CMNEnumQueueItem_CreateInstance@@YAJPEAUMN_BKGDENUMDONEDATA@@PEAPEAVCQueueItem@@@Z @ 0x180578090
 * Callers:
 *     ?InternalResumeRT@CMNEnumTask@@UEAAJXZ @ 0x180578360 (-InternalResumeRT@CMNEnumTask@@UEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CQueueItem@@QEAA@XZ @ 0x180577C84 (--0CQueueItem@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMNEnumQueueItem_CreateInstance(__int64 **a1, struct CQueueItem **a2)
{
  _OWORD *v4; // rbx
  __int64 *v5; // rax
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rax
  unsigned int v9; // edi

  *a2 = 0LL;
  v4 = operator new(0x28uLL);
  if ( v4 )
  {
    *v4 = 0LL;
    v4[1] = 0LL;
    *((_QWORD *)v4 + 4) = 0LL;
    CQueueItem::CQueueItem((CQueueItem *)v4);
    *((_QWORD *)v4 + 1) = &CMNEnumQueueItem::`vftable'{for `IQueryContinue'};
    *(_QWORD *)v4 = &CMNEnumQueueItem::`vftable'{for `IQueueItem2'};
    *((_QWORD *)v4 + 3) = 0LL;
    if ( a1 )
    {
      v5 = *a1;
      if ( *a1 )
      {
        v6 = *v5;
        *v5 = 0LL;
      }
      else
      {
        v6 = 0LL;
      }
      v7 = *((_DWORD *)a1 + 2);
      *((_QWORD *)v4 + 3) = v6;
      *((_DWORD *)v4 + 8) = v7;
    }
    v8 = *(_QWORD *)v4;
    v9 = 0;
    *a2 = (struct CQueueItem *)v4;
    (*(void (__fastcall **)(_OWORD *))(v8 + 8))(v4);
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
