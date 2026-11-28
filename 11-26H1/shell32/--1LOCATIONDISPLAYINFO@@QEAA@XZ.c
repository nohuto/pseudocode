/*
 * XREFs of ??1LOCATIONDISPLAYINFO@@QEAA@XZ @ 0x1803C2DEC
 * Callers:
 *     ??_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z @ 0x1803C2EAC (--_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 */

void __fastcall LOCATIONDISPLAYINFO::~LOCATIONDISPLAYINFO(void **this)
{
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(this + 1);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(this);
}
