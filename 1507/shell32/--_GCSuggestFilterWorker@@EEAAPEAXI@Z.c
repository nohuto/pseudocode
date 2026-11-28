/*
 * XREFs of ??_GCSuggestFilterWorker@@EEAAPEAXI@Z @ 0x18030B128
 * Callers:
 *     ??_ECSuggestFilterWorker@@G7EAAPEAXI@Z @ 0x18016B160 (--_ECSuggestFilterWorker@@G7EAAPEAXI@Z.c)
 *     ?Release@CSuggestFilterWorker@@UEAAKXZ @ 0x18030B540 (-Release@CSuggestFilterWorker@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CSuggestFilterWorker@@EEAA@XZ @ 0x18030B040 (--1CSuggestFilterWorker@@EEAA@XZ.c)
 */

CSuggestFilterWorker *__fastcall CSuggestFilterWorker::`scalar deleting destructor'(
        CSuggestFilterWorker *this,
        char a2)
{
  CSuggestFilterWorker::~CSuggestFilterWorker(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
