/*
 * XREFs of ?Release@CCopyThread@@UEAAKXZ @ 0x1804805D0
 * Callers:
 *     ?DoAsyncCopy@CCopyThread@@QEAAJXZ @ 0x18047F524 (-DoAsyncCopy@CCopyThread@@QEAAJXZ.c)
 *     ?_CopyThreadProc@CCopyThread@@AEAAJXZ @ 0x180480980 (-_CopyThreadProc@CCopyThread@@AEAAJXZ.c)
 *     TransferFileContents @ 0x180480EBC (TransferFileContents.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x180089DCC (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     RevokeFromGIT @ 0x1800A593C (RevokeFromGIT.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AC5F8 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CCopyThread::Release(CCopyThread *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CCopyThread::`vftable';
    SafeRelease<IDataObject>((CIDLDataObj **)this + 4);
    RevokeFromGIT(*((_DWORD *)this + 14));
    LocalFree(*((HLOCAL *)this + 3));
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((Windows::Internal::ComTaskPool::CThread **)this + 5);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
