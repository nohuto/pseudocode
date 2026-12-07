/*
 * XREFs of ??$ReleaseInterface@VCProcessAttribution@@@@YAXAEAPEAVCProcessAttribution@@@Z
 * Callers:
 *     ??1CChannelContext@@EEAA@XZ
 *     ??1CComposition@@MEAA@XZ
 *     ??1CResourceTable@@UEAA@XZ
 * Callees:
 *     ?Release@?$CMILRefCountBaseT@UIMILRefCount@@VCMilObjectDeleter@@@@UEAAKXZ
 */

__int64 __fastcall ReleaseInterface<CProcessAttribution>(volatile signed __int32 **a1)
{
  volatile signed __int32 *v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>::Release(v2);
    *a1 = 0LL;
  }
  return result;
}
