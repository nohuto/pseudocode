/*
 * XREFs of ?DoAsyncCopy@CCopyThread@@QEAAJXZ @ 0x18047F524
 * Callers:
 *     TransferFileContents @ 0x180480EBC (TransferFileContents.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x180012BC4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x180089DCC (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     ?Release@CCopyThread@@UEAAKXZ @ 0x1804805D0 (-Release@CCopyThread@@UEAAKXZ.c)
 */

__int64 __fastcall CCopyThread::DoAsyncCopy(CCopyThread *this)
{
  int v2; // ebx

  v2 = CMarshaledInterface::Marshal(
         (__int64)this + 40,
         (__int64)&GUID_0000010e_0000_0000_c000_000000000046,
         *((_QWORD *)this + 4),
         1);
  if ( v2 >= 0 )
  {
    SafeRelease<IDataObject>((CIDLDataObj **)this + 4);
    _InterlockedIncrement((volatile signed __int32 *)this + 2);
    if ( SHCreateThread(CCopyThread::s_CopyThreadProc, this, 0xAu, 0LL)
      || GetLastError() == 87 && SHCreateThread(CCopyThread::s_CopyThreadProc, this, 8u, 0LL) )
    {
      return 0;
    }
    else
    {
      v2 = -2147024882;
      CCopyThread::Release(this);
    }
  }
  return (unsigned int)v2;
}
