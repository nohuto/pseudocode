/*
 * XREFs of NdisGetJobObjectCompartmentId
 * Callers:
 *     ?ndisNsiGetAllJobInformation@@YAJPEAU_NM_REQUEST_GET_ALL_PARAMETERS@@@Z
 *     ?NdisSetJobObjectCompartmentId@@YAJPEAU_EJOB@@I@Z
 *     NdisGetProcessObjectCompartmentId
 * Callees:
 *     NdisGetSessionCompartmentId
 */

__int64 __fastcall NdisGetJobObjectCompartmentId(__int64 a1)
{
  unsigned int *JobProperty; // rax
  unsigned int JobSessionId; // eax
  unsigned int v5; // ebx

  JobProperty = (unsigned int *)PsGetJobProperty(a1, 1833133134LL);
  if ( JobProperty )
  {
    v5 = *JobProperty;
    ObfDereferenceObject(JobProperty);
    return v5;
  }
  else
  {
    JobSessionId = PsGetJobSessionId(a1);
    return NdisGetSessionCompartmentId(JobSessionId);
  }
}
