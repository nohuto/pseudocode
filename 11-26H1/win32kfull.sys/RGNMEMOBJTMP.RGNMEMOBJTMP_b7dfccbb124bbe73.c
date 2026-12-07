/*
 * XREFs of ??0RGNMEMOBJTMP@@QEAA@K@Z
 * Callers:
 *     ??$NtGdiExtFloodFillImpl@$0A@@@YAHPEAUHDC__@@HHKI@Z
 * Callees:
 *     <none>
 */

RGNMEMOBJTMP *__fastcall RGNMEMOBJTMP::RGNMEMOBJTMP(RGNMEMOBJTMP *this, __int64 a2)
{
  *(_QWORD *)this = 0LL;
  RGNMEMOBJ::vInitialize((__int64)this, a2);
  RGNMEMOBJ::vPushThreadGuardedObject((__int64)this);
  return this;
}
