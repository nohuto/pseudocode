/*
 * XREFs of IpmiHwKcsInit
 * Callers:
 *     IpmiHwInitializeContext
 * Callees:
 *     MmMapIoSpaceEx
 */

__int64 IpmiHwKcsInit()
{
  if ( !stru_140EFEC70.QuadPart )
  {
    return 3221225485LL;
  }
  xmmword_140EFECC0 = 0LL;
  if ( unk_140EFEC78 )
  {
    *(PHYSICAL_ADDRESS *)&xmmword_140EFECC0 = stru_140EFEC70;
    DWORD2(xmmword_140EFECC0) = 0;
  }
  else
  {
    *(_QWORD *)&xmmword_140EFECC0 = MmMapIoSpaceEx(stru_140EFEC70, 2LL * BYTE8(WheaIpmiContext), 0x204u);
    if ( !(_QWORD)xmmword_140EFECC0 )
    {
      return 3221225473LL;
    }
    DWORD2(xmmword_140EFECC0) = 2 * BYTE8(WheaIpmiContext);
  }
  return 0LL;
}
