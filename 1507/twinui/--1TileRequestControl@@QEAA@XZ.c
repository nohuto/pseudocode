/*
 * XREFs of ??1TileRequestControl@@QEAA@XZ @ 0x18033DD80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall TileRequestControl::~TileRequestControl(LPVOID *this)
{
  void *v2; // rcx

  CoTaskMemFree(*this);
  v2 = this[2];
  *this = 0LL;
  operator delete(v2);
}
