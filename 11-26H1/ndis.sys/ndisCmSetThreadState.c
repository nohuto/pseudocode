/*
 * XREFs of ndisCmSetThreadState
 * Callers:
 *     ?ndisNsiSetAllThreadInformation@@YAJPEAU_NM_REQUEST_SET_ALL_PARAMETERS@@@Z
 *     NdisSetThreadObjectCompartmentId
 *     NdisSetThreadObjectCompartmentScope
 * Callees:
 *     ?ndisCmAssignCompartmentHandleToCmState@@YAXPEAU_NDIS_CM_STATE@@PEAX@Z
 *     ?ndisCmCreateStateObject@@YAJPEAPEAU_NDIS_CM_STATE@@@Z
 *     ?ndisCmValidateCompartmentChange@@YAPEAXII@Z
 *     ?ndisIfDereferenceCompartmentForUser@@YAJPEAX@Z
 *     ndisCmGetThreadState
 */

__int64 __fastcall ndisCmSetThreadState(PETHREAD Thread, unsigned int *a2, _DWORD *a3)
{
  int StateObject; // ebx
  _DWORD *v4; // rbp
  char v7; // r12
  char v8; // r14
  unsigned int v11; // r13d
  PVOID Object; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v13; // [rsp+78h] [rbp+10h] BYREF
  int v14; // [rsp+88h] [rbp+20h] BYREF

  StateObject = 0;
  v4 = 0LL;
  v7 = 0;
  v8 = 0;
  Object = 0LL;
  if ( a2 )
  {
    v11 = *a2;
    if ( *a2 )
    {
      v13 = 0;
      ndisCmGetThreadState(Thread, &v13, &v14);
      v4 = ndisCmValidateCompartmentChange(v13, v11);
      if ( !v4 )
      {
        StateObject = -1073741275;
        goto LABEL_23;
      }
      v8 = 1;
    }
  }
  if ( a3 )
  {
    if ( *a3 == -1 )
    {
      v8 = 1;
    }
    else if ( *a3 )
    {
      StateObject = -1073741811;
      goto LABEL_21;
    }
  }
  Object = PsGetThreadProperty(Thread, 0x6D43644EuLL, 1u);
  if ( Object )
  {
    if ( a2 )
    {
      *(_DWORD *)Object = *a2;
      ndisCmAssignCompartmentHandleToCmState((struct _NDIS_CM_STATE *)Object, v4);
    }
    if ( a3 )
    {
      *((_DWORD *)Object + 1) = *a3;
    }
    if ( !*(_DWORD *)Object && !*((_DWORD *)Object + 1) )
    {
      ObfDereferenceObject(Object);
      Object = 0LL;
      v7 = 1;
    }
    if ( !v7 )
    {
      goto LABEL_21;
    }
    goto LABEL_20;
  }
  if ( v8 )
  {
    StateObject = ndisCmCreateStateObject((struct _NDIS_CM_STATE **)&Object);
    if ( StateObject >= 0 )
    {
      if ( a2 )
      {
        *(_DWORD *)Object = *a2;
        ndisCmAssignCompartmentHandleToCmState((struct _NDIS_CM_STATE *)Object, v4);
      }
      if ( a3 )
      {
        *((_DWORD *)Object + 1) = *a3;
      }
LABEL_20:
      StateObject = PsSetThreadProperty((__int64)Thread, 1833133134LL, (__int64)Object);
    }
  }
LABEL_21:
  if ( v4 )
  {
    ndisIfDereferenceCompartmentForUser(v4);
  }
LABEL_23:
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  return (unsigned int)StateObject;
}
