/*
 * XREFs of ?DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ @ 0x18018D378
 * Callers:
 *     _lambda_273373268f6556c4ea4a19ec084bd7db_::operator() @ 0x18018CD3C (_lambda_273373268f6556c4ea4a19ec084bd7db_--operator().c)
 *     _lambda_a8ccc12249bcdc8d73e021d68a288587_::operator() @ 0x18018CE6C (_lambda_a8ccc12249bcdc8d73e021d68a288587_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180012698 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800C8740 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     ?_CheckIfCancelled@CImageDownloadTaskGroup@@AEAAJXZ @ 0x18018E1D4 (-_CheckIfCancelled@CImageDownloadTaskGroup@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImageDownloadTaskGroup::DownloadImages(void **this)
{
  signed int Error; // ebx
  void *v3; // rcx
  HWND v4; // rcx
  unsigned int i; // ebp
  void *v6; // rdi
  __int64 (__fastcall *v7)(void *, _QWORD, GUID *, __int64 *); // rbx
  unsigned int v9; // [rsp+20h] [rbp-28h]
  unsigned int v10; // [rsp+58h] [rbp+10h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF

  Error = CImageDownloadTaskGroup::_CheckIfCancelled((CImageDownloadTaskGroup *)this);
  if ( Error >= 0 )
  {
    v3 = this[6];
    v10 = 0;
    Error = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v3 + 24LL))(v3, &v10);
    if ( Error >= 0 )
    {
      for ( i = 0; i < v10; ++i )
      {
        v6 = this[6];
        v11 = 0LL;
        v7 = *(__int64 (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v6 + 32LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
        Error = v7(v6, i, &GUID_c93d97a6_1cb2_4b6e_96ca_27c871876044, &v11);
        if ( Error >= 0 )
          Error = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
        if ( Error < 0 )
          return (unsigned int)Error;
      }
      if ( SHProcessMessagesUntilEventsEx(v4, this + 7, 1u, 0xFFFFFFFF, v9, 4u) != -1 )
        return (unsigned int)CImageDownloadTaskGroup::_CheckIfCancelled((CImageDownloadTaskGroup *)this);
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
        return (unsigned int)CImageDownloadTaskGroup::_CheckIfCancelled((CImageDownloadTaskGroup *)this);
    }
  }
  return (unsigned int)Error;
}
