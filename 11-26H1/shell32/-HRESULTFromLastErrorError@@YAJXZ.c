/*
 * XREFs of ?HRESULTFromLastErrorError@@YAJXZ @ 0x180228ED8
 * Callers:
 *     SHFormatResMessageArgAlloc @ 0x1800CBA28 (SHFormatResMessageArgAlloc.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800DFFA0 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?GetTitle@CSelectColumnCommandBase@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1800FCBD0 (-GetTitle@CSelectColumnCommandBase@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?GetTitle@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1800FCF40 (-GetTitle@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?GetTitle@CExplorerCommandBase@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1800FD0B0 (-GetTitle@CExplorerCommandBase@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ResourceStringCoAllocFormatMessageVA @ 0x1801F2714 (ResourceStringCoAllocFormatMessageVA.c)
 * Callees:
 *     ?GetLastErrorError@@YAKXZ @ 0x180228F08 (-GetLastErrorError@@YAKXZ.c)
 */

unsigned int HRESULTFromLastErrorError(void)
{
  if ( (int)GetLastErrorError() > 0 )
    return (unsigned __int16)GetLastErrorError() | 0x80070000;
  else
    return GetLastErrorError();
}
