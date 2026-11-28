/*
 * XREFs of ?_InitializeFromPropertyBag@CCommandStoreShimBase@@IEAAJPEAUIPropertyBag@@@Z @ 0x18001A9E0
 * Callers:
 *     ?Initialize@CCommandStoreShimBase@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x18001ABD0 (-Initialize@CCommandStoreShimBase@@UEAAJPEBGPEAUIPropertyBag@@@Z.c)
 *     ?Load@CCommandStoreShimBase@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x1802DC0E0 (-Load@CCommandStoreShimBase@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CCommandStoreShimBase::_InitializeFromPropertyBag(
        CCommandStoreShimBase *this,
        struct IPropertyBag *a2)
{
  int v3; // edi
  __int64 result; // rax

  v3 = 0;
  result = *((_DWORD *)this + 28) == 0 ? 0x80004005 : 0;
  if ( a2 )
  {
    if ( !*((_DWORD *)this + 28) )
    {
      result = (*(__int64 (__fastcall **)(CCommandStoreShimBase *, struct IPropertyBag *))(*(_QWORD *)this + 48LL))(
                 this,
                 a2);
      LOBYTE(v3) = (int)result >= 0;
      *((_DWORD *)this + 28) = v3;
    }
  }
  return result;
}
