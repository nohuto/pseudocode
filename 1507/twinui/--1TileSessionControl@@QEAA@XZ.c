/*
 * XREFs of ??1TileSessionControl@@QEAA@XZ @ 0x18033DDB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall TileSessionControl::~TileSessionControl(LPVOID *this)
{
  CoTaskMemFree(*this);
  *this = 0LL;
}
