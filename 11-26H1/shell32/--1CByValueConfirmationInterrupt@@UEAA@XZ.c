/*
 * XREFs of ??1CByValueConfirmationInterrupt@@UEAA@XZ @ 0x1803817C0
 * Callers:
 *     ??_GCByValueConfirmationInterrupt@@UEAAPEAXI@Z @ 0x180381C34 (--_GCByValueConfirmationInterrupt@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 */

void __fastcall CByValueConfirmationInterrupt::~CByValueConfirmationInterrupt(void **this)
{
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(this + 15);
  *((_DWORD *)this + 29) = -1073741823;
  CByValueOperationInterrupt::~CByValueOperationInterrupt((CByValueOperationInterrupt *)this);
}
