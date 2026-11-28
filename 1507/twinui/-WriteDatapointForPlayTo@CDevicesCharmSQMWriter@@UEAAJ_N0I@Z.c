/*
 * XREFs of ?WriteDatapointForPlayTo@CDevicesCharmSQMWriter@@UEAAJ_N0I@Z @ 0x180479480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDevicesCharmSQMWriter::WriteDatapointForPlayTo(
        CDevicesCharmSQMWriter *this,
        char a2,
        char a3,
        int a4)
{
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 27) = a4;
  *((_BYTE *)this + 16) = a2;
  *((_DWORD *)this + 25) = (a3 != 0) + 2;
  return CDevicesCharmSQMWriter::_WriteDataPoint(this);
}
