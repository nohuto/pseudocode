/*
 * XREFs of PopUpdateBsdPowerTransitionReferenceTime
 * Callers:
 *     PopBsdHandleRequest
 * Callees:
 *     crc32
 */

__int64 PopUpdateBsdPowerTransitionReferenceTime()
{
  __int64 result; // rax

  unk_140E67788 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  result = crc32(0, (const __m128i *)&unk_140E67788, 8u);
  unk_140E67790 = result;
  return result;
}
