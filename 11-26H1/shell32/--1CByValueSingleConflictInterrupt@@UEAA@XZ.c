/*
 * XREFs of ??1CByValueSingleConflictInterrupt@@UEAA@XZ @ 0x180381820
 * Callers:
 *     ??_GCByValueSingleConflictInterrupt@@UEAAPEAXI@Z @ 0x180381CAC (--_GCByValueSingleConflictInterrupt@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 */

void __fastcall CByValueSingleConflictInterrupt::~CByValueSingleConflictInterrupt(void **this)
{
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(this + 16);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(this + 15);
  *((_DWORD *)this + 29) = -1073741823;
  CByValueOperationInterrupt::~CByValueOperationInterrupt(this);
}
