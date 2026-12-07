/*
 * XREFs of ?GetNewDelayZoneListIndex@DelayZonePalmRejection@@AEAAKXZ
 * Callers:
 *     ?AddDelayZoneToList@DelayZonePalmRejection@@QEAAKPEAXUtagRECT@@01H@Z
 *     ?AddEdgeZoneToList@DelayZonePalmRejection@@QEAAKPEAXKUtagRECT@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DelayZonePalmRejection::GetNewDelayZoneListIndex(DelayZonePalmRejection *this)
{
  __int64 result; // rax

  result = *((unsigned int *)this + 22);
  *((_DWORD *)this + 22) = result + 1;
  if ( (_DWORD)result == -1 )
  {
    *((_DWORD *)this + 22) = 1;
  }
  return result;
}
