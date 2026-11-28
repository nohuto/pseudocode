/*
 * XREFs of ?_CheckLocation@CCheckLocationIndexedTask@@IEAAJXZ @ 0x180529FA4
 * Callers:
 *     ?v_RunTask@CCheckLocationIndexedTask@@MEAAXXZ @ 0x18052A8A0 (-v_RunTask@CCheckLocationIndexedTask@@MEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CanIndexLocationCheckPolicy@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z @ 0x1802FE97C (-CanIndexLocationCheckPolicy@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z.c)
 *     ?IsFastLocation@@YAHPEAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PEAW4INDEXER_CACHE_STATE@@@Z @ 0x18030342C (-IsFastLocation@@YAHPEAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PEAW4INDEXER_CACHE_STATE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCheckLocationIndexedTask::_CheckLocation(CCheckLocationIndexedTask *this)
{
  enum AIETYPE *v1; // rdi
  const ITEMIDLIST *v2; // rcx
  HRESULT v3; // ebx
  int v4; // eax
  void *ppv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v7; // [rsp+38h] [rbp-18h] BYREF
  __int64 v8; // [rsp+40h] [rbp-10h] BYREF

  v1 = (CCheckLocationIndexedTask *)((char *)this + 48);
  ppv = 0LL;
  v2 = (const ITEMIDLIST *)*((_QWORD *)this + 4);
  *(_DWORD *)v1 = 0;
  v3 = SHCreateItemFromIDList(v2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v3 >= 0 )
  {
    if ( (unsigned int)CanIndexLocationCheckPolicy((struct IShellItem *)ppv, v1)
      || (unsigned int)IsFastLocation((struct IShellItem *)ppv, 0) )
    {
      v3 = 0;
    }
    else
    {
      v3 = 1;
      if ( *(_DWORD *)v1 == 1 )
      {
        v7 = 0LL;
        if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
               ppv,
               0LL,
               &BHID_SFObject,
               &GUID_000214e6_0000_0000_c000_000000000046,
               &v7) >= 0 )
        {
          v8 = 0LL;
          v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v7 + 32LL))(
                 v7,
                 0LL,
                 96LL,
                 &v8);
          if ( v4 )
          {
            if ( v4 == -2147024891 )
              *(_DWORD *)v1 = 4;
          }
          else
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v3;
}
