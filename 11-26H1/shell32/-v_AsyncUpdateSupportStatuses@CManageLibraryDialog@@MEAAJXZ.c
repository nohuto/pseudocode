/*
 * XREFs of ?v_AsyncUpdateSupportStatuses@CManageLibraryDialog@@MEAAJXZ @ 0x1803C9CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18005E16C (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?Release@CGetSupportStatusTask@@QEAAKXZ @ 0x1802A64B0 (-Release@CGetSupportStatusTask@@QEAAKXZ.c)
 */

__int64 __fastcall CManageLibraryDialog::v_AsyncUpdateSupportStatuses(CManageLibraryDialog *this)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  int Error; // edi
  int v5; // ebp
  IUnknown *v6; // r14

  v2 = operator new(0x20uLL);
  v3 = v2;
  if ( v2 )
  {
    *(_DWORD *)v2 = 1;
    v2[2] = 0LL;
    v2[3] = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  *((_QWORD *)this + 59) = v3;
  if ( v3 )
  {
    v5 = *((_DWORD *)this + 9);
    v6 = (IUnknown *)*((_QWORD *)this + 41);
    Error = CMarshaledInterface::Marshal(
              v3 + 2,
              &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
              *((struct IUnknown **)this + 44),
              1);
    if ( Error >= 0 )
    {
      Error = SHGetIDListFromObject(v6, (LPITEMIDLIST *)v3 + 3);
      if ( Error >= 0 )
      {
        *((_DWORD *)v3 + 2) = v5 & 1;
        _InterlockedIncrement(*((volatile signed __int32 **)this + 59));
        if ( (unsigned int)SHQueueUserWorkItem(
                             CGetSupportStatusTask::s_UpdateLocationSupportStatus,
                             *((_QWORD *)this + 59),
                             0LL,
                             0LL,
                             0LL,
                             0LL,
                             16) )
          return 0;
        Error = ResultFromKnownLastError();
        if ( Error >= 0 )
          return (unsigned int)Error;
      }
    }
    CGetSupportStatusTask::Release(*((CGetSupportStatusTask **)this + 59));
    return (unsigned int)Error;
  }
  return (unsigned int)-2147024882;
}
