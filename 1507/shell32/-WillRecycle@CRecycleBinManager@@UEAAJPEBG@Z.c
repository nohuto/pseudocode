/*
 * XREFs of ?WillRecycle@CRecycleBinManager@@UEAAJPEBG@Z @ 0x18002E0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x18002DDC0 (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?WillRecycle@CRecycleBinBase@@UEAAJPEBG@Z @ 0x18002E4D0 (-WillRecycle@CRecycleBinBase@@UEAAJPEBG@Z.c)
 *     ?Release@CRecycleBinBase@@UEAAKXZ @ 0x1800353C0 (-Release@CRecycleBinBase@@UEAAKXZ.c)
 *     SHRestricted @ 0x180049070 (SHRestricted.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CRecycleBinManager::WillRecycle(CRecycleBinManager *this, const unsigned __int16 *a2)
{
  int v4; // edi
  CRecycleBinBase *v5; // rbx
  __int64 (__fastcall *v6)(CRecycleBinBase *__hidden, const unsigned __int16 *); // rdi
  int v7; // eax
  unsigned int (__fastcall *v8)(CRecycleBinBase *__hidden); // rsi
  CRecycleBinBase *v10; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2144927690;
  if ( !SHRestricted(REST_BITBUCKNUKEONDELETE) )
  {
    v4 = CRecycleBinManager::_DiscoverRecycleBin(this, a2, &v10);
    if ( v4 >= 0 )
    {
      v5 = v10;
      v6 = *(__int64 (__fastcall **)(CRecycleBinBase *__hidden, const unsigned __int16 *))(*(_QWORD *)v10 + 128LL);
      if ( v6 == CRecycleBinBase::WillRecycle )
        v7 = CRecycleBinBase::WillRecycle(v10, a2);
      else
        v7 = v6(v10, a2);
      v4 = v7;
      v8 = *(unsigned int (__fastcall **)(CRecycleBinBase *__hidden))(*(_QWORD *)v5 + 16LL);
      if ( v8 == CRecycleBinBase::Release )
        CRecycleBinBase::Release(v5);
      else
        v8(v5);
    }
  }
  return (unsigned int)v4;
}
