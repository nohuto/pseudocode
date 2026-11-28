/*
 * XREFs of ?_EnsureDirectory@CDynamicStorage@@AEAAJXZ @ 0x18039EC5C
 * Callers:
 *     ?CreateStream@CDynamicStorage@@UEAAJPEBGKKKPEAPEAUIStream@@@Z @ 0x18039DFA0 (-CreateStream@CDynamicStorage@@UEAAJPEBGKKKPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHBindToObject @ 0x1800C9360 (SHBindToObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHILCreateFromPath @ 0x1801554D0 (SHILCreateFromPath.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     StgMakeUniqueName @ 0x1802A0AD0 (StgMakeUniqueName.c)
 */

__int64 __fastcall CDynamicStorage::_EnsureDirectory(void **this)
{
  HRESULT UniqueName; // ebx
  void **ppv; // rsi
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-298h] BYREF
  void *v6; // [rsp+40h] [rbp-288h] BYREF
  _BYTE v7[72]; // [rsp+48h] [rbp-280h] BYREF
  WCHAR Buffer[264]; // [rsp+90h] [rbp-238h] BYREF

  UniqueName = 0;
  ppv = this + 5;
  if ( !this[5] )
  {
    UniqueName = -2147467259;
    if ( GetTempPathW(0x104u, Buffer) )
    {
      UniqueName = SHILCreateFromPath(Buffer, &ppidl, 0LL);
      if ( UniqueName >= 0 )
      {
        UniqueName = SHBindToObject(0LL, ppidl, 0LL, &GUID_0000000b_0000_0000_c000_000000000046, this + 6);
        if ( UniqueName >= 0 )
        {
          UniqueName = StgMakeUniqueName(
                         (IStorage *)this[6],
                         L"dynastg",
                         2u,
                         &GUID_0000000b_0000_0000_c000_000000000046,
                         ppv);
          if ( UniqueName < 0
            || (v6 = 0LL,
                memset_0(v7, 0, sizeof(v7)),
                UniqueName = (*(__int64 (__fastcall **)(void *, void **, _QWORD))(*(_QWORD *)*ppv + 136LL))(
                               *ppv,
                               &v6,
                               0LL),
                UniqueName < 0) )
          {
            SafeRelease<IUpdatableItemSet>((__int64 *)this + 6);
            SafeRelease<IUpdatableItemSet>((__int64 *)ppv);
          }
          else
          {
            this[7] = v6;
          }
        }
        CoTaskMemFree(ppidl);
      }
    }
  }
  return (unsigned int)UniqueName;
}
