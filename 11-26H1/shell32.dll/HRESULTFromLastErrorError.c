/*
 * XREFs of ?HRESULTFromLastErrorError@@YAJXZ
 * Callers:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     ?GetTitle@CExplorerCommandBase@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 *     ?GetTitle@CSelectColumnCommandBase@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 *     ?GetTitle@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 *     ResourceStringCoAllocFormatMessageVA
 *     SHFormatResMessageArgAlloc
 * Callees:
 *     ?GetLastErrorError@@YAKXZ
 */

DWORD HRESULTFromLastErrorError(void)
{
  if ( (int)GetLastErrorError() > 0 )
  {
    return (unsigned __int16)GetLastErrorError() | 0x80070000;
  }
  else
  {
    return GetLastErrorError();
  }
}
