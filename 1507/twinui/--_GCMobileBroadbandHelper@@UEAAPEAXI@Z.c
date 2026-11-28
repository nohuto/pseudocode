/*
 * XREFs of ??_GCMobileBroadbandHelper@@UEAAPEAXI@Z @ 0x18028C70C
 * Callers:
 *     ??_ECMobileBroadbandHelper@@W7EAAPEAXI@Z @ 0x180152BF0 (--_ECMobileBroadbandHelper@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??1CMobileBroadbandHelper@@UEAA@XZ @ 0x18010C254 (--1CMobileBroadbandHelper@@UEAA@XZ.c)
 */

CMobileBroadbandHelper *__fastcall CMobileBroadbandHelper::`scalar deleting destructor'(
        CMobileBroadbandHelper *this,
        char a2)
{
  CMobileBroadbandHelper::~CMobileBroadbandHelper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
